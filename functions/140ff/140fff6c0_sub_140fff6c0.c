/* sub_140fff6c0 @ 0x140fff6c0
 * 419 bytes, 24 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fff713 sub_140fdbed0
 *   0x140fff723 sub_140ffee30
 *   0x140fff764 memmove (import)
 *   0x140fff7d5 sub_140fff210
 *   0x140fff820 sub_140fb7a00
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fff6c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffee30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fff6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140fff6c0_32 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff6c0_0) == 44, "");

struct s_140fff6c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff6c0_1) == 28, "");

struct s_140fff6c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff6c0_32) == 12, "");

struct s_140fff6c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff6c0_33) == 32, "");

// 0x140fff6c0 sub_140fff6c0 (419 bytes)
// likely: the result (heuristic)
int8_t sub_140fff6c0(struct s_140fff6c0_0 *a1, struct s_140fff6c0_1 *a2)
{
    uint64_t v1, v5, v6, v8, v10;
    struct s_140fff6c0_32 *v2, *v4;
    uint8_t v3;
    void *v7, *v11;
    struct s_140fff6c0_33 *v9;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a1->f0x28_32;
    v2 = (struct s_140fff6c0_32 *)a1->f0x20_64;
    v3 = 1;
    if ((uint64_t)v2 != (uint64_t)v2 + v1 * 24) {
        v4 = v2;
        do {
            if (v2->f0x8_32 == 0) {
                if (sub_140fdbed0(a2, v2->f0x0_64) == 0) {
                    sub_140ffee30(a1, v2);
                    v4 = (struct s_140fff6c0_32 *)a1->f0x20_64;
                    v5 = (uint64_t)v4 + (uint64_t)(a1->f0x28_32 - 1) * 24;
                    if ((uint64_t)v2 < v5) {
                        memmove(v2, (void *)v2 + 24, (uint32_t)((int64_t)(v5 - (uint64_t)v2) / 24 * 3) << 3) /* likely */;
                        v4 = (struct s_140fff6c0_32 *)a1->f0x20_64;
                    }
                    a1->f0x28_32 = a1->f0x28_32 - 1;
                    v6 = a1->f0x28_32;
                    goto continue_b8;
                }
            }
            v6 = (uint32_t)v1;
            v2 = (void *)v2 + 24;
        continue_b8:
            v1 = (uint32_t)v6;
        } while ((uint64_t)v2 != (uint64_t)v4 + v6 * 24);
    }
    v7 = (void *)a2->f0x10_64;
    if ((uint64_t)v7 == (uint64_t)v7 + ((uint64_t)a2->f0x18_32 << 3)) {
        return v3;
    }
    do {
        v8 = *(uint64_u *)v7;
        *(uint64_u *)local_48 = v8;
        *(uint32_u *)&local_48[8] = 0;
        local_38 = *(uint128_u *)local_48;
        v9 = (struct s_140fff6c0_33 *)sub_140fff210(a1, &local_38, shadow_0);
        if (v9 != NULL) {
            if (v8 != -1) {
                v10 = a1->f0x20_64;
                v11 = (void *)v9 - 24;
                if ((uint64_t)v11 < v10 || *(uint64_u *)v11 != v8) {
                    if ((uint64_t)&v9->f0x18_64 > v10 + (((uint64_t)a1->f0x28_32 * 3 - 3) << 3) || v9->f0x18_64 != v8) {
                        sub_140fb7a00((void *)a1 + 48, v8, shadow_1);
                    }
                }
            }
            if (v3 != 0) {
                v3 = 1;
                goto continue_b22;
            }
        }
        v3 = 0;
    continue_b22:
        v7 = v7 + 8;
    } while ((uint64_t)v7 != a2->f0x10_64 + ((uint64_t)a2->f0x18_32 << 3));
    return v3;
}
