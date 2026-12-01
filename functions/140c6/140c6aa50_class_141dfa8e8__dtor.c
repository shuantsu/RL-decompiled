/* class_141dfa8e8::~class_141dfa8e8 @ 0x140c6aa50
 * name: class_141dfa8e8::~class_141dfa8e8 (vtable); C name class_141dfa8e8__dtor
 * 176 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6aa72 sub_140cd59e0
 *   0x140c6aa8e (indirect)
 *   0x140c6aaaa sub_14135f760
 *   0x140c6aac1 (indirect)
 *   0x140c6aad3 sub_14135f760
 *   0x140c6aaea (indirect)
 * tail calls:
 *   class_1420088f8::~class_1420088f8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa868 g_141dfa868 stored
 *   0x141dfa8e8 g_141dfa8e8 stored
 *   0x141dfa960 g_141dfa960 arg|stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_141dfa8e8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141dfa8e8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa8e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x138_64, f0x140_64, f0x180_64, f0x188_64, f0x1f0_64 */

// 0x140c6aa50 class_141dfa8e8__dtor (176 bytes)
// likely: that there is no result (heuristic)
void class_141dfa8e8__dtor(struct class_141dfa8e8 *this)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    this->vt = (void *)&g_141dfa8e8;
    this->f0x8_64 = (uint64_t)&g_141dfa960;
    sub_140cd59e0(this);
    v1 = this->f0x1f0_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 228)(v2, v1) /* likely */;
    }
    this->f0x180_64 = (uint64_t)&g_141dfa868;
    sub_14135fde0((void *)this + 416);
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, this->f0x188_64) /* likely */;
    this->f0x138_64 = (uint64_t)&g_141dfa868;
    sub_14135fde0((void *)this + 344);
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, this->f0x140_64) /* likely */;
    class_1420088f8__dtor((struct class_1420088f8 *)this); return;
}
