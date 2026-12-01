/* sub_14167d460 @ 0x14167d460
 * 247 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167d4a8 sub_141625540
 *   0x14167d4df sub_141625540
 *   0x14167d50d (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142536320 g_142536320 read 8
 *   0x142536328 g_142536328 read 4
 * interface:
 *   signature: void sub_14167d460(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14167d460_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167d460_2) == 24, "");

struct s_14167d460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167d460_1) == 177, "");

struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

struct s_14167d460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167d460_32) == 177, "");

// 0x14167d460 sub_14167d460 (247 bytes)
// likely: that there is no result (heuristic)
void sub_14167d460(uint64_t a1, struct s_14167d460_1 *a2, struct s_14167d460_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_141625540_0 *v2;
    uint8_t v3;
    uint32_t v4, v5;
    uint128_t v6;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_20;
    uint32_t local_18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    v2 = (struct s_141625540_0 *)a6;
    local_38 = (uint64_t)a2;
    local_30 = (uint64_t)a4;
    local_28 = 0;
    local_20 = 0;
    if (a5 != 0) {
        sub_141625540(v2, shadow_1, &local_20);
        a4 = (void *)local_30;
    }
    v3 = a2->f0xb0_8;
    local_18 = 0x7fffffff;
    if (v3 == 0) {
        if (a5 < 2) {
            v4 = 0x7fffffff;
        } else {
            sub_141625540((void *)v2 + 32, &a5, &local_18);
            v4 = local_18;
            a4 = (void *)local_30;
        }
        if (a2->f0xb0_8 == 0) {
            ((fn_t)*(uint64_u *)&g_142536320)(*(int32_u *)&g_142536328 + v1, &local_28, local_20, v4) /* likely */;
            a4 = (void *)local_30;
        }
    }
    if (*(uint8_t *)(local_38 + 176) == 0) {
        v5 = *(uint32_u *)a4;
        *(uint32_u *)local_48 = local_28;
        v6 = *(uint128_u *)local_48;
        *(uint32_u *)a4 = (v5 & 0xffffffe2) | 2;
        *(uint128_u *)(a4 + 16) = v6;
    }
    return;
}
