/* sub_140379bb0 @ 0x140379bb0
 * 447 bytes, 26 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140379bdb (indirect)
 *   0x140379c0f (indirect)
 *   0x140379c2d (indirect)
 *   0x140379c37 sub_1403817e0
 *   0x140379c68 sub_1402d7bd0
 *   0x140379c85 sub_140324c10
 *   0x140379cd6 sub_140378b20
 *   0x140379d0f (indirect)
 *   0x140379d2c (indirect)
 *   0x140379d4d sub_140378b20
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140379bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140379bb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140379bb0_1) == 16, "");

struct s_140379bb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140379bb0_0) == 84, "");

struct s_140378b20_1; /* likely: accessed elsewhere (types.h) */

// 0x140379bb0 sub_140379bb0 (447 bytes)
// likely: the result (heuristic)
struct s_140379bb0_0 *sub_140379bb0(struct s_140379bb0_0 *a1, struct s_140379bb0_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v17;
    uint64_t v7, v15;
    struct s_140378b20_1 *v16;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 120, (int64_t)(int32_t)a2->f0xc_32 * 120) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 >= 1) {
            v5 = 0;
            do {
                sub_140378b20(a1, (int64_t)v5 * 120 + a2->f0x0_64);
                v6 = v5 + 1;
                v5 = v6;
            } while (v5 < (int32_t)a2->f0x8_32);
        }
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v7 = (uint64_t)&shadow_0[3];
            v8 = 3;
            do {
                VCALL(a1, 1)(a1, v7, 1) /* likely */;
                v9 = v8 - 1;
                v7 = v7 - 1;
                v8 = v9;
            } while (v8 > -1);
        }
        sub_1403817e0(a2, *(uint32_u *)shadow_0);
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v10 = 0;
        do {
            v11 = a2->f0x8_32;
            v12 = a2->f0xc_32;
            v13 = v11 + 1;
            a2->f0x8_32 = v13;
            if (v13 > v12) {
                v14 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 120);
                a2->f0xc_32 = v14;
                v15 = a2->f0x0_64;
                if (v15 != 0 || v14 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 * 120), 8) /* likely */;
                }
            }
            v16 = (struct s_140378b20_1 *)((int64_t)v11 * 120 + a2->f0x0_64);
            if (v16 != NULL) {
                *(uint64_u *)((void *)v16 + 12) = 0;
                *(uint32_u *)((void *)v16 + 20) = 0;
                *(uint64_u *)((void *)v16 + 24) = 0;
                *(uint32_u *)((void *)v16 + 32) = 0;
                *(uint64_u *)((void *)v16 + 40) = 0;
                *(uint64_u *)((void *)v16 + 48) = 0;
                *(uint64_u *)((void *)v16 + 56) = 0;
                *(uint64_u *)((void *)v16 + 64) = 0;
                *(uint32_u *)((void *)v16 + 72) = 0xffffffff;
                *(uint32_u *)((void *)v16 + 76) = 0;
                *(uint64_u *)((void *)v16 + 80) = 0;
                *(uint64_u *)((void *)v16 + 88) = 0;
                *(uint64_u *)((void *)v16 + 96) = 0;
                *(uint64_u *)((void *)v16 + 104) = 0;
            }
            sub_140378b20(a1, v16);
            v17 = v10 + 1;
            v10 = v17;
        } while (v10 < *(int32_u *)shadow_0);
    }
    return a1;
}
