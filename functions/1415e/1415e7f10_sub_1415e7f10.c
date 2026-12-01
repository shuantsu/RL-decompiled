/* sub_1415e7f10 @ 0x1415e7f10
 * 114 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e7f4c sub_141626760
 *   0x1415e7f71 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142535460 g_142535460 read 8
 *   0x142535468 g_142535468 read 4
 * interface:
 *   signature: void sub_1415e7f10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e7f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e7f10_1) == 177, "");

struct s_1415e7f10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e7f10_2) == 24, "");

struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

// 0x1415e7f10 sub_1415e7f10 (114 bytes)
// likely: that there is no result (heuristic)
void sub_1415e7f10(uint64_t a1, struct s_1415e7f10_1 *a2, struct s_1415e7f10_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = a5;
    v2 = a3->f0x10_64;
    local_18 = 0xffff00;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    if (v1 == 0) {
        v3 = 0xffff00;
    } else {
        sub_141626760(a6, &a5, &local_18);
        a4 = local_20;
        v3 = local_18;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142535460)(*(int32_u *)&g_142535468 + v2, a4, v3) /* likely */;
    }
    return;
}
