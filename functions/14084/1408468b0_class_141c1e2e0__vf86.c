/* class_141c1e2e0::vf86 @ 0x1408468b0
 * name: class_141c1e2e0::vf86 (vtable); C name class_141c1e2e0__vf86
 * 86 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408468df sub_1403a6150
 *   0x1408468ed (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca9138 u"Common"
 * class: class_141c1e2e0 (slot 86, overrides class_141c13338::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141c1e2e0 vtable_141c1e2e0 [code]
 * interface:
 *   signature: i64@rax class_141c1e2e0__vf86(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408468b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408468b0_32) == 8, "");

// 0x1408468b0 class_141c1e2e0__vf86 (86 bytes)
// likely: the result (heuristic)
uint64_t class_141c1e2e0__vf86(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    struct s_1408468b0_32 *v3;

    v1 = (void *)a5;
    v2 = *(ptr_u *)v1;
    v3 = (struct s_1408468b0_32 *)sub_1403a6150(&a5, u"Common", 0);
    VTCALL(v2, 261)(v1, a2, v3->f0x0_64) /* likely */;
    return a2;
}
