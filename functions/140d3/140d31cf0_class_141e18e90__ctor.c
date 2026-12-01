/* class_141e18e90::class_141e18e90 @ 0x140d31cf0
 * name: class_141e18e90::class_141e18e90 (vtable); C name class_141e18e90__ctor
 * 74 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d31cfd class_141b91990::class_141b91990 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b91cb8 g_141b91cb8 addr|stored
 *   0x141e18e90 g_141e18e90 stored
 * constructor candidate of class_141e18e90 [likely: installs]
 * interface:
 *   signature: void class_141e18e90__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e18e90; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xb1e4_32, f0xb1f8_16 */

// 0x140d31cf0 class_141e18e90__ctor (74 bytes)
// likely: that there is no result (heuristic)
void class_141e18e90__ctor(struct class_141e18e90 *this)
{
    if (this != NULL) {
        class_141b91990__ctor_2((struct class_141b91990 *)this);
        *(uint128_u *)&this->f0xb1f8_16 = 0;
        this->f0xb1f8_16 = 2;
        this->vt = (void *)&g_141e18e90;
        this->f0x60_64 = (uint64_t)&g_141b91cb8;
        this->f0xb1e4_32 = 1;
    }
    return;
}
