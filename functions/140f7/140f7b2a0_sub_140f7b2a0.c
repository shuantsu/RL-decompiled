/* sub_140f7b2a0 @ 0x140f7b2a0
 * 459 bytes, 46 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7b334 sub_140f7b860
 *   0x140f7b3a3 sub_140f7b860
 *   0x140f7b3c5 sub_140f7b240
 *   0x140f7b3d8 sub_140f79770
 *   0x140f7b3f1 sub_140f7b240
 *   0x140f7b40a sub_140f79770
 *   0x140f7b43e sub_140f783c0
 *   0x140f7b465 sub_140f7a730
 * structure: 26 ifs, 0 switches, 0 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f7b2a0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f7b2a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_140f7b2a0_32 * */
    uint8_t _pad_0x50[36];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7b2a0_0) == 132, "");

struct s_140f7b2a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7b2a0_32) == 16, "");

// 0x140f7b2a0 sub_140f7b2a0 (459 bytes)
// likely: that there is no result (heuristic)
void sub_140f7b2a0(struct s_140f7b2a0_0 *a1)
{
    uint32_t v1, v2, v3;
    int32_t v4;
    uint64_t v5;
    void *v6, *v7, *v8, *v13, *v14, *v15;
    uint8_t v9, v10, v11, v16, v17, v18;
    uint16_t v12;

    v1 = a1->f0x7c_32;
    if (v1 == 42) {
        v2 = 0xffffffff;
        v3 = 0;
    } else if (v1 != 43) {
        if (v1 != 63) {
            if (v1 != 123) {
                return;
            }
            sub_140f7b240(a1);
            if ((uint8_t)sub_140f79770(a1, 7, 0x7fffffff) == 0) {
                sub_140f7a730(a1, 7) /* likely */;
                __trap("bp");
            }
            v4 = a1->f0x74_32;
            if (a1->f0x7c_32 == 44) {
                sub_140f7b240(a1);
                if (a1->f0x7c_32 == 125) {
                    v2 = 0xffffffff;
                    goto L_b38;
                }
                if ((uint8_t)sub_140f79770(a1, 7, 0x7fffffff) == 0) {
                    sub_140f7a730(a1, 7) /* likely */;
                    __trap("bp");
                }
                v2 = a1->f0x74_32;
            } else {
                v2 = v4;
            }
            if (a1->f0x7c_32 != 125) {
                sub_140f7a730(a1, 7) /* likely */;
                __trap("bp");
            }
        L_b38:
            if (v2 == -1) {
                v3 = v4;
            } else {
                if ((int32_t)v2 < v4) {
                    sub_140f7a730(a1, 7) /* likely */;
                    __trap("bp");
                }
                v3 = v4;
            }
        } else {
            v2 = 1;
            v3 = 0;
        }
    } else {
        v2 = 0xffffffff;
        v3 = 1;
    }
    v5 = a1->f0x48_64 + 12;
    *(uint32_u *)v5 = *(uint32_u *)v5 | 4;
    v6 = (void *)a1->f0x10_64;
    v7 = (void *)a1->f0x0_64;
    if (v7 != v6) {
        if (*(uint8_t *)v7 == 92) {
            v8 = v7 + 1;
            if (v8 != v6) {
                v9 = a1->f0x80_32;
                if ((v9 & 8) == 0) {
                    v10 = *(uint8_t *)v8;
                    if (v10 == 40 || v10 == 41) goto L_140f7b32a;
                }
                if ((v9 & 0x10) != 0) goto L_b13;
                v11 = *(uint8_t *)v8;
                if (v11 != 123 && v11 != 125) goto L_b13;
            L_140f7b32a:
                v7 = v8;
            }
        }
    L_b13:
        a1->f0x0_64 = (uint64_t)v7 + 1;
    }
    sub_140f7b860(a1);
    v12 = a1->f0x80_32;
    if ((v12 >> 10) & 1 && a1->f0x7c_32 == 63) {
        v13 = (void *)a1->f0x10_64;
        v14 = (void *)a1->f0x0_64;
        if (v14 != v13) {
            if (*(uint8_t *)v14 == 92) {
                v15 = v14 + 1;
                if (v15 != v13) {
                    if (((uint8_t)v12 & 8) == 0) {
                        v16 = *(uint8_t *)v15;
                        if (v16 == 40 || v16 == 41) goto L_b25;
                    }
                    if (((uint8_t)v12 & 0x10) != 0) goto L_b26;
                    v17 = *(uint8_t *)v15;
                    if (v17 != 123 && v17 != 125) goto L_b26;
                L_b25:
                    v14 = v15;
                }
            }
        L_b26:
            a1->f0x0_64 = (uint64_t)v14 + 1;
        }
        sub_140f7b860(a1);
        v18 = 0;
    } else {
        v18 = 1;
    }
    sub_140f783c0((void *)a1 + 64, v3, v2, v18);
    return;
}
