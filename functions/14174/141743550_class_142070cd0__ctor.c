/* class_142070cd0::class_142070cd0 @ 0x141743550
 * name: class_142070cd0::class_142070cd0 (vtable); C name class_142070cd0__ctor
 * 77 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141743559 class_142070cb0::class_142070cb0
 *   0x141743574 sub_1417429c0
 *   0x141743588 sub_1417429c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070cd0 g_142070cd0 stored
 * constructor candidate of class_142070cd0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142070cd0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070cd0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x88_8 */

struct s_1417435a0_1; /* likely: accessed elsewhere (types.h) */

// 0x141743550 class_142070cd0__ctor (77 bytes)
// likely: the result (heuristic)
struct class_142070cd0 *class_142070cd0__ctor(struct class_142070cd0 *this, struct s_1417435a0_1 *a2)
{
    void *v1;

    class_142070cb0__ctor((struct class_142070cb0 *)this, a2);
    v1 = (void *)(this->f0x10_64 + 80);
    this->vt = (void *)&g_142070cd0;
    sub_1417429c0((void *)this + 120, v1);
    sub_1417429c0((void *)this + 128, this->f0x10_64 + 80);
    this->f0x88_8 = 255;
    return this;
}
