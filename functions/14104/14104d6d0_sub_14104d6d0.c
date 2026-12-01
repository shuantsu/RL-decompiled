/* sub_14104d6d0 @ 0x14104d6d0
 * 196 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104d70c memset (import)
 *   0x14104d77f sub_14104d1d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14104d6d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141037610_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_14104d6d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104d6d0_1) == 20, "");

struct s_14104d6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104d6d0_0) == 32, "");

struct s_14104d6d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104d6d0_32) == 9, "");

struct s_14104d6d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104d6d0_33) == 18, "");

struct s_14104d1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14104d6d0 sub_14104d6d0 (196 bytes)
// likely: the result (heuristic)
uint64_t sub_14104d6d0(struct s_14104d6d0_0 *a1, struct s_14104d6d0_1 *a2, uint64_t a3)
{
    uint16_t v1;
    struct s_14104d6d0_32 *v2;
    struct s_14104d6d0_33 *v3;
    struct s_14104d1d0_0 *v4;
    uint128_t v5;
    uint32_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if (a1->f0x1c_32 == 0) {
        a2->f0x12_16 = 0;
        return 0;
    }
    v1 = a2->f0x10_16;
    a2->f0x12_16 = v1;
    v2 = (struct s_14104d6d0_32 *)shadow_1;
    memset(v2->f0x0_64, 0, (v2->f0x8_8 * (uint32_t)v1) << 2) /* likely */;
    v3 = (struct s_14104d6d0_33 *)shadow_1;
    shadow_3 = v3->f0x8_32;
    v4 = (struct s_14104d1d0_0 *)shadow_0;
    v5 = v3->f0x10_16;
    local_38 = (uint64_t)&shadow_0;
    local_30 = (uint64_t)&shadow_1;
    local_28 = (uint64_t)&shadow_3;
    local_20 = (uint64_t)&shadow_2;
    local_18 = (uint64_t)&local_48;
    local_48 = as_u32(1.0f / as_f32((uint32_t)v_sitof32x4(v5)));
    return sub_14104d1d0(v4, &local_38);
}
