/* class_141e483c8::vf88 @ 0x140dd7cc0
 * name: class_141e483c8::vf88 (vtable); C name class_141e483c8__vf88
 * 138 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd7ce1 sub_140d6cff0
 *   0x140dd7cec sub_140dd7b40
 *   0x140dd7d07 sub_140324820
 *   0x140dd7d2b (indirect)
 * tail calls:
 *   sub_140625220
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e483c8 (slot 88, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 88 of 0x141e483c8 vtable_141e483c8 [code]
 * interface:
 *   signature: void class_141e483c8__vf88(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd7cc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint64_t f0x130_64;
    uint8_t _pad_0x138[800];
    uint32_t f0x458_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd7cc0_1) == 1116, "");

struct class_141e483c8; /* likely: a class, its layout is in types.h */

struct s_140dd6b00_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd7cc0 class_141e483c8__vf88 (138 bytes)
// likely: that there is no result (heuristic)
void class_141e483c8__vf88(struct class_141e483c8 *this, struct s_140dd7cc0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a2->f0x458_32;
    if (v1 != 0) {
        sub_140dd7b40(this, sub_140d6cff0((void *)this + 952, v1));
        a2->f0x458_32 = 0;
    }
    v2 = a2->f0x130_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a2->f0x130_64 = 0;
    }
    v3 = (void *)a2->f0x128_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1) /* likely */;
        a2->f0x128_64 = 0;
    }
    sub_140625220(a2); return;
}
