/* sub_140ec59a0 @ 0x140ec59a0
 * 261 bytes, 12 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec59f2 sub_140324c10
 *   0x140ec5a02 sub_1402e2050
 *   0x140ec5a39 sub_1402d7bd0
 *   0x140ec5a5a sub_140324c10
 *   0x140ec5a83 sub_1402d86e0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ec59a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ec59a0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ec59a0_1) == 16, "");

struct s_140ec59a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec59a0_0) == 56, "");

struct s_140ec59a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec59a0_32) == 28, "");

// 0x140ec59a0 sub_140ec59a0 (261 bytes)
// likely: the result (heuristic)
struct s_140ec59a0_1 *sub_140ec59a0(struct s_140ec59a0_0 *a1, struct s_140ec59a0_1 *a2)
{
    uint32_t v1, v2;
    int32_t v3, v4, v6, v7, v8;
    void *v5;
    uint64_t v9, v10;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[4];
    uint32_t local_24;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_38 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_38 = 1;
    v1 = a1->f0x8_32;
    v2 = a1->f0x34_32;
    v3 = v1 - v2;
    if (v1 != v2) {
        a2->f0xc_32 = v3;
        if (v3 >= 1) {
            a2->f0x0_64 = sub_140324c10(0, (uint32_t)(v3 << 3), 8) /* likely */;
        }
    }
    sub_1402e2050(&local_30, a1);
    for (;;) {
        v4 = local_14;
        if (v4 < 0 || v4 >= *(int32_u *)(local_20 + 24)) break;
        v5 = *(ptr_u *)local_30;
        v6 = a2->f0x8_32;
        v7 = v6 + 1;
        a2->f0x8_32 = v7;
        v8 = a2->f0xc_32;
        if (v7 <= v8) goto continue_b10;
        v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
        a2->f0xc_32 = v9;
        v10 = a2->f0x0_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    continue_b10:
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v6 << 3)) = *(uint64_u *)(v5 + ((int64_t)v4 << 4));
        local_18 = local_18 & ~local_24;
        sub_1402d86e0(local_28);
    }
    return a2;
}
