/* class_14205c3f8::vf12 @ 0x1416b8620
 * name: class_14205c3f8::vf12 (vtable); C name class_14205c3f8__vf12
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b863d (indirect)
 *   0x1416b8648 sub_1413f62b0
 *   0x1416b8650 sub_1413f59f0
 *   0x1416b866b sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14205c3f8 (slot 12, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 12 of 0x14205c3f8 vtable_14205c3f8 [code]
 * interface:
 *   signature: void class_14205c3f8__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xb0_8, f0xc0_8 */

struct s_1416b8620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b8620_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1416b8620 class_14205c3f8__vf12 (91 bytes)
// likely: that there is no result (heuristic)
void class_14205c3f8__vf12(struct class_14205c3f8 *this)
{
    void *v1;
    struct s_14135f700_0 *v2;

    v1 = (void *)(this->f0x8_64 + 16);
    v2 = (struct s_14135f700_0 *)VCALL(v1, 3)(v1, 24) /* likely */;
    sub_1413f62b0(v2, 0);
    sub_1413f59f0(v2);
    this->f0xc0_8 = 0;
    this->f0xb0_8 = 0;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    return;
}
