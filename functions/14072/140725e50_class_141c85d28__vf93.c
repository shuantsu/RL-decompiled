/* class_141c85d28::vf93 @ 0x140725e50
 * name: class_141c85d28::vf93 (vtable); C name class_141c85d28__vf93
 * 151 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140725e6c (indirect)
 *   0x140725e94 sub_14036f8c0
 *   0x140725ec2 sub_1403a9c70
 *   0x140725ed5 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc688 g_1424fc688 read 8
 * class: class_141c85d28 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c85d28 vtable_141c85d28 [code]
 * interface:
 *   signature: void class_141c85d28__vf93(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141c85d28; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_140725e50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725e50_2) == 72, "");

struct s_140725e50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725e50_32) == 8, "");

// 0x140725e50 class_141c85d28__vf93 (151 bytes)
// likely: that there is no result (heuristic)
void class_141c85d28__vf93(struct class_141c85d28 *this, uint128_t a2, struct s_140725e50_2 *a3)
{
    void *v1, *v4;
    struct s_140725e50_32 *v2;
    uint128_t v3;
    uint64_t v5, v6;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a3->f0x40_64;
    v2 = (struct s_140725e50_32 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 != NULL) {
        shadow_2 = 0;
        v3 = sub_14036f8c0((void *)this + 200, a2, &shadow_2, 0);
        v4 = (void *)v2->f0x0_64;
        v5 = *(uint64_u *)&g_1424fc688;
        local_28 = this->f0xe8_64;
        local_20 = v3;
        v6 = *(uint64_u *)(v4 + 536);
        ((fn_t)v6)(v2, sub_1403a9c70(v2, v5, 0), &local_28, 0) /* likely */;
    }
    return;
}
