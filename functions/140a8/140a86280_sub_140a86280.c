/* sub_140a86280 @ 0x140a86280
 * 281 bytes, 17 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a86305 (indirect)
 *   0x140a8631d (indirect)
 *   0x140a86350 (indirect)
 *   0x140a86379 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a86382 sub_140a744c0
 *   0x140a86387 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 *   0x1424f2860 g_1424f2860 read 8
 *   0x1424f2868 g_1424f2868 read 8
 *   0x1424f2874 g_1424f2874 read 4
 * class: class_141d2a260 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140a86280(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2a260; /* likely: a class, its layout is in types.h; fields used here: f0x3e8_32, f0x3f0_64, f0x3f8_64, f0x400_64 */

// 0x140a86280 sub_140a86280 (281 bytes)
// likely: that there is no result (heuristic)
void sub_140a86280(struct class_141d2a260 *this, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6;
    void *v5, *v7, *v8, *v9;

    v1 = a5;
    v2 = a6;
    this->f0x3e8_32 = this->f0x3e8_32 + 1;
    v3 = *(uint64_u *)&g_1424f2860;
    v4 = a3 == 2 ? v3 : *(uint64_u *)&g_1424f2868;
    if (v4 != *(uint64_u *)&g_1424f2868 || *(uint32_u *)&g_1424f2874 == 0) {
        if (v4 != 0) goto L_b6;
    } else {
        v4 = 0;
    }
    if (v3 != 0) {
        v4 = a4 != 0 ? v3 : v4;
    }
L_b6:
    v5 = (void *)this->f0x3f0_64;
    v6 = a2 == 0 ? v4 : 0;
    this->f0x3f8_64 = v6;
    if (v6 == 0) {
        if (v5 != NULL) {
            v7 = *(ptr_u *)&g_1424f2850;
            VCALL(v7, 2)(v7, v5) /* likely */;
            this->f0x3f0_64 = 0;
        }
        if (v1 != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140a744c0((void *)this + 8);
            AK__TempAlloc__DumpTempAllocsToFile();
            this->f0x3e8_32 = this->f0x3e8_32 - 1;
        }
        return;
    }
    if (v5 == NULL) {
        if (v2 == (uint32_t)(uint64_t)v5) {
            v8 = (void *)this->f0x3f8_64;
            this->f0x400_64 = 0;
            VCALL(v8, 3)(v8, this) /* likely */; return;
        }
        v9 = *(ptr_u *)&g_1424f2850;
        v5 = (void *)VCALL(v9, 1)(v9, 1, 0) /* likely */;
        this->f0x3f0_64 = (uint64_t)v5;
        if (v5 == NULL) {
            v8 = (void *)this->f0x3f8_64;
            this->f0x400_64 = 0;
            VCALL(v8, 3)(v8, this) /* likely */; return;
        }
    }
    VCALL(v5, 3)(v5) /* likely */;
    v8 = (void *)this->f0x3f8_64;
    this->f0x400_64 = 0;
    VCALL(v8, 3)(v8, this) /* likely */; return;
}
