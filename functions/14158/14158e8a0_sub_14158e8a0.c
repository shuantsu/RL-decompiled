/* sub_14158e8a0 @ 0x14158e8a0
 * 111 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14158e8d9 sub_141625540
 *   0x14158e8fe (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142532870 g_142532870 read 8
 *   0x142532878 g_142532878 read 4
 * interface:
 *   signature: void sub_14158e8a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14158e8a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158e8a0_2) == 24, "");

struct s_14158e8a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158e8a0_1) == 177, "");

struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

// 0x14158e8a0 sub_14158e8a0 (111 bytes)
// likely: that there is no result (heuristic)
void sub_14158e8a0(uint64_t a1, struct s_14158e8a0_1 *a2, struct s_14158e8a0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    local_18 = 0;
    if (a5 == 0) {
        v2 = 0;
    } else {
        sub_141625540(a6, &a5, &local_18);
        a4 = local_20;
        v2 = local_18;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142532870)(*(int32_u *)&g_142532878 + v1, a4, v2) /* likely */;
    }
    return;
}
