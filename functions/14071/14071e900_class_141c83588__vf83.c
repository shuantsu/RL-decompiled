/* class_141c83588::vf83 @ 0x14071e900
 * name: class_141c83588::vf83 (vtable); C name class_141c83588__vf83
 * 132 bytes, 4 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071e917 (indirect)
 *   0x14071e920 sub_1408bf5b0
 *   0x14071e949 sub_1403a9c70
 *   0x14071e95a (indirect)
 *   0x14071e966 sub_140723940
 * tail calls:
 *   class_141c832e8::vf83
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbfe0 g_1424fbfe0 read 8
 * class: class_141c83588 (slot 83, overrides class_141c832e8::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c83588 vtable_141c83588 [code]
 * interface:
 *   signature: void class_141c83588__vf83(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c832e8::vf82 at 0x14070f3f5, through class_141c832e8::vf83
 */
struct class_141c83588; /* likely: a class, its layout is in types.h */

struct s_1408bf5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14071e900_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e900_32) == 8, "");

// 0x14071e900 class_141c83588__vf83 (132 bytes)
// likely: that there is no result (heuristic)
void class_141c83588__vf83(struct class_141c83588 *this)
{
    struct s_14071e900_32 *v1;
    uint64_t v2;

    v1 = (struct s_14071e900_32 *)sub_1408bf5b0(this->vt->vf78(this) /* likely */);
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 536);
        ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1424fbfe0, 0), 0, 0) /* likely */;
    }
    sub_140723940(this, 0);
    class_141c832e8__vf83((struct class_141c832e8 *)this); return;
}
