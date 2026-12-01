/* class_142010d80::class_142010d80 @ 0x1413d1890
 * name: class_142010d80::class_142010d80 (vtable); C name class_142010d80__ctor
 * 186 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d18c3 class_142010a78::class_142010a78
 *   0x1413d18e5 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142010d80 g_142010d80 stored
 *   0x142011150 g_142011150 stored
 * constructor candidate of class_142010d80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142010d80__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x6a_16, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_8, f0xc8_64, f0xd0_64 */

// 0x1413d1890 class_142010d80__ctor (186 bytes)
// likely: the result (heuristic)
struct class_142010d80 *class_142010d80__ctor(struct class_142010d80 *this, struct s_14135f680_0 *a2, void *a3, void *a4, uint64_t a5)
{
    *(uint32_u *)&a5 = *(uint32_u *)a5;
    class_142010a78__ctor((struct class_142010a78 *)this, a3, a4, &a5);
    this->vt = (void *)&g_142010d80;
    this->f0x18_64 = (uint64_t)&g_142011150;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0xb0_64 = (uint64_t)a2;
    this->f0x6a_16 = this->f0x6a_16 | 0x80;
    this->f0xb8_64 = 16;
    this->f0xc0_8 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0x98_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xa0_64 = 0;
    return this;
}
