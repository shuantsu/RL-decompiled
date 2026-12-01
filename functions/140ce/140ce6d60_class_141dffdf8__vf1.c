/* class_141dffdf8::vf1 @ 0x140ce6d60
 * name: class_141dffdf8::vf1 (vtable); C name class_141dffdf8__vf1
 * 116 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce6d7d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce6d95 (indirect)
 *   0x140ce6db3 (indirect)
 *   0x140ce6dc4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dffdf8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dffdf8 vtable_141dffdf8 [code]
 * interface:
 *   signature: i32@rax class_141dffdf8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dffdf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140ce6d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[120];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6d60_32) == 264, "");

// 0x140ce6d60 class_141dffdf8__vf1 (116 bytes)
// likely: the result (heuristic)
int32_t class_141dffdf8__vf1(struct class_141dffdf8 *this)
{
    void *v1, *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(ptr_u *)(this->f0x8_64 + 256);
    VCALL(v1, 23)(v1, 0, 0) /* likely */;
    v2 = *(ptr_u *)(this->f0x8_64 + 128);
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    *(uint64_u *)(this->f0x8_64 + 128) = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
