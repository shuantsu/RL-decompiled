/* class_1420813d8::class_1420813d8 @ 0x141813d40
 * name: class_1420813d8::class_1420813d8 (vtable); C name class_1420813d8__ctor
 * 175 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe2f0
 * calls:
 *   0x141813d7a class_142076bf0::class_142076bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071008 g_142071008 stored
 *   0x1420813d8 g_1420813d8 stored
 *   0x142081448 g_142081448 stored
 * constructor candidate of class_1420813d8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420813d8__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420813d8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_64, f0x40_32 */

struct class_142081468; /* likely: a class, its layout is in types.h */

// 0x141813d40 class_1420813d8__ctor (175 bytes)
// likely: the result (heuristic)
struct class_1420813d8 *class_1420813d8__ctor(struct class_1420813d8 *this, struct class_142081468 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v5;
    void *v6;
    uint64_t local_28;

    v1 = a9;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = a5;
    local_28 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142071008;
    v6 = (void *)this + 8;
    class_142076bf0__ctor((struct class_142076bf0 *)v6);
    this->vt = (void *)&g_1420813d8;
    *(ptr_u *)v6 = (void *)&g_142081448;
    this->f0x20_32 = a3;
    this->f0x24_32 = a4;
    this->f0x28_32 = v5;
    this->f0x2c_32 = v4;
    this->f0x30_32 = v3;
    this->f0x34_32 = v2;
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_32 = v1;
    return this;
}
