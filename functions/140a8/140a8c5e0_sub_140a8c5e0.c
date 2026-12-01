/* sub_140a8c5e0 @ 0x140a8c5e0
 * 452 bytes, 1 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8c60d (indirect)
 *   0x140a8c64f (indirect)
 *   0x140a8c67f (indirect)
 *   0x140a8c6c1 (indirect)
 *   0x140a8c6e7 (indirect)
 *   0x140a8c721 (indirect)
 *   0x140a8c751 (indirect)
 *   0x140a8c793 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505ff8 g_142505ff8 read 4
 *   0x142505ffc g_142505ffc read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a8c5e0()  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8c5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c5e0_32) == 56, "");

struct s_140a8c5e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c5e0_33) == 56, "");

struct s_140a8c5e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c5e0_34) == 88, "");

struct s_140a8c5e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c5e0_35) == 88, "");

// 0x140a8c5e0 sub_140a8c5e0 (452 bytes)
// likely: that there is no result (heuristic)
void sub_140a8c5e0(void)
{
    void *v1, *v2, *v4, *v7, *v8, *v9, *v11, *v14;
    uint64_t v3, v6, v10, v13;
    struct s_140a8c5e0_33 *v5;
    struct s_140a8c5e0_35 *v12;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 153)(v1, *(uint64_u *)(*(uint64_u *)&g_142506988 + 48), 0) /* likely */;
    v2 = *(ptr_u *)&g_1424f43b0;
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 744);
    ((fn_t)v3)(v2, 0, 0, v3, *(uint32_u *)&g_142505ff8, *(uint32_u *)&g_142505ffc, 0x3f800000) /* likely */;
    local_38 = 0;
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 176)(v4, 1, &local_38, 0, 0x3f800000, 0, 0) /* likely */;
    v5 = *(ptr_u *)&g_142506988;
    v6 = v5->f0x20_64;
    local_38 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_28 = 0xffffffff;
    local_20 = v6;
    v7 = *(ptr_u *)&g_1424f43b0;
    VCALL(v7, 63)(v7, v5->f0x30_64, 0, &local_38) /* likely */;
    shadow_0 = 0;
    v8 = *(ptr_u *)&g_1424f43b0;
    VCALL(v8, 153)(v8, *(uint64_u *)(*(uint64_u *)&g_142506988 + 80), 0) /* likely */;
    v9 = *(ptr_u *)&g_1424f43b0;
    v10 = *(uint64_u *)(*(uint64_u *)v9 + 744);
    ((fn_t)v10)(v9, 0, 0, v10, *(uint32_u *)&g_142505ff8, *(uint32_u *)&g_142505ffc, 0x3f800000) /* likely */;
    local_38 = 0;
    v11 = *(ptr_u *)&g_1424f43b0;
    VCALL(v11, 176)(v11, 1, &local_38, 0, 0x3f800000, 0, 0) /* likely */;
    v12 = *(ptr_u *)&g_142506988;
    v13 = v12->f0x40_64;
    local_38 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_28 = 0xffffffff;
    local_20 = v13;
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 63)(v14, v12->f0x50_64, 0, &local_38) /* likely */;
    return;
}
