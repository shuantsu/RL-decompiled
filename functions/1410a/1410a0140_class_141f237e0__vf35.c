/* class_141f237e0::vf35 @ 0x1410a0140
 * name: class_141f237e0::vf35 (vtable); C name class_141f237e0__vf35
 * 101 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a0155 sub_14109e8b0
 *   0x1410a017f (indirect)
 *   0x1410a019a void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f237e0 (slot 35, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 35 of 0x141f237e0 vtable_141f237e0 [code]
 * interface:
 *   signature: void class_141f237e0__vf35(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f22348::vf18 at 0x1410946df, through class_141f22348::vf35 (vf35_DumpTempAllocsToFile)
 */
struct class_141f237e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x98_64 */

struct s_1410a0140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0140_32) == 36, "");

// 0x1410a0140 class_141f237e0__vf35 (101 bytes)
// likely: that there is no result (heuristic)
void class_141f237e0__vf35(struct class_141f237e0 *this)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t local_18;
    uint32_t local_c;

    sub_14109e8b0((void *)this + 160, &local_18);
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 15)(v2, *(uint32_u *)(this->f0x98_64 + 32), &local_18) /* likely */;
        v1 = (void *)local_18;
    }
    if (v1 != NULL) {
        v3 = *(uint32_u *)v1;
        *(uint32_u *)v1 = v3 - 1;
        if (v3 == 1) {
            AK__MemoryMgr__Free(local_c) /* likely */;
        }
    }
    return;
}
