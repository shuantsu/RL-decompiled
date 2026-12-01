/* class_141e34ed8::class_141e34ed8 @ 0x140d9f550
 * name: class_141e34ed8::class_141e34ed8 (vtable); C name class_141e34ed8__ctor
 * 111 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9f567 class_141b72ed8::class_141b72ed8 (2)
 *   0x140d9f571 class_141c070c0::class_141c070c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e34ed8 g_141e34ed8 stored
 *   0x141e35148 g_141e35148 stored
 * constructor candidate of class_141e34ed8 [likely: installs]
 * interface:
 *   signature: void class_141e34ed8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e34ed8; /* likely: a class, its layout is in types.h; fields used here: f0xd8_32, f0xe0_64, f0xf8_32, f0x100_64, f0x118_32, f0x120_64 */

// 0x140d9f550 class_141e34ed8__ctor (111 bytes)
// likely: that there is no result (heuristic)
void class_141e34ed8__ctor(struct class_141e34ed8 *this)
{
    void *v1;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        v1 = (void *)this + 96;
        class_141c070c0__ctor((struct class_141c070c0 *)v1);
        this->vt = (void *)&g_141e34ed8;
        *(ptr_u *)v1 = (void *)&g_141e35148;
        this->f0xd8_32 = 0;
        this->f0xe0_64 = 0;
        this->f0xf8_32 = 0;
        this->f0x100_64 = 0;
        this->f0x118_32 = 0;
        this->f0x120_64 = 0;
    }
    return;
}
