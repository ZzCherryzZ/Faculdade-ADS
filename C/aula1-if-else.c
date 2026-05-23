{
  "nbformat": 4,
  "nbformat_minor": 0,
  "metadata": {
    "colab": {
      "provenance": [],
      "authorship_tag": "ABX9TyPSAndJE782u+WIcDNuBF15",
      "include_colab_link": true
    },
    "kernelspec": {
      "name": "python3",
      "display_name": "Python 3"
    },
    "language_info": {
      "name": "python"
    }
  },
  "cells": [
    {
      "cell_type": "markdown",
      "metadata": {
        "id": "view-in-github",
        "colab_type": "text"
      },
      "source": [
        "<a href=\"https://colab.research.google.com/github/ZzCherryzZ/Faculdade-ADS/blob/main/C/aula1-if-else.c\" target=\"_parent\"><img src=\"https://colab.research.google.com/assets/colab-badge.svg\" alt=\"Open In Colab\"/></a>"
      ]
    },
    {
      "cell_type": "code",
      "execution_count": null,
      "metadata": {
        "colab": {
          "base_uri": "https://localhost:8080/"
        },
        "id": "5aEX-TlMywM3",
        "outputId": "ab2b5811-83b9-4712-efaa-f8859473a27a"
      },
      "outputs": [
        {
          "output_type": "stream",
          "name": "stdout",
          "text": [
            "Overwriting teste.cpp\n"
          ]
        }
      ],
      "source": [
        "%%writefile teste.cpp\n",
        "#include <stdio.h>\n",
        "/*\n",
        "Programa que calcula a média aritmética\n",
        "obter as 2 notas de provas\n",
        "calcular a média aritmética\n",
        "Se a média for igual ou maior que 7, o aluno foi aprovado\n",
        "se não ele foi reporvado\n",
        "*/\n",
        "\n",
        "int main(void)\n",
        "{\n",
        " //declaração de variável\n",
        " float nota1, nota2, media;\n",
        "\n",
        " //obter as 2 notas de provas\n",
        " printf(\"Digite a primeira nota:  \");\n",
        " scanf(\"%f\", &nota1);\n",
        "\n",
        " printf(\"Digite a segunda nota:   \");\n",
        " scanf(\"%f\", &nota2);\n",
        "\n",
        " //calcular a média aritmética\n",
        " media = (nota1 + nota2)/2;\n",
        "\n",
        " //mostra o resultado\n",
        " printf(\"Media = %f\\n\", media);\n",
        " if (media >= 7 )\n",
        " printf(\"Aprovado!! \\n\");\n",
        " else\n",
        " printf(\"Reprovado! \\n\");\n",
        "\n",
        " return 0;\n",
        "}"
      ]
    },
    {
      "cell_type": "code",
      "source": [
        "! g++ teste.cpp -o testec"
      ],
      "metadata": {
        "id": "wWXlzRgx7vWy"
      },
      "execution_count": null,
      "outputs": []
    },
    {
      "cell_type": "code",
      "source": [
        "! ./testec"
      ],
      "metadata": {
        "colab": {
          "base_uri": "https://localhost:8080/"
        },
        "id": "qI-G4ddW9KwK",
        "outputId": "ebede65b-77c8-41c7-a0fe-9955225c69d2"
      },
      "execution_count": null,
      "outputs": [
        {
          "output_type": "stream",
          "name": "stdout",
          "text": [
            "Digite a primeira nota:  5\n",
            "Digite a segunda nota:   17\n",
            "Media = 11.000000\n",
            "Aprovado!! \n"
          ]
        }
      ]
    }
  ]
}