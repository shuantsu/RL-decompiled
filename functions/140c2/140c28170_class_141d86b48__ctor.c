/* class_141d86b48::class_141d86b48 @ 0x140c28170
 * name: class_141d86b48::class_141d86b48 (vtable); C name class_141d86b48__ctor
 * 79 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c28187 class_141b72ed8::class_141b72ed8 (2)
 *   0x140c2819a class_141c070c0::class_141c070c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d868d8 g_141d868d8 stored
 *   0x141d86b48 g_141d86b48 stored
 *   0x141d86db8 g_141d86db8 addr|stored
 * constructor candidate of class_141d86b48 [likely: installs]
 * interface:
 *   signature: void class_141d86b48__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d86b48; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

// 0x140c28170 class_141d86b48__ctor (79 bytes)
// likely: that there is no result (heuristic)
void class_141d86b48__ctor(struct class_141d86b48 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141d868d8;
        class_141c070c0__ctor((struct class_141c070c0 *)&this->f0x78_64);
        this->vt = (void *)&g_141d86b48;
        this->f0x78_64 = (uint64_t)&g_141d86db8;
    }
    return;
}
