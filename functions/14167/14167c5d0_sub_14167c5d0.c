/* sub_14167c5d0 @ 0x14167c5d0
 * 268 bytes, 10 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167c5ef NaN
 *   0x14167c62b sub_1416257c0
 *   0x14167c664 sub_141625540
 *   0x14167c691 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142536600 g_142536600 read 8
 *   0x142536608 g_142536608 read 4
 * interface:
 *   signature: void sub_14167c5d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14167c5d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c5d0_2) == 24, "");

struct s_14167c5d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c5d0_1) == 177, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14167c5d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c5d0_32) == 177, "");

// 0x14167c5d0 sub_14167c5d0 (268 bytes)
// likely: that there is no result (heuristic)
void sub_14167c5d0(uint64_t a1, struct s_14167c5d0_1 *a2, struct s_14167c5d0_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v6;
    uint128_t v2, v8;
    uint32_t v3, v7;
    struct s_1416257e0_0 *v4;
    uint8_t v5;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    v3 = a5;
    v4 = (struct s_1416257e0_0 *)a6;
    local_20 = v2;
    local_38 = (uint64_t)a2;
    local_30 = (uint64_t)a4;
    local_28 = 0;
    if (v3 != 0) {
        sub_1416257c0(v4, shadow_1, &local_20);
        a4 = (void *)local_30;
    }
    v5 = a2->f0xb0_8;
    local_18 = 0x7fffffff;
    if (v5 == 0) {
        if (a5 < 2) {
            v6 = 0x7fffffff;
        } else {
            sub_141625540((void *)v4 + 32, &a5, &local_18);
            v6 = local_18;
            a4 = (void *)local_30;
        }
        if (a2->f0xb0_8 == 0) {
            ((fn_t)*(uint64_u *)&g_142536600)(*(int32_u *)&g_142536608 + v1, &local_28, local_20, v6) /* likely */;
            a4 = (void *)local_30;
        }
    }
    if (*(uint8_t *)(local_38 + 176) == 0) {
        v7 = *(uint32_u *)a4;
        *(uint32_u *)local_48 = local_28;
        v8 = *(uint128_u *)local_48;
        *(uint32_u *)a4 = (v7 & 0xffffffe2) | 2;
        *(uint128_u *)(a4 + 16) = v8;
    }
    return;
}
