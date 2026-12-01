/* sub_140f074f0 @ 0x140f074f0
 * 391 bytes, 19 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8c10
 * calls:
 *   0x140f0755a sub_1402d86e0
 *   0x140f07595 sub_1402d7bd0
 *   0x140f075b5 sub_140324c10
 *   0x140f07609 sub_140324c10
 *   0x140f07635 memcpy (import)
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140f074f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f074f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f074f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f074f0_1) == 16, "");

struct s_140f074f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f074f0_0) == 204, "");

struct s_140f074f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f074f0_32) == 28, "");

// 0x140f074f0 sub_140f074f0 (391 bytes)
// likely: the result (heuristic)
struct s_140f074f0_1 *sub_140f074f0(struct s_140f074f0_0 *a1, struct s_140f074f0_1 *a2)
{
    void *v1, *v13, *v15;
    int32_t v2, v3, v4, v5, v14, v18;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v16, v17, v19;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_24[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_48 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_48 = 1;
    v1 = (void *)a1 + 160;
    local_40 = (uint64_t)v1;
    local_38 = 0;
    local_34 = 1;
    local_30 = (uint64_t)a1 + 176;
    local_28 = 0xffffffff;
    *(uint64_u *)local_24 = 0;
    if (a1->f0xc8_32 == 0) {
        v2 = 0;
    L_b2:
        if (v2 < 0 || v2 >= *(int32_u *)(local_30 + 24)) {
            return a2;
        }
        v3 = a2->f0x8_32;
        v4 = v3 + 1;
        a2->f0x8_32 = v4;
        v5 = a2->f0xc_32;
        if (v4 > v5) {
            v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 24);
            a2->f0xc_32 = v6;
            v7 = a2->f0x0_64;
            if (v7 != 0 || (int32_t)v6 >= 1) {
                a2->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 * 3) << 3, 8) /* likely */;
            }
        }
        v8 = (int64_t)v3 * 24;
        v9 = a2->f0x0_64 + v8;
        *(uint128_u *)v9 = 0;
        *(uint64_u *)(v9 + 16) = 0;
        v10 = a2->f0x0_64 + v8;
        v11 = (int64_t)v2 << 5;
        v12 = v11 + *(uint64_u *)v1;
        if (v10 != v12) {
            v13 = (void *)(v12 + 8);
            v14 = *(uint32_u *)v13;
            *(uint32_u *)(v10 + 12) = v14;
            v15 = (void *)(v10 + 8);
            *(uint32_u *)v15 = v14;
            v16 = *(uint64_u *)v10;
            if (v16 != 0 || v14 >= 1) {
                v17 = sub_140324c10(v16, (uint32_t)(v14 << 1), 8) /* likely */;
                *(uint64_u *)v10 = v17;
            } else {
                v17 = 0;
            }
            v18 = *(uint32_u *)v15;
            if (v18 != 0) {
                if (*(uint32_u *)v13 == 0) {
                    v19 = (uint64_t)&g_141a682c0;
                } else {
                    v19 = *(uint64_u *)v12;
                }
                memcpy(v17, v19, (int64_t)v18 << 1) /* likely */;
            }
        }
        *(uint32_u *)(v10 + 16) = *(uint32_u *)(v11 + *(uint64_u *)v1 + 16);
        local_28 = local_28 & ~local_34;
    }
    sub_1402d86e0(&local_38);
    v2 = *(uint32_u *)local_24;
    v1 = (void *)local_40;
    goto L_b2;
}
