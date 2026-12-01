/* sub_1412894d0 @ 0x1412894d0
 * source (likely, from 1 reporter call): crypto\evp\e_aes.c:3920
 * contains code of (likely; no name: none is this function's alone): aes_ocb_cipher (crypto\evp\e_aes.c:3920)
 * 791 bytes, 47 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412894f2 __chkstk
 *   0x14128950c sub_140278d80
 *   0x14128956f memcpy (import)
 *   0x14128959a sub_1411f7700
 *   0x1412895a3 sub_1411f1920
 *   0x1412895bb sub_1411f1a40
 *   0x1412895cc sub_1411f1b40
 *   0x1412895db memcpy (import)
 *   0x1412895f9 sub_1412dd360
 *   0x141289609 sub_1403e9b40
 *   0x141289625 sub_1412dd8a0
 *   0x141289630 sub_1412dd660
 *   0x141289673 sub_1412dd360
 *   0x1412896a3 sub_1403e9b40
 *   0x1412896bb sub_1412dd8a0
 *   0x1412896c2 sub_1412dd660
 *   0x1412896e8 memcpy (import)
 *   0x141289702 sub_1403e9b40
 *   0x141289723 sub_1412dd8a0
 *   0x141289731 sub_1412dd660
 *   0x141289768 sub_1412dd360
 *   0x14128977f sub_1403e9b40
 *   0x1412897a8 sub_1412ddae0
 *   0x1412897ca sub_1412ddea0
 * structure: 27 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa5a28 "crypto\\evp\\e_aes.c"
 *   0x141fa5ac8 "aes_ocb_cipher"
 * interface:
 *   signature: i32@rax sub_1412894d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1412894d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[232];
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
    uint8_t _pad_0x2e8[4];
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412894d0_32) == 752, "");

// 0x1412894d0 sub_1412894d0 (791 bytes)
// likely: the result (heuristic)
int32_t sub_1412894d0(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_1412894d0_32 *v1;
    uint32_t v2, v13, v18;
    uint64_t v3, v4, v14, v16, v20, v21, v22;
    void *v5, *v6, *v10, *v11, *v15, *v17, *v19;
    int32_t v7, v8, v12;
    bool v9;

    __chkstk();
    v1 = (struct s_1412894d0_32 *)sub_140278d80(a1);
    if (v1->f0x1f4_32 == 0 || v1->f0x1f0_32 == 0) {
        return 0xffffffff;
    }
    if (a3 == NULL) {
        if ((int32_t)v1->f0x2e0_32 < 1) {
            v2 = 0;
        } else {
            v3 = sub_1403e9b40(a1);
            v4 = (int32_t)v1->f0x2e0_32;
            v5 = (void *)v1 + 704;
            v6 = (void *)v1 + 504;
            if ((uint32_t)v3 == 0) {
                if ((uint32_t)sub_1412dd660(v6, v5, a2, v4) == 0) {
                    return 0xffffffff;
                }
            } else if ((uint32_t)sub_1412dd8a0(v6, v5, a2, v4) == 0) {
                return 0xffffffff;
            }
            v2 = v1->f0x2e0_32;
            v1->f0x2e0_32 = 0;
        }
        v7 = v1->f0x2e4_32;
        if (v7 >= 1) {
            if ((uint32_t)sub_1412dd360((void *)v1 + 504, (void *)v1 + 720, (int64_t)v7) == 0) {
                return 0xffffffff;
            }
            v1->f0x2e4_32 = 0;
        }
        if ((uint32_t)sub_1403e9b40(a1) != 0) {
            if ((uint32_t)sub_1412ddea0((void *)v1 + 504, (void *)v1 + 688, 16) != 1) {
                return 0xffffffff;
            }
        } else {
            v8 = v1->f0x2ec_32;
            if (v8 < 0) {
                return 0xffffffff;
            }
            if ((uint32_t)sub_1412ddae0((void *)v1 + 504, (void *)v1 + 688, (int64_t)v8) != 0) {
                return 0xffffffff;
            }
        }
        v1->f0x1f4_32 = 0;
        return v2;
    }
    v9 = a2 != NULL;
    if (v9) {
        if ((uint32_t)sub_1411f7700(a2 + (int32_t)v1->f0x2e0_32, a3, (uint32_t)a4) != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\e_aes.c", 3920, "aes_ocb_cipher");
            sub_1411f1b40(6, 162, 0) /* likely */;
            return 0;
        }
        v10 = (void *)v1 + 736;
        v11 = (void *)v1 + 704;
    } else {
        v10 = (void *)v1 + 740;
        v11 = (void *)v1 + 720;
    }
    v12 = *(uint32_u *)v10;
    if (v12 < 1) {
        v13 = 0;
    } else {
        v14 = (uint32_t)(16 - v12);
        v15 = v11 + v12;
        if (v14 > a4) {
            memcpy(v15, a3, a4) /* likely */;
            *(uint32_u *)v10 = *(uint32_u *)v10 + (uint32_t)a4;
            return 0;
        }
        memcpy(v15, a3, v14) /* likely */;
        a4 = a4 - v14;
        a3 = a3 + v14;
        if (v9) {
            v16 = sub_1403e9b40(a1);
            v17 = (void *)v1 + 504;
            if ((uint32_t)v16 == 0) {
                if ((uint32_t)sub_1412dd660(v17, v11, a2, 16) == 0) {
                    return 0xffffffff;
                }
            } else if ((uint32_t)sub_1412dd8a0(v17, v11, a2, 16) == 0) {
                return 0xffffffff;
            }
        } else if ((uint32_t)sub_1412dd360((void *)v1 + 504, v11, (uint32_t)((uint64_t)a2 + 16)) == 0) {
            return 0xffffffff;
        }
        *(uint32_u *)v10 = 0;
        if (a2 == NULL) {
            v13 = 16;
        } else {
            a2 = a2 + 16;
            v13 = 16;
        }
    }
    v18 = (uint32_t)a4 & 0xf;
    if (a4 != v18) {
        v19 = (void *)v1 + 504;
        if (a2 != NULL) {
            v20 = sub_1403e9b40(a1);
            v21 = a4 - v18;
            if ((uint32_t)v20 == 0) {
                v22 = sub_1412dd660(v19, a3, a2, v21);
            } else {
                v22 = sub_1412dd8a0(v19, a3, a2, v21);
            }
        } else {
            v22 = sub_1412dd360(v19, a3, a4 - v18);
        }
        if ((uint32_t)v22 == 0) {
            return 0xffffffff;
        }
        a3 = a3 + (a4 - v18);
        v13 = v13 + ((uint32_t)a4 - v18);
    }
    if (v18 != 0) {
        memcpy(v11, a3, v18) /* likely */;
        *(uint32_u *)v10 = v18;
    }
    return v13;
}
