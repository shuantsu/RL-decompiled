/* class_141cc7e88::vf99 @ 0x140862c00
 * name: class_141cc7e88::vf99 (vtable); C name class_141cc7e88__vf99
 * 67 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140862c1f sub_14094ce20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cc7e88 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc7e88 vtable_141cc7e88 [code]
 * interface:
 *   signature: f32@xmm0 class_141cc7e88__vf99(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc7e88; /* likely: a class, its layout is in types.h; fields used here: f0x160_32, f0x164_32 */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140862c00 class_141cc7e88__vf99 (67 bytes)
// likely: the result (heuristic)
float class_141cc7e88__vf99(struct class_141cc7e88 *this)
{
    struct s_14094ce20_0 *v1;
    uint128_t v2;

    this->f0x164_32 = 0;
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        this->f0x160_32 = 0;
        return 0.0f;
    }
    v2 = sub_14094ce20(v1);
    this->f0x160_32 = v2;
    return as_f32((uint32_t)v2);
}
