/* sub_140d6fca0 @ 0x140d6fca0
 * 343 bytes, 16 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3ea0
 * calls:
 *   0x140d6fcd6 sub_140d6c780
 *   0x140d6fd1a sub_1402d86e0
 *   0x140d6fd69 sub_1402d7bd0
 *   0x140d6fd88 sub_140324c10
 *   0x140d6fdb7 sub_140324c10
 *   0x140d6fdd3 memcpy (import)
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f870 g_14250f870 arg
 * interface:
 *   signature: i64@rax sub_140d6fca0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d6bfc0_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140d6fca0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d6fca0_1) == 16, "");

struct s_140d6c780_1; /* likely: accessed elsewhere (types.h) */

struct s_140d6fca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6fca0_32) == 44, "");

struct s_140d6fca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6fca0_33) == 28, "");

// 0x140d6fca0 sub_140d6fca0 (343 bytes)
// likely: the result (heuristic)
struct s_140d6fca0_1 *sub_140d6fca0(uint64_t a1, struct s_140d6fca0_1 *a2, struct s_140d6c780_1 *a3)
{
    struct s_140d6fca0_32 *v1;
    int32_t v2, v4, v5, v6, v7, v10, v13;
    uint64_t v3, v8, v9, v12;
    void *v11;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_3 = 1;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    shadow_3 = 1;
    v1 = (struct s_140d6fca0_32 *)sub_140d6c780(&g_14250f870, a3);
    if (v1 == NULL) {
        return a2;
    }
    local_40 = (uint64_t)v1;
    local_38 = 0;
    local_34 = 1;
    local_30 = (uint64_t)v1 + 16;
    local_28 = 0xffffffff;
    local_24 = 0;
    local_20 = 0;
    if (v1->f0x28_32 == 0) {
        v2 = 0;
    L_b3:
        if (v2 < 0 || v2 >= *(int32_u *)(local_30 + 24)) {
            return a2;
        }
        v3 = ((int64_t)v2 << 5) + *(uint64_u *)local_40;
        if ((*(uint8_t *)(v3 + 16) & 1) != 0) {
            v4 = a2->f0x8_32;
            v5 = v4 + 1;
            a2->f0x8_32 = v5;
            v6 = a2->f0xc_32;
            if (v5 > v6) {
                v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 16);
                a2->f0xc_32 = v7;
                v8 = a2->f0x0_64;
                if (v8 != 0 || v7 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 4), 8) /* likely */;
                }
            }
            v9 = ((int64_t)v4 << 4) + a2->f0x0_64;
            local_48 = v9;
            v10 = *(uint32_u *)(v3 + 8);
            *(uint64_u *)v9 = 0;
            v11 = (void *)(v9 + 8);
            *(uint32_u *)v11 = v10;
            *(uint32_u *)(v9 + 12) = v10;
            if (v10 < 1) {
                v12 = 0;
            } else {
                v12 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                *(uint64_u *)v9 = v12;
            }
            v13 = *(uint32_u *)v11;
            if (v13 != 0) {
                memcpy(v12, *(uint64_u *)v3, (int64_t)v13 << 1) /* likely */;
            }
        }
        local_28 = local_28 & ~local_34;
    }
    sub_1402d86e0(&local_38);
    v2 = local_24;
    goto L_b3;
}
