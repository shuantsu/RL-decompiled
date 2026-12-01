/* sub_140f055b0 @ 0x140f055b0
 * 345 bytes, 27 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f05656 sub_1402d4070
 *   0x140f056d1 sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f055b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f055b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f055b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f055b0_1) == 66, "");

struct s_140f055b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[56];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f055b0_0) == 172, "");

// 0x140f055b0 sub_140f055b0 (345 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140f055b0(struct s_140f055b0_0 *a1, struct s_140f055b0_1 *a2)
{
    int32_t v1, v5;
    uint64_t v2, v3, v6, v7, v9, v11, v12, v15;
    uint32_t v4, v10, v14;
    uint8_t v8;
    void *v13;

    v1 = a1->f0xa8_32;
    if (v1 != 0) {
        v2 = a2->f0x0_64;
        v3 = a1->f0xa0_64;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 152 : 0) | v3) + (((int32_t)((uint32_t)(v2 >> 32) * 23 + (uint32_t)v2) & ((int64_t)v1 - 1)) << 2));
        v5 = v4;
        while (v5 != -1) {
            v6 = (int64_t)v5 * 88;
            v7 = v6 + a1->f0x60_64;
            v8 = *(uint8_t *)(v7 + 64);
            if (v8 != a2->f0x40_8 || *(uint8_t *)(v7 + 65) != a2->f0x41_8) goto continue_b19;
            if (v8 == 2 || v8 == 3) {
                if (*(uint64_u *)v7 == 0 || a2->f0x0_64 == 0) {
                    v9 = *(uint64_u *)(v7 + 8);
                    if (v9 == 0) {
                        v10 = *(uint64_u *)v7 == a2->f0x0_64;
                    } else {
                        v11 = a2->f0x8_64;
                        if (v11 == 0) {
                            v10 = *(uint64_u *)v7 == a2->f0x0_64;
                        } else if (v9 != v11 || *(uint64_u *)(v7 + 16) != a2->f0x10_64) {
                            v10 = 0;
                        } else {
                            v10 = 1;
                        }
                    }
                } else {
                    v10 = *(uint64_u *)v7 == a2->f0x0_64;
                }
            } else if (v8 != 11) {
                v10 = *(uint64_u *)v7 == a2->f0x0_64;
            } else {
                v10 = (uint32_t)sub_1402d4070(v7 + 48, (void *)a2 + 48);
            }
            if (v10 == 0) goto continue_b19;
            if (v5 == -1) break;
            v12 = v6 + a1->f0x60_64;
            if (v12 == 0) break;
            v13 = *(ptr_u *)(v12 + 72);
            goto L_b21;
        continue_b19:
            v14 = *(uint32_u *)(v6 + a1->f0x60_64 + 80);
            v5 = v14;
        }
    }
    v13 = NULL;
L_b21:
    a2->f0x38_64 = 0;
    v15 = a2->f0x30_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v13;
}
