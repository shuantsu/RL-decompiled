/* sub_1408ef100 @ 0x1408ef100
 * 518 bytes, 22 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ef168 sub_140324c10
 *   0x1408ef234 sub_140324c10
 *   0x1408ef2d4 sub_140324c10
 *   0x1408ef2e4 sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408ef100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408ef100_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ef100_1) == 12, "");

struct s_1408ef100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ef100_0) == 32, "");

struct s_1408ef100_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ef100_32) == 12, "");

struct s_1408ef100_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ef100_33) == 12, "");

// 0x1408ef100 sub_1408ef100 (518 bytes)
// likely: the result (heuristic)
struct s_1408ef100_0 *sub_1408ef100(struct s_1408ef100_0 *a1, struct s_1408ef100_1 *a2)
{
    uint64_t v1, v2, v7, v12, v14, v15;
    int32_t v3, v4, v6, v8, v9;
    struct s_1408ef100_32 *v5;
    uint32_t v10;
    bool v11;
    struct s_1408ef100_33 *v13;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    local_28 = 0;
    local_20 = 0;
    local_1c = 0;
    if ((void *)&local_28 == a2) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = a2->f0x8_32;
        if (v3 < 1) {
            v1 = 0;
            v2 = 0;
        } else {
            local_20 = 0;
            local_1c = v3;
            v2 = sub_140324c10(0, (uint32_t)(v3 * 36), 8) /* likely */;
            local_28 = v2;
            v4 = a2->f0x8_32;
            if (v4 < 1) {
                v1 = (uint32_t)v4;
            } else {
                v5 = (struct s_1408ef100_32 *)(v2 + 24);
                v6 = 0;
                do {
                    v7 = a2->f0x0_64 + (0xffffffffffffffe8 - v2) + (uint64_t)v5;
                    *(uint128_u *)((void *)v5 - 24) = *(uint128_u *)v7;
                    *(uint32_u *)((void *)v5 - 8) = *(uint32_u *)(v7 + 16);
                    *(uint16_u *)((void *)v5 - 4) = *(uint16_u *)(v7 + 20);
                    *(uint16_u *)((void *)v5 - 2) = *(uint16_u *)(v7 + 22);
                    v5->f0x0_16 = *(uint16_u *)(v7 + 24);
                    v5->f0x2_16 = *(uint16_u *)(v7 + 26);
                    v5->f0x4_16 = *(uint16_u *)(v7 + 28);
                    v5->f0x6_16 = *(uint16_u *)(v7 + 30);
                    v5->f0x8_16 = *(uint16_u *)(v7 + 32);
                    v5->f0xa_16 = *(uint16_u *)(v7 + 34);
                    v8 = v6 + 1;
                    v9 = a2->f0x8_32;
                    v5 = (void *)v5 + 36;
                    v6 = v8;
                } while (v6 < v9);
                v1 = (uint32_t)v9;
            }
        }
        local_20 = v1;
    }
    if ((void *)&a1->f0x10_64 != &local_28) {
        a1->f0x18_32 = 0;
        v10 = a1->f0x1c_32;
        v11 = (int32_t)v1 < 1;
        if (v11) {
            if (v10 != 0) {
                a1->f0x1c_32 = 0;
                v12 = a1->f0x10_64;
                if (v12 != 0) {
                    a1->f0x10_64 = sub_140324c10(v12, 0, 8) /* likely */;
                }
            }
        } else {
            if (v10 != (uint32_t)v1) {
                a1->f0x1c_32 = v1;
                a1->f0x10_64 = sub_140324c10(a1->f0x10_64, (uint32_t)(v1 * 9) << 2, 8) /* likely */;
            }
            if (!v11) {
                v13 = (struct s_1408ef100_33 *)(v2 + 24);
                v14 = (uint32_t)v1;
                do {
                    v15 = (uint64_t)v13 + (0xffffffffffffffe8 - v2) + a1->f0x10_64;
                    *(uint128_u *)v15 = *(uint128_u *)((void *)v13 - 24);
                    *(uint32_u *)(v15 + 16) = *(uint32_u *)((void *)v13 - 8);
                    *(uint16_u *)(v15 + 20) = *(uint16_u *)((void *)v13 - 4);
                    *(uint16_u *)(v15 + 22) = *(uint16_u *)((void *)v13 - 2);
                    *(uint16_u *)(v15 + 24) = v13->f0x0_16;
                    *(uint16_u *)(v15 + 26) = v13->f0x2_16;
                    *(uint16_u *)(v15 + 28) = v13->f0x4_16;
                    *(uint16_u *)(v15 + 30) = v13->f0x6_16;
                    *(uint16_u *)(v15 + 32) = v13->f0x8_16;
                    *(uint16_u *)(v15 + 34) = v13->f0xa_16;
                    v13 = (void *)v13 + 36;
                    v14 = v14 - 1;
                } while (v14 != 0);
            }
            a1->f0x18_32 = v1;
        }
    }
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return a1;
}
