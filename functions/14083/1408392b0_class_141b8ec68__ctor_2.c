/* class_141b8ec68::class_141b8ec68 (2) @ 0x1408392b0
 * name: class_141b8ec68::class_141b8ec68 (2) (vtable); C name class_141b8ec68__ctor_2
 * 106 bytes, 3 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b8ec68 g_141b8ec68 stored
 * constructor candidate of class_141b8ec68 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b8ec68__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8ec68; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct class_141d59758; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x84_8 */

// 0x1408392b0 class_141b8ec68__ctor_2 (106 bytes)
// likely: the result (heuristic)
struct class_141b8ec68 *class_141b8ec68__ctor_2(struct class_141b8ec68 *this, struct class_141d59758 *a2)
{
    uint32_t v1, v2;

    this->vt = (void *)&g_141b8ec68;
    if (a2 == NULL) {
        v1 = (this->f0x8_32 & 0xfffffff0) ^ 4;
        this->f0x8_32 = v1;
        this->f0x8_32 = (v1 & 0x10) ^ v1;
        return this;
    }
    v2 = (((uint32_t)a2->f0x84_8 & 7) ^ (this->f0x8_32 & 0xfffffff8)) & 0xfffffff7;
    this->f0x8_32 = v2;
    this->f0x8_32 = (((a2->f0x60_32 >> 3 << 4) ^ v2) & 0x10) ^ v2;
    return this;
}
