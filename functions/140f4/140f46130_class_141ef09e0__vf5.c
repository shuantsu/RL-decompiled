/* class_141ef09e0::vf5 @ 0x140f46130
 * name: class_141ef09e0::vf5 (vtable); C name class_141ef09e0__vf5
 * 241 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f4617b (indirect)
 *   0x140f46195 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f4619e sub_140eea0e0
 *   0x140f461a3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f461e4 (indirect)
 *   0x140f461fc (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 *   0x1424f2860 g_1424f2860 read 8
 *   0x1424f2868 g_1424f2868 read 8
 *   0x1424f2874 g_1424f2874 read 4
 * class: class_141ef09e0 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141ef09e0 vtable_141ef09e0 [code]
 * interface:
 *   signature: void class_141ef09e0__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140f1ea20 at 0x140f1eb5a, through class_141ef09e0::vf5
 */
struct class_141ef09e0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x88_64, f0x90_64, f0x98_64 */

// 0x140f46130 class_141ef09e0__vf5 (241 bytes)
// likely: that there is no result (heuristic)
void class_141ef09e0__vf5(struct class_141ef09e0 *this)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;

    this->f0x80_32 = this->f0x80_32 + 1;
    v1 = *(uint64_u *)&g_1424f2860;
    if (v1 != *(uint64_u *)&g_1424f2868 || *(uint32_u *)&g_1424f2874 == 0) {
        v2 = (void *)this->f0x88_64;
        this->f0x90_64 = v1;
        if (v1 != 0) {
            if (v2 == NULL) {
                v3 = *(ptr_u *)&g_1424f2850;
                v2 = (void *)VCALL(v3, 1)(v3, 1, 0) /* likely */;
                this->f0x88_64 = (uint64_t)v2;
                if (v2 == NULL) {
                    v4 = (void *)this->f0x90_64;
                    this->f0x98_64 = 0;
                    VCALL(v4, 3)(v4, this) /* likely */; return;
                }
            }
            VCALL(v2, 3)(v2) /* likely */;
            v4 = (void *)this->f0x90_64;
            this->f0x98_64 = 0;
            VCALL(v4, 3)(v4, this) /* likely */; return;
        }
    } else {
        v2 = (void *)this->f0x88_64;
        this->f0x90_64 = 0;
    }
    if (v2 != NULL) {
        v5 = *(ptr_u *)&g_1424f2850;
        VCALL(v5, 2)(v5, v2) /* likely */;
        this->f0x88_64 = 0;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140eea0e0((void *)this + 8);
    AK__TempAlloc__DumpTempAllocsToFile();
    this->f0x80_32 = this->f0x80_32 - 1;
    return;
}
