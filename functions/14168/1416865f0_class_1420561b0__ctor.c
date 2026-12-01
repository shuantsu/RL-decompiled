/* class_1420561b0::class_1420561b0 @ 0x1416865f0
 * name: class_1420561b0::class_1420561b0 (vtable); C name class_1420561b0__ctor
 * 140 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141686602 class_142023220::class_142023220
 *   0x14168665b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420561b0 g_1420561b0 stored
 * constructor candidate of class_1420561b0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420561b0__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420561b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xa0_64, f0xc0_32, f0xd0_32, f0xe8_64, f0xf0_32, f0xf8_64, f0x108_64 */

// 0x1416865f0 class_1420561b0__ctor (140 bytes)
// likely: the result (heuristic)
struct class_1420561b0 *class_1420561b0__ctor(struct class_1420561b0 *this)
{
    void *v1;

    class_142023220__ctor((struct class_142023220 *)this);
    this->vt = (void *)&g_1420561b0;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0x108_64 = 0;
    this->f0xc0_32 = 3;
    this->f0xa0_64 = 0;
    this->f0x20_64 = 0;
    this->f0xd0_32 = 0;
    if (((uint8_t)(this->f0xf0_32 >> 6) & 1) != 0) {
        v1 = (void *)this->f0xe8_64;
        VCALL(v1, 2)(v1, (void *)this + 216, this->f0xf8_64) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->f0xf0_32 = 1;
    return this;
}
