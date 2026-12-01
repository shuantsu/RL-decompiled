/* sub_141581f70 @ 0x141581f70
 * 124 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141581fb4 sub_14158fbc0
 *   0x141581fdb (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142531870 g_142531870 read 8
 *   0x142531878 g_142531878 read 4
 * interface:
 *   signature: void sub_141581f70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141581f70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581f70_2) == 24, "");

struct s_141581f70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581f70_1) == 177, "");

// 0x141581f70 sub_141581f70 (124 bytes)
// likely: that there is no result (heuristic)
void sub_141581f70(uint64_t a1, struct s_141581f70_1 *a2, struct s_141581f70_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint128_t local_38;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a3->f0x10_64;
    v2 = a6;
    v3 = a5;
    local_38 = 0;
    sub_14158fbc0(local_28, a2, a4, v3, v2, &local_38);
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142531870)(*(int32_u *)&g_142531878 + v1, local_20, local_18, local_10) /* likely */;
    }
    return;
}
