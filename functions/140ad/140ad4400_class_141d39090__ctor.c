/* class_141d39090::class_141d39090 @ 0x140ad4400
 * name: class_141d39090::class_141d39090 (vtable); C name class_141d39090__ctor
 * 140 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad4409 class_141d2e888::class_141d2e888
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d39090 g_141d39090 stored
 * constructor candidate of class_141d39090 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d39090__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39090; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_32, f0xb8_64, f0xc0_64, f0xc8_32, f0xcc_32, f0xd0_32, f0xd4_64 */

struct s_140ab9220_1; /* likely: accessed elsewhere (types.h) */

// 0x140ad4400 class_141d39090__ctor (140 bytes)
// likely: the result (heuristic)
struct class_141d39090 *class_141d39090__ctor(struct class_141d39090 *this, struct s_140ab9220_1 *a2)
{
    uint32_t v1;

    class_141d2e888__ctor((struct class_141d2e888 *)this, a2);
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa8_32 = this->f0xa8_32 & 0xfffffffe;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->vt = (void *)&g_141d39090;
    v1 = this->f0xcc_32 & 0xffffffc2;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xcc_32 = v1 | 2;
    this->f0xc8_32 = 0xffffffff;
    this->f0xd0_32 = 0x41480000;
    this->f0xd4_64 = 0x41c80000;
    return this;
}
