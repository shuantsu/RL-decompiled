/* sub_14167c4c0 @ 0x14167c4c0
 * 258 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167c4dc NaN
 *   0x14167c518 sub_1416257c0
 *   0x14167c54a sub_141625540
 *   0x14167c579 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425365f0 g_1425365f0 read 8
 *   0x1425365f8 g_1425365f8 read 4
 * interface:
 *   signature: void sub_14167c4c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14167c4c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c4c0_2) == 24, "");

struct s_14167c4c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c4c0_1) == 177, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14167c4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c4c0_32) == 177, "");

// 0x14167c4c0 sub_14167c4c0 (258 bytes)
// likely: that there is no result (heuristic)
void sub_14167c4c0(uint64_t a1, struct s_14167c4c0_1 *a2, struct s_14167c4c0_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2, v6;
    struct s_1416257e0_0 *v3;
    uint32_t v4, v5;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    v3 = (struct s_1416257e0_0 *)a6;
    local_30 = v2;
    local_48 = (uint64_t)a2;
    local_40 = (uint64_t)a4;
    local_38 = 0;
    if (a5 != 0) {
        sub_1416257c0(v3, shadow_1, &local_30);
        a4 = (void *)local_40;
    }
    local_28 = 0;
    if (a2->f0xb0_8 != 0 || a5 < 2) {
        v4 = 0;
    } else {
        sub_141625540((void *)v3 + 32, &a5, &local_28);
        v4 = local_28;
        a4 = (void *)local_40;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_1425365f0)(*(int32_u *)&g_1425365f8 + v1, &local_38, local_30, v4) /* likely */;
        a4 = (void *)local_40;
    }
    if (*(uint8_t *)(local_48 + 176) == 0) {
        v5 = *(uint32_u *)a4;
        *(uint32_u *)local_58 = local_38;
        v6 = *(uint128_u *)local_58;
        *(uint32_u *)a4 = (v5 & 0xffffffe2) | 2;
        *(uint128_u *)(a4 + 16) = v6;
    }
    return;
}
