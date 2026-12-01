/* class_142009098::vf33 @ 0x141373820
 * name: class_142009098::vf33 (vtable); C name class_142009098__vf33
 * 129 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137383c EnterCriticalSection (import)
 *   0x141373851 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14137387c (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142009098 (slot 33, overrides _purecall) [likely]
 * vtable slots:
 *   slot 33 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: void class_142009098__vf33(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xc8_64 */

struct s_141373820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141373820_32) == 48, "");

struct s_141373820_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141373820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141373820_33) == 24, "");

// 0x141373820 class_142009098__vf33 (129 bytes)
// likely: that there is no result (heuristic)
void class_142009098__vf33(struct class_142009098 *this)
{
    void *v1;
    struct s_141373820_33 *v2;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    v2 = (struct s_141373820_33 *)this->f0x90_64;
    while ((uint64_t)v2 != ((uint64_t)this == 0xffffffffffffff78 ? 0 : (uint64_t)this + 128)) {
        VCALL(v2, 33)(v2) /* likely */;
        v2 = (struct s_141373820_33 *)v2->f0x10_64;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
