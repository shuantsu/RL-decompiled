/* sub_141564b90 @ 0x141564b90
 * 479 bytes, 31 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141564bee sub_141645fd0
 *   0x141564c44 sub_141622a80
 *   0x141564c5d sub_141622a80
 *   0x141564c71 sub_14161c190
 *   0x141564c92 sub_141650600
 *   0x141564c99 sub_141650390
 *   0x141564cb6 sub_141650600
 *   0x141564cbd sub_141650390
 *   0x141564d27 sub_141622a80
 *   0x141564d39 sub_14161c190
 *   0x141564d56 sub_141650600
 *   0x141564d5d sub_141650390
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141564b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141564b90_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141564b90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564b90_3) == 24, "");

struct s_141564b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564b90_0) == 104, "");

struct s_141564b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564b90_32) == 104, "");

struct s_141622a80_1; /* likely: accessed elsewhere (types.h) */

// 0x141564b90 sub_141564b90 (479 bytes)
// likely: the result (heuristic)
void *sub_141564b90(struct s_141564b90_0 *a1, void *a2, void *a3, struct s_141564b90_3 *a4)
{
    uint32_t v1, v9, v11, v13;
    struct s_141564b90_32 *v2;
    uint64_t v3, v4, v6, v8;
    void *v5, *v7, *v12;
    uint8_t v10;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = a4->f0x0_32 & 0x1f;
    if (v1 == 0 && a1->f0x60_64 == 0) {
        *(uint8_t *)a3 = 1;
        *(uint8_t *)a2 = 1;
        return a2;
    }
    if (v1 - 12 <= 3) {
        if ((uint8_t)sub_141645fd0(a4->f0x10_64) != 0) {
            v2 = (struct s_141564b90_32 *)a4->f0x10_64;
            v3 = a1->f0x60_64;
            local_78 = (uint64_t)v2;
            if (v2->f0x60_64 != v3) goto L_141564d64;
            if (v3 == 0) {
                *(uint8_t *)a2 = 1;
                return a2;
            }
            v4 = 0;
            do {
                v5 = (void *)v2->f0x58_64;
                local_50 = 0;
                local_48 = 0;
                v6 = v4 << 3;
                sub_141622a80(&local_50, *(uint64_u *)(v5 + v6));
                v7 = (void *)a1->f0x58_64;
                local_70 = 0;
                local_68 = 0;
                sub_141622a80(&local_70, *(uint64_u *)(v7 + v6));
                v8 = sub_14161c190(shadow_3, a3, &local_70, &local_50);
                v9 = local_70;
                v10 = *(uint8_t *)v8;
                if ((uint8_t)(v9 & 0x1f) >= 10) {
                    if (((uint8_t)(v9 >> 9) & 1) == 0) {
                        sub_141650390(&local_70);
                    } else {
                        sub_141650600(&local_70);
                    }
                }
                v11 = local_50;
                if ((uint8_t)(v11 & 0x1f) >= 10) {
                    if (((uint8_t)(v11 >> 9) & 1) == 0) {
                        sub_141650390(&local_50);
                    } else {
                        sub_141650600(&local_50);
                    }
                }
                if (v10 == 0) {
                    *(uint8_t *)a2 = 0;
                    return a2;
                }
                if (*(uint8_t *)a3 == 0) break;
                v4 = v4 + 1;
                v2 = (struct s_141564b90_32 *)local_78;
            } while (v4 < v3);
            *(uint8_t *)a2 = 1;
            return a2;
        }
    }
    if (a1->f0x60_64 == 1) {
        v12 = (void *)a1->f0x58_64;
        local_50 = 0;
        local_48 = 0;
        sub_141622a80(&local_50, *(uint64_u *)v12);
        sub_14161c190(a2, a3, &local_50, a4);
        v13 = local_50;
        if ((uint8_t)(v13 & 0x1f) < 10) {
            return a2;
        }
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390(&local_50);
            return a2;
        }
        sub_141650600(&local_50);
        return a2;
    }
L_141564d64:
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a2 = 1;
    return a2;
}
