/* sub_141584ff0 @ 0x141584ff0
 * 168 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14158502d sub_141625540
 *   0x14158505b sub_141625540
 *   0x141585082 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142531f20 g_142531f20 read 8
 *   0x142531f28 g_142531f28 read 4
 * interface:
 *   signature: void sub_141584ff0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141584ff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584ff0_1) == 177, "");

struct s_141584ff0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584ff0_2) == 24, "");

struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

// 0x141584ff0 sub_141584ff0 (168 bytes)
// likely: that there is no result (heuristic)
void sub_141584ff0(uint64_t a1, struct s_141584ff0_1 *a2, struct s_141584ff0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_141625540_0 *v3;
    uint8_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a5;
    v2 = a3->f0x10_64;
    v3 = (struct s_141625540_0 *)a6;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    local_18 = 0;
    if (v1 != 0) {
        sub_141625540(v3, shadow_1, &local_18);
    }
    v4 = a2->f0xb0_8;
    local_10 = 0x7fffffff;
    if (v4 != 0) {
        return;
    }
    if (a5 < 2) {
        v5 = 0x7fffffff;
    } else {
        sub_141625540((void *)v3 + 32, &a5, &local_10);
        v5 = local_10;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142531f20)(*(int32_u *)&g_142531f28 + v2, local_20, local_18, v5) /* likely */;
    }
    return;
}
