/* class_141a62750::vf17 @ 0x1402bbdb0
 * name: class_141a62750::vf17 (vtable); C name class_141a62750__vf17
 * 102 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402bbdee sub_1402c5800
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: v128@xmm0 class_141a62750__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c5800_1; /* likely: accessed elsewhere (types.h) */

struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x13c_32, f0x148_64 */

struct s_1402c5800_0; /* likely: accessed elsewhere (types.h) */

// 0x1402bbdb0 class_141a62750__vf17 (102 bytes)
// likely: the result (heuristic)
uint128_t class_141a62750__vf17(struct class_141a62750 *this, struct s_1402c5800_1 *a2)
{
    uint128_t v1;
    uint64_t v2;
    int32_t v3, v4;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)this + 352) = v1;
    if ((int32_t)this->f0x13c_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v1 = sub_1402c5800(*(uint64_u *)(this->f0x148_64 + v2), a2);
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < (int32_t)this->f0x13c_32);
    }
    return v1;
}
