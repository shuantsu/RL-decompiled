/* class_141d57e98::class_141d57e98 @ 0x140b5cad0
 * name: class_141d57e98::class_141d57e98 (vtable); C name class_141d57e98__ctor
 * 249 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5caec sub_1403a8120
 *   0x140b5cb06 sub_140324820
 *   0x140b5cb25 sub_140324820
 *   0x140b5cb38 sub_1402d35a0
 *   0x140b5cb44 sub_14032ba40
 *   0x140b5cb5c sub_140324820
 *   0x140b5cb7b sub_140324820
 *   0x140b5cb8e sub_1404f6e00
 *   0x140b5cba6 sub_140324820
 * tail calls:
 *   class_141d57408::class_141d57408
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d57e98 g_141d57e98 stored
 * constructor candidate of class_141d57e98 [likely: installs]
 * interface:
 *   signature: void class_141d57e98__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d57e98; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64 */

// 0x140b5cad0 class_141d57e98__ctor (249 bytes)
// likely: that there is no result (heuristic)
void class_141d57e98__ctor(struct class_141d57e98 *this)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141d57e98;
    sub_1403a8120(this);
    this->f0x140_64 = 0;
    v1 = this->f0x138_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x138_64 = 0;
    }
    this->f0x130_64 = 0;
    v2 = this->f0x128_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x128_64 = 0;
    }
    sub_1402d35a0((void *)this + 280);
    sub_14032ba40((void *)this + 264);
    this->f0x100_64 = 0;
    v3 = this->f0xf8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xf8_64 = 0;
    }
    this->f0xf0_64 = 0;
    v4 = this->f0xe8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xe8_64 = 0;
    }
    sub_1404f6e00((void *)this + 216);
    this->f0xc8_64 = 0;
    v5 = this->f0xc0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xc0_64 = 0;
    }
    class_141d57408__ctor((struct class_141d57408 *)this); return;
}
