/* sub_140f7a740 @ 0x140f7a740
 * 249 bytes, 26 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7a80f sub_140f7b860
 *   0x140f7a833 sub_140f7a730
 * structure: 17 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f7a740(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f7a740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[92];
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7a740_0) == 132, "");

// 0x140f7a740 sub_140f7a740 (249 bytes)
// likely: that there is no result (heuristic)
void sub_140f7a740(struct s_140f7a740_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    int8_t v2;
    int32_t v4;
    void *v5, *v6, *v7;
    uint8_t v8, v9, v10;

    a1->f0x74_32 = 0;
    if (a2 == 0) {
        return;
    }
    v1 = a2;
    for (;;) {
        v2 = a1->f0x78_8;
        if (v2 < 48 || v2 > 57) {
            if ((uint8_t)((int32_t)v2 - 97) > 5) {
                if ((uint8_t)((int32_t)v2 - 65) > 5) goto L_b24;
                v3 = (int32_t)v2 - 55;
            } else {
                v3 = (int32_t)v2 - 87;
            }
        } else {
            v3 = (int32_t)v2 - 48;
        }
        if (v3 == -1) goto L_b24;
        v4 = a1->f0x74_32;
        if (v4 > (int32_t)(0x7fffffff - v3) / 16) break;
        v5 = (void *)a1->f0x10_64;
        v6 = (void *)a1->f0x0_64;
        a1->f0x74_32 = (v4 << 4) + v3;
        if (v6 == v5) goto continue_b22;
        if (*(uint8_t *)v6 == 92) {
            v7 = v6 + 1;
            if (v7 == v5) {
                a1->f0x0_64 = (uint64_t)v6 + 1;
                goto continue_b22;
            }
            v8 = a1->f0x80_32;
            if ((v8 & 8) == 0) {
                v9 = *(uint8_t *)v7;
                if (v9 == 40) {
                    a1->f0x0_64 = (uint64_t)v7 + 1;
                    goto continue_b22;
                }
                if (v9 == 41) {
                    v6 = v7;
                    goto L_b21;
                }
            }
            if ((v8 & 0x10) != 0) {
                a1->f0x0_64 = (uint64_t)v6 + 1;
                goto continue_b22;
            }
            v10 = *(uint8_t *)v7;
            if (v10 == 123) {
                v6 = v7;
            } else {
                if (v10 != 125) {
                    a1->f0x0_64 = (uint64_t)v6 + 1;
                    goto continue_b22;
                }
                v6 = v7;
            }
        }
    L_b21:
        a1->f0x0_64 = (uint64_t)v6 + 1;
    continue_b22:
        sub_140f7b860(a1);
        if (v1 == 1) {
            return;
        }
        v1 = v1 - 1;
    }
    sub_140f7a730(__noarg, 2) /* likely */;
    __trap("bp");
L_b24:
    if (v1 == 0) {
        return;
    }
    sub_140f7a730(__noarg, 2) /* likely */;
    __trap("bp");
}
