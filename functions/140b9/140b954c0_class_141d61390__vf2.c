/* class_141d61390::vf2 @ 0x140b954c0
 * name: class_141d61390::vf2 (vtable); C name class_141d61390__vf2
 * 32 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b954cd sub_140b8e220
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d61390 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d61390 vtable_141d61390 [code]
 * interface:
 *   signature: i32@rax class_141d61390__vf2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d61390; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_140b8e220_0; /* likely: accessed elsewhere (types.h) */

// 0x140b954c0 class_141d61390__vf2 (32 bytes)
// likely: the result (heuristic)
int32_t class_141d61390__vf2(struct class_141d61390 *this)
{
    struct s_140b8e220_0 *v1;
    uint32_t v2;

    v1 = (struct s_140b8e220_0 *)this->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_140b8e220(v1) << 1;
    return v2;
}
