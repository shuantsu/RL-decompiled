/* class_141dffe48::vf1 @ 0x140ce70d0
 * name: class_141dffe48::vf1 (vtable); C name class_141dffe48__vf1
 * 179 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce70ed void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce710f (indirect)
 *   0x140ce712d (indirect)
 *   0x140ce7144 (indirect)
 *   0x140ce716d (indirect)
 *   0x140ce7173 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dffe48 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dffe48 vtable_141dffe48 [code]
 * interface:
 *   signature: i32@rax class_141dffe48__vf1(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dffe48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140ce70d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[120];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce70d0_32) == 264, "");

// 0x140ce70d0 class_141dffe48__vf1 (179 bytes)
// likely: the result (heuristic)
int32_t class_141dffe48__vf1(struct class_141dffe48 *this)
{
    struct s_140ce70d0_32 *v1, *v6;
    void *v2, *v3, *v4, *v7;
    uint64_t v5;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140ce70d0_32 *)this->f0x8_64;
    if (v1->f0x80_64 != 0) {
        v2 = (void *)v1->f0x100_64;
        VCALL(v2, 23)(v2, 0, 0) /* likely */;
        v3 = *(ptr_u *)(this->f0x8_64 + 128);
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1) /* likely */;
        }
    }
    v4 = *(ptr_u *)(this->f0x8_64 + 256);
    v5 = VCALL(v4, 81)(v4, this->f0x10_64, 1) /* likely */;
    *(uint64_u *)(this->f0x8_64 + 128) = v5;
    v6 = (struct s_140ce70d0_32 *)this->f0x8_64;
    v7 = (void *)v6->f0x100_64;
    VCALL(v7, 23)(v7, v6->f0x80_64, 1) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
