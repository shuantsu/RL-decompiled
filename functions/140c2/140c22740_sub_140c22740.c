/* sub_140c22740 @ 0x140c22740
 * 382 bytes, 21 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ded60
 * calls:
 *   0x140c227a1 sub_1402d86e0
 *   0x140c22807 sub_140398300
 *   0x140c22840 sub_1402d7bd0
 *   0x140c2285d sub_140324c10
 *   0x140c2287d memcpy (import)
 *   0x140c22890 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d8c630 u"%s: %s\r\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140c22740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c22740_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c22740_0) == 16, "");

struct s_140c22740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c22740_1) == 44, "");

struct s_140c22740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c22740_32) == 28, "");

// 0x140c22740 sub_140c22740 (382 bytes)
// likely: the result (heuristic)
struct s_140c22740_0 *sub_140c22740(struct s_140c22740_0 *a1, struct s_140c22740_1 *a2)
{
    int32_t v1, v8, v10, v11, v12;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v13, v14, v15;
    bool v9;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_58 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_58 = 1;
    local_40 = (uint64_t)a2;
    local_38 = 0;
    local_34 = 1;
    local_30 = (uint64_t)a2 + 16;
    local_28 = 0xffffffff;
    local_24 = 0;
    local_20 = 0;
    if (a2->f0x28_32 == 0) {
        v1 = 0;
        v2 = 1;
    L_b2:
        if (v1 < 0 || v1 >= *(int32_u *)(local_30 + 24)) {
            return a1;
        }
        v3 = *(uint64_u *)local_40 + (int64_t)v1 * 40;
        if (*(uint32_u *)(v3 + 24) == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = *(uint64_u *)(v3 + 16);
        }
        if (*(uint32_u *)(v3 + 8) == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = *(uint64_u *)v3;
        }
        sub_140398300(&local_50, u"%s: %s\r\n", v5, v4) /* likely */;
        v6 = v2 | 2;
        local_58 = v6;
        v7 = *(uint32_u *)local_48;
        if (v7 != 0) {
            v8 = a1->f0x8_32;
            v9 = v8 == 0;
            v10 = v8 + (v9 ? v7 : v7 - 1);
            a1->f0x8_32 = v10;
            v11 = a1->f0xc_32;
            if (v10 <= v11) {
                v12 = v7;
            } else {
                v13 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 2);
                a1->f0xc_32 = v13;
                v14 = a1->f0x0_64;
                if (v14 != 0 || (int32_t)v13 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 1), 8) /* likely */;
                }
                v12 = *(uint32_u *)local_48;
            }
            memcpy(a1->f0x0_64 + ((int64_t)(v9 ? v8 : v8 - 1) << 1), local_50, (int64_t)v12 << 1) /* likely */;
        }
        *(uint64_u *)local_48 = 0;
        v15 = local_50;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            local_50 = 0;
        }
        local_28 = local_28 & ~local_34;
        v2 = v6;
    } else {
        v2 = 1;
    }
    sub_1402d86e0(&local_38);
    v1 = local_24;
    goto L_b2;
}
