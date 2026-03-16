class Solution:
    def longestCommonPrefix(self, strs: List[str]) -> str:
        alto = len(strs)

        ancho = ""

        mayor = 0

        res = ""

        for x in strs:
            if len(x) > mayor:
                mayor = len(x)
        
        ancho = mayor

        print (alto, ancho)

        matriz = []

        x = 0
        
        while x < alto:
            z = 0
            row = []
            while z < ancho:
                if z < len(strs[x]):
                    palabra = strs[x]
                    letra = palabra[z]
                    row.append(letra)
                else:
                    row.append("")
                z = z + 1
            matriz.append(row)
            x = x + 1

        print (matriz)

        if len(strs) == 1:
            return strs[0]
    

        i = 0
        while i < ancho:
            j = 0
            cerciorador = []
            while j < (alto-1) :
                if matriz[j][i] == matriz[j+1][i]:
                    cerciorador.append(matriz[j][i])
                j = j + 1
            if len(cerciorador) == (alto-1):
                res = res + cerciorador[0]
            else:
                break
            i = i + 1

        return res
