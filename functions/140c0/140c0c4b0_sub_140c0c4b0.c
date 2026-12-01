/* sub_140c0c4b0 @ 0x140c0c4b0
 * 395 bytes, 23 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c0c524 sub_1402d4070
 *   0x140c0c5e1 sub_1402d3fe0
 *   0x140c0c602 sub_140c1c550
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c0c4b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c0c4b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c0c4b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0c4b0_1) == 12, "");

struct s_140c0c4b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[40];
    uint8_t f0x108_8;
    uint8_t f0x109_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0c4b0_0) == 266, "");

// 0x140c0c4b0 sub_140c0c4b0 (395 bytes)
// likely: the result (heuristic)
int32_t sub_140c0c4b0(struct s_140c0c4b0_0 *a1, struct s_140c0c4b0_1 *a2)
{
    uint64_t v1, v4, v7, v9;
    int32_t v2, v10;
    void *v3, *v5;
    uint8_t v6;
    uint32_t v8;
    uint64_t local_68;
    uint128_t local_60;
    uint128_t local_50;
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((int32_t)a2->f0x8_32 < 1) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)a2->f0x0_64;
        v4 = v1 + (uint64_t)v3;
        v5 = (void *)(v4 + 64);
        v6 = *(uint8_t *)v5;
        if (v6 == a1->f0x108_8 && *(uint8_t *)(v4 + 65) == a1->f0x109_8) {
            if (v6 == 2 || v6 == 3) {
                if (*(uint64_u *)v4 == 0 || a1->f0xc8_64 == 0) {
                    v7 = *(uint64_u *)(v4 + 8);
                    if (v7 == 0) {
                        v8 = *(uint64_u *)v4 == a1->f0xc8_64;
                    } else {
                        v9 = a1->f0xd0_64;
                        if (v9 == 0) {
                            v8 = *(uint64_u *)v4 == a1->f0xc8_64;
                        } else if (v7 != v9 || *(uint64_u *)(v4 + 16) != a1->f0xd8_64) {
                            v8 = 0;
                        } else {
                            v8 = 1;
                        }
                    }
                } else {
                    v8 = *(uint64_u *)v4 == a1->f0xc8_64;
                }
            } else if (v6 != 11) {
                v8 = *(uint64_u *)v4 == a1->f0xc8_64;
            } else {
                v8 = (uint32_t)sub_1402d4070(v3 + 48 + v1, (void *)a1 + 248);
            }
            if (v8 != 0) goto continue_b19;
        }
        shadow_1 = (uint64_t)&local_68;
        *(uint128_u *)local_40 = 0;
        *(uint128_u *)local_30 = 0;
        local_68 = *(uint64_u *)v4;
        local_60 = *(uint128_u *)(v4 + 8);
        local_50 = *(uint128_u *)(v4 + 24);
        *(uint64_u *)local_40 = *(uint64_u *)(v4 + 40);
        sub_1402d3fe0(&local_40[8], v3 + 48 + v1);
        *(uint8_t *)&local_30[8] = *(uint8_t *)v5;
        *(uint8_t *)&local_30[9] = *(uint8_t *)(v4 + 65);
        if ((uint32_t)sub_140c1c550(a1, &local_68) == -1) {
            return 0;
        }
    continue_b19:
        v10 = v2 + 1;
        v1 = v1 + 72;
        v2 = v10;
    } while (v2 < (int32_t)a2->f0x8_32);
    return 1;
}
