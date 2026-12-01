/* sub_1411efcc0 @ 0x1411efcc0
 * 77 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411efcc7 __chkstk
 *   0x1411efcf5 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411efcc0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411efcc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411efcc0_0) == 24, "");

// 0x1411efcc0 sub_1411efcc0 (77 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_1411efcc0(struct s_1411efcc0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a5;
    __chkstk();
    v2 = *(uint64_u *)(a1->f0x0_64 + 40);
    if (v2 == 0) {
        return (uint32_t)(v2 - 1);
    }
    v3 = ((fn_t)v2)(a1, a2, a3, a4, v1) /* likely */;
    if ((int32_t)v3 >= 1) {
        a1->f0x10_32 = a1->f0x10_32 + v1;
        a1->f0x14_32 = a1->f0x14_32 + (uint32_t)v3;
    }
    return v3;
}
