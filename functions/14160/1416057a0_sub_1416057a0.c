/* sub_1416057a0 @ 0x1416057a0
 * 1131 bytes, 117 blocks, 358 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416057c3 sub_141650600
 *   0x1416057ca sub_141650390
 *   0x1416057e9 sub_141650600
 *   0x1416057f0 sub_141650390
 *   0x14160580f sub_141650600
 *   0x141605816 sub_141650390
 *   0x141605835 sub_141650600
 *   0x14160583c sub_141650390
 *   0x14160585b sub_141650600
 *   0x141605862 sub_141650390
 *   0x141605881 sub_141650600
 *   0x141605888 sub_141650390
 *   0x1416058a7 sub_141650600
 *   0x1416058ae sub_141650390
 *   0x1416058cd sub_141650600
 *   0x1416058d4 sub_141650390
 *   0x1416058f3 sub_141650600
 *   0x1416058fa sub_141650390
 *   0x141605919 sub_141650600
 *   0x141605920 sub_141650390
 *   0x14160593f sub_141650600
 *   0x141605946 sub_141650390
 *   0x141605965 sub_141650600
 *   0x14160596c sub_141650390
 *   0x14160598b sub_141650600
 *   0x141605992 sub_141650390
 *   0x1416059b1 sub_141650600
 *   0x1416059b8 sub_141650390
 *   0x1416059d7 sub_141650600
 *   0x1416059de sub_141650390
 *   0x1416059fd sub_141650600
 *   0x141605a04 sub_141650390
 *   0x141605a23 sub_141650600
 *   0x141605a2a sub_141650390
 *   0x141605a49 sub_141650600
 *   0x141605a50 sub_141650390
 *   0x141605a6f sub_141650600
 *   0x141605a76 sub_141650390
 *   0x141605a95 sub_141650600
 *   0x141605a9c sub_141650390
 *   0x141605abb sub_141650600
 *   0x141605ac2 sub_141650390
 *   0x141605ae1 sub_141650600
 *   0x141605ae8 sub_141650390
 *   0x141605b07 sub_141650600
 *   0x141605b0e sub_141650390
 *   0x141605b2d sub_141650600
 *   0x141605b34 sub_141650390
 *   0x141605b53 sub_141650600
 *   0x141605b5a sub_141650390
 *   0x141605b79 sub_141650600
 *   0x141605b80 sub_141650390
 *   0x141605b9f sub_141650600
 *   0x141605ba6 sub_141650390
 *   0x141605bc3 sub_141650600
 *   0x141605bca sub_141650390
 *   0x141605be7 sub_141650600
 *   0x141605bf9 sub_141650390
 * tail calls:
 *   class_1420251b0::class_1420251b0 (2)
 *   class_1420251b0::class_1420251b0 (2)
 * structure: 58 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416057a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x70_32, f0x90_32, f0xb0_32, f0xd0_32, f0xf0_32, f0x110_32, f0x130_32, f0x150_32, f0x170_32, f0x190_32, f0x1b0_32, f0x1d0_32, f0x1f0_32, f0x210_32, f0x230_32, … (29 in all) */

// 0x1416057a0 sub_1416057a0 (1131 bytes)
// likely: that there is no result (heuristic)
void sub_1416057a0(struct class_1420251b0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;

    v1 = a1->f0x3d0_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 976);
        } else {
            sub_141650600((void *)a1 + 976);
        }
    }
    v2 = a1->f0x3b0_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 944);
        } else {
            sub_141650600((void *)a1 + 944);
        }
    }
    v3 = a1->f0x390_32;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 912);
        } else {
            sub_141650600((void *)a1 + 912);
        }
    }
    v4 = a1->f0x370_32;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 880);
        } else {
            sub_141650600((void *)a1 + 880);
        }
    }
    v5 = a1->f0x350_32;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 848);
        } else {
            sub_141650600((void *)a1 + 848);
        }
    }
    v6 = a1->f0x330_32;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 816);
        } else {
            sub_141650600((void *)a1 + 816);
        }
    }
    v7 = a1->f0x310_32;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 784);
        } else {
            sub_141650600((void *)a1 + 784);
        }
    }
    v8 = a1->f0x2f0_32;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 752);
        } else {
            sub_141650600((void *)a1 + 752);
        }
    }
    v9 = a1->f0x2d0_32;
    if ((uint8_t)(v9 & 0x1f) >= 10) {
        if (((uint8_t)(v9 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 720);
        } else {
            sub_141650600((void *)a1 + 720);
        }
    }
    v10 = a1->f0x2b0_32;
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 688);
        } else {
            sub_141650600((void *)a1 + 688);
        }
    }
    v11 = a1->f0x290_32;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 656);
        } else {
            sub_141650600((void *)a1 + 656);
        }
    }
    v12 = a1->f0x270_32;
    if ((uint8_t)(v12 & 0x1f) >= 10) {
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 624);
        } else {
            sub_141650600((void *)a1 + 624);
        }
    }
    v13 = a1->f0x250_32;
    if ((uint8_t)(v13 & 0x1f) >= 10) {
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 592);
        } else {
            sub_141650600((void *)a1 + 592);
        }
    }
    v14 = a1->f0x230_32;
    if ((uint8_t)(v14 & 0x1f) >= 10) {
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 560);
        } else {
            sub_141650600((void *)a1 + 560);
        }
    }
    v15 = a1->f0x210_32;
    if ((uint8_t)(v15 & 0x1f) >= 10) {
        if (((uint8_t)(v15 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 528);
        } else {
            sub_141650600((void *)a1 + 528);
        }
    }
    v16 = a1->f0x1f0_32;
    if ((uint8_t)(v16 & 0x1f) >= 10) {
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 496);
        } else {
            sub_141650600((void *)a1 + 496);
        }
    }
    v17 = a1->f0x1d0_32;
    if ((uint8_t)(v17 & 0x1f) >= 10) {
        if (((uint8_t)(v17 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 464);
        } else {
            sub_141650600((void *)a1 + 464);
        }
    }
    v18 = a1->f0x1b0_32;
    if ((uint8_t)(v18 & 0x1f) >= 10) {
        if (((uint8_t)(v18 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 432);
        } else {
            sub_141650600((void *)a1 + 432);
        }
    }
    v19 = a1->f0x190_32;
    if ((uint8_t)(v19 & 0x1f) >= 10) {
        if (((uint8_t)(v19 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 400);
        } else {
            sub_141650600((void *)a1 + 400);
        }
    }
    v20 = a1->f0x170_32;
    if ((uint8_t)(v20 & 0x1f) >= 10) {
        if (((uint8_t)(v20 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 368);
        } else {
            sub_141650600((void *)a1 + 368);
        }
    }
    v21 = a1->f0x150_32;
    if ((uint8_t)(v21 & 0x1f) >= 10) {
        if (((uint8_t)(v21 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 336);
        } else {
            sub_141650600((void *)a1 + 336);
        }
    }
    v22 = a1->f0x130_32;
    if ((uint8_t)(v22 & 0x1f) >= 10) {
        if (((uint8_t)(v22 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 304);
        } else {
            sub_141650600((void *)a1 + 304);
        }
    }
    v23 = a1->f0x110_32;
    if ((uint8_t)(v23 & 0x1f) >= 10) {
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 272);
        } else {
            sub_141650600((void *)a1 + 272);
        }
    }
    v24 = a1->f0xf0_32;
    if ((uint8_t)(v24 & 0x1f) >= 10) {
        if (((uint8_t)(v24 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 240);
        } else {
            sub_141650600((void *)a1 + 240);
        }
    }
    v25 = a1->f0xd0_32;
    if ((uint8_t)(v25 & 0x1f) >= 10) {
        if (((uint8_t)(v25 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 208);
        } else {
            sub_141650600((void *)a1 + 208);
        }
    }
    v26 = a1->f0xb0_32;
    if ((uint8_t)(v26 & 0x1f) >= 10) {
        if (((uint8_t)(v26 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 176);
        } else {
            sub_141650600((void *)a1 + 176);
        }
    }
    v27 = a1->f0x90_32;
    if ((uint8_t)(v27 & 0x1f) >= 10) {
        if (((uint8_t)(v27 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 144);
        } else {
            sub_141650600((void *)a1 + 144);
        }
    }
    v28 = a1->f0x70_32;
    if ((uint8_t)(v28 & 0x1f) >= 10) {
        if (((uint8_t)(v28 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 112);
        } else {
            sub_141650600((void *)a1 + 112);
        }
    }
    v29 = a1->f0x50_32;
    if ((uint8_t)(v29 & 0x1f) >= 10) {
        if (((uint8_t)(v29 >> 9) & 1) != 0) {
            sub_141650600((void *)a1 + 80);
            class_1420251b0__ctor_2(a1); return;
        }
        sub_141650390((void *)a1 + 80);
    }
    class_1420251b0__ctor_2(a1); return;
}
