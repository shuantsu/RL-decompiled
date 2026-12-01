/* class_1420738e0::class_1420738e0 @ 0x141773500
 * name: class_1420738e0::class_1420738e0 (vtable); C name class_1420738e0__ctor
 * 118 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fba00, unwind sub_1419fba0c, unwind sub_1419fba1c
 * calls:
 *   0x141773524 class_142073888::class_142073888
 *   0x141773567 sub_141773380
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420738e0 g_1420738e0 stored
 * constructor candidate of class_1420738e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420738e0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8080_64, f0x8088_64, f0x8090_32, f0x8098_64, f0x80b0_64, f0x80b8_64, f0x80c0_64 */

// 0x141773500 class_1420738e0__ctor (118 bytes)
// likely: the result (heuristic)
struct class_1420738e0 *class_1420738e0__ctor(struct class_1420738e0 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420738e0;
    class_142073888__ctor((struct class_142073888 *)((uint64_t)this + 8));
    this->f0x8080_64 = 0;
    this->f0x8088_64 = 0;
    this->f0x8090_32 = 0xffffffff;
    this->f0x8098_64 = 0;
    this->f0x80b0_64 = 0;
    this->f0x80b8_64 = 0;
    this->f0x80c0_64 = 0;
    sub_141773380((void *)this + 0x80c8);
    return this;
}
