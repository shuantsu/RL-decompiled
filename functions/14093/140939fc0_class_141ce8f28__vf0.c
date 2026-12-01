/* class_141ce8f28::vf0 @ 0x140939fc0
 * name: class_141ce8f28::vf0 (vtable); C name class_141ce8f28__vf0
 * 137 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140939fe0 sub_140937ae0
 *   0x140939ff1 sub_140937ae0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce8f28 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141ce8f28 vtable_141ce8f28 [code]
 * interface:
 *   signature: i64@rax class_141ce8f28__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8f28; /* likely: a class, its layout is in types.h */

// 0x140939fc0 class_141ce8f28__vf0 (137 bytes)
// likely: the result (heuristic)
void *class_141ce8f28__vf0(struct class_141ce8f28 *this, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint8_t local_28[16];

    v1 = (void *)this + 16;
    v2 = sub_140937ae0(v1, a3 + 40);
    if (v2 != 0) {
        v3 = *(uint128_u *)(v2 + 16);
        *(uint128_u *)local_28 = *(uint128_u *)v2;
    } else {
        v4 = sub_140937ae0(v1, a3 + 24);
        if (v4 != 0) {
            v3 = *(uint128_u *)(v4 + 16);
            *(uint128_u *)local_28 = *(uint128_u *)v4;
        } else {
            *(uint32_u *)local_28 = 5;
            *(uint64_u *)&local_28[8] = v4;
            v3 = 0;
        }
    }
    *(uint128_u *)a2 = *(uint128_u *)local_28;
    *(uint128_u *)(a2 + 16) = v3;
    return a2;
}
