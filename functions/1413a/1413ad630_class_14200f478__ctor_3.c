/* class_14200f478::class_14200f478 (3) @ 0x1413ad630
 * name: class_14200f478::class_14200f478 (3) (vtable); C name class_14200f478__ctor_3
 * 62 bytes, 5 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14200f478 g_14200f478 stored
 * constructor candidate of class_14200f478 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200f478__ctor_3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f718; /* likely: a class, its layout is in types.h */

struct class_14200f478; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x18_64, f0x20_64 */

// 0x1413ad630 class_14200f478__ctor_3 (62 bytes)
// likely: the result (heuristic)
struct class_14200f478 *class_14200f478__ctor_3(struct class_14200f478 *this, struct class_14200f718 *a2, void *a3)
{
    uint64_t v1;

    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_14200f478;
    this->f0x10_8 = 0;
    this->f0x18_64 = (uint64_t)a3;
    if (a3 == NULL) {
        this->f0x20_64 = 0;
        return this;
    }
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a3 + v1) != 0);
    this->f0x20_64 = v1;
    return this;
}
