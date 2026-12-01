/* sub_140efefe0 @ 0x140efefe0
 * 355 bytes, 27 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eff089 sub_1402d4070
 *   0x140eff10a sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140efefe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efefe0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140efefe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efefe0_1) == 66, "");

struct s_140efefe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[56];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efefe0_0) == 228, "");

// 0x140efefe0 sub_140efefe0 (355 bytes)
// likely: the result (heuristic)
int32_t sub_140efefe0(struct s_140efefe0_0 *a1, struct s_140efefe0_1 *a2)
{
    int32_t v1, v6;
    uint32_t v2, v5, v11, v14;
    uint64_t v3, v4, v7, v8, v10, v12, v13, v15;
    uint8_t v9;

    v1 = a1->f0xe0_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = a2->f0x0_64;
        v4 = a1->f0xd8_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 208 : 0) | v4) + (((int32_t)((uint32_t)(v3 >> 32) * 23 + (uint32_t)v3) & ((int64_t)v1 - 1)) << 2));
        if (v5 == -1) {
            v2 = 0xffffffff;
        } else {
            v6 = v5;
            do {
                v7 = (int64_t)v6 * 88;
                v8 = v7 + a1->f0x98_64;
                v9 = *(uint8_t *)(v8 + 64);
                if (v9 != a2->f0x40_8 || *(uint8_t *)(v8 + 65) != a2->f0x41_8) goto continue_b19;
                if (v9 == 2 || v9 == 3) {
                    if (*(uint64_u *)v8 == 0 || a2->f0x0_64 == 0) {
                        v10 = *(uint64_u *)(v8 + 8);
                        if (v10 == 0) {
                            v11 = *(uint64_u *)v8 == a2->f0x0_64;
                        } else {
                            v12 = a2->f0x8_64;
                            if (v12 == 0) {
                                v11 = *(uint64_u *)v8 == a2->f0x0_64;
                            } else if (v10 != v12 || *(uint64_u *)(v8 + 16) != a2->f0x10_64) {
                                v11 = 0;
                            } else {
                                v11 = 1;
                            }
                        }
                    } else {
                        v11 = *(uint64_u *)v8 == a2->f0x0_64;
                    }
                } else if (v9 != 11) {
                    v11 = *(uint64_u *)v8 == a2->f0x0_64;
                } else {
                    v11 = (uint32_t)sub_1402d4070(v8 + 48, (void *)a2 + 48);
                }
                if (v11 == 0) goto continue_b19;
                if (v6 == -1) {
                    v2 = 0xffffffff;
                    goto L_b21;
                }
                v13 = v7 + a1->f0x98_64;
                if (v13 == 0) {
                    v2 = 0xffffffff;
                    goto L_b21;
                }
                v2 = *(uint32_u *)(v13 + 72);
                goto L_b21;
            continue_b19:
                v14 = *(uint32_u *)(v7 + a1->f0x98_64 + 80);
                v6 = v14;
            } while (v6 != -1);
            v2 = 0xffffffff;
        }
    }
L_b21:
    a2->f0x38_64 = 0;
    v15 = a2->f0x30_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v2;
}
