/* sub_140ef4090 @ 0x140ef4090
 * 366 bytes, 30 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef4135 sub_1402d4070
 *   0x140ef41bd sub_140324820
 *   0x140ef41f0 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ef4090(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef4090_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ef4090_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef4090_1) == 66, "");

struct s_140ef4090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef4090_0) == 148, "");

// 0x140ef4090 sub_140ef4090 (366 bytes)
// likely: the result (heuristic)
int32_t sub_140ef4090(struct s_140ef4090_0 *a1, struct s_140ef4090_1 *a2, uint8_t a3)
{
    uint64_t v1, v5, v7, v9, v11, v12, v15;
    uint32_t v2, v10;
    void *v3, *v4;
    int32_t v6, v13, v14;
    uint8_t v8;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    if ((int32_t)a1->f0x90_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)a1->f0x88_64;
            v4 = v3 + v1;
            if (*(uint8_t *)(v4 + 8) != a3 || *(int32_u *)(v4 + 24) < 1) goto continue_b22;
            v5 = 0;
            v6 = 0;
            do {
                v7 = *(uint64_u *)(v3 + v1 + 16) + v5;
                v8 = *(uint8_t *)(v7 + 64);
                if (v8 != a2->f0x40_8 || *(uint8_t *)(v7 + 65) != a2->f0x41_8) goto continue_b21;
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
                if (v10 == 0) goto continue_b21;
                a2->f0x38_64 = 0;
                v12 = a2->f0x30_64;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    a2->f0x30_64 = 0;
                }
                return v2;
            continue_b21:
                v13 = v6 + 1;
                v3 = (void *)a1->f0x88_64;
                v5 = v5 + 72;
                v6 = v13;
            } while (v6 < *(int32_u *)(v3 + v1 + 24));
        continue_b22:
            v14 = v2 + 1;
            v1 = v1 + 80;
            v2 = v14;
        } while ((int32_t)v2 < (int32_t)a1->f0x90_32);
    }
    a2->f0x38_64 = 0;
    v15 = a2->f0x30_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a2->f0x30_64 = 0;
    }
    return 0xffffffff;
}
