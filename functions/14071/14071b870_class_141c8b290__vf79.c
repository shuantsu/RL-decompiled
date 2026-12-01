/* class_141c8b290::vf79 @ 0x14071b870
 * name: class_141c8b290::vf79 (vtable); C name class_141c8b290__vf79
 * 139 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071b87d (indirect)
 *   0x14071b8c3 (indirect)
 *   0x14071b8d6 sub_140324820
 *   0x14071b8ef sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8b290 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141c8b290 vtable_141c8b290 [code]
 * interface:
 *   signature: void class_141c8b290__vf79(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8b290; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x14071b870 class_141c8b290__vf79 (139 bytes)
// likely: that there is no result (heuristic)
void class_141c8b290__vf79(struct class_141c8b290 *this)
{
    void *v1, *v2;
    uint64_t v3, v4, v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)this->f0x40_64;
    v2 = (void *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 1272);
    local_18 = 0;
    local_10 = 0;
    local_28 = 0;
    local_20 = 0;
    ((fn_t)v3)(v2, 1, &local_28, &local_18, 0) /* likely */;
    local_20 = 0;
    v4 = local_28;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
