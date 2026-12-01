/* class_1420087e8::~class_1420087e8 (deleting) @ 0x141366b90
 * name: class_1420087e8::~class_1420087e8 (deleting) (vtable); C name class_1420087e8__deleting_dtor
 * 132 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141366ba8 sub_14135f700
 *   0x141366bb9 (indirect)
 *   0x141366bca class_141dfa7f0::~class_141dfa7f0
 *   0x141366be8 (indirect)
 *   0x141366c01 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420087d8 g_1420087d8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420087e8 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x1420087e8 vtable_1420087e8 [code]
 * interface:
 *   signature: i64@rax class_1420087e8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420087e8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x58_64, f0x60_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141366b90 class_1420087e8__deleting_dtor (132 bytes)
// likely: the result (heuristic)
struct class_1420087e8 *class_1420087e8__deleting_dtor(struct class_1420087e8 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    void *v2, *v3;

    v1 = (struct s_14135f700_0 *)this->f0x60_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    this->f0x10_64 = (uint64_t)&g_1420087d8;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
