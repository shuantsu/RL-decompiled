/* sub_1416f0af0 @ 0x1416f0af0
 * 44 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f0b02 sub_1416f8a20
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416f0af0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f0af0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f8a20_0 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0af0_0) == 20, "");

struct s_1416f8a20_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f0af0 sub_1416f0af0 (44 bytes)
void sub_1416f0af0(struct s_1416f0af0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    a1->f0x10_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    sub_1416f8a20(a1->f0x0_64);
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1) /* likely */; return;
}
