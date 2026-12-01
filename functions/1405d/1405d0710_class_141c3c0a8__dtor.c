/* class_141c3c0a8::~class_141c3c0a8 @ 0x1405d0710
 * name: class_141c3c0a8::~class_141c3c0a8 (vtable); C name class_141c3c0a8__dtor
 * 135 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ca5b0
 * calls:
 *   0x1405d073a int std::uncaught_exceptions(void) (import)
 *   0x1405d075e (indirect)
 *   0x1405d0769 __security_check_cookie
 *   0x1405d0780 class_141c3bf80::class_141c3bf80 (6)
 *   0x1405d0791 _CxxThrowException (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141c3c0a8 g_141c3c0a8 stored
 *   0x14229cab8 g_14229cab8 arg
 * destructor of class_141c3c0a8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141c3c0a8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c0a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x11_8, f0x18_64 */

// 0x1405d0710 class_141c3c0a8__dtor (135 bytes)
// likely: that there is no result (heuristic)
void class_141c3c0a8__dtor(struct class_141c3c0a8 *this)
{
    uint64_t v1;
    void *v2;
    uint64_t local_68;
    uint8_t local_58[64];

    local_68 = (uint64_t)this;
    this->vt = (void *)&g_141c3c0a8;
    v1 = std__uncaught_exceptions() /* likely */;
    if ((uint32_t)v1 == 0) {
        if (this->f0x10_8 != (uint8_t)v1 && this->f0x11_8 == (uint8_t)v1) {
            class_141c3bf80__ctor_6((struct class_141c3bf80 *)local_58, this->f0x8_64);
            _CxxThrowException(local_58, &g_14229cab8) /* likely */;
            __trap("bp");
        }
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    return;
}
