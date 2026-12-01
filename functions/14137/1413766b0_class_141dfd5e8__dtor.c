/* class_141dfd5e8::~class_141dfd5e8 @ 0x1413766b0
 * name: class_141dfd5e8::~class_141dfd5e8 (vtable); C name class_141dfd5e8__dtor
 * 38 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfd5e8 g_141dfd5e8 stored
 *   0x14251fc20 g_14251fc20 read|write 8
 * destructor of class_141dfd5e8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141dfd5e8__dtor(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd5e8; /* likely: a class, its layout is in types.h */

// 0x1413766b0 class_141dfd5e8__dtor (38 bytes)
// likely: that there is no result (heuristic)
void class_141dfd5e8__dtor(struct class_141dfd5e8 *this)
{
    this->vt = (void *)&g_141dfd5e8;
    if ((uint64_t)this == *(uint64_u *)&g_14251fc20) {
        *(uint64_u *)&g_14251fc20 = 0;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
