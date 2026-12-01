/* class_142088c48::vf48 @ 0x141837610
 * name: class_142088c48::vf48 (vtable); C name class_142088c48__vf48
 * 85 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141837620 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142088c48 (slot 48, introduced)
 * vtable slots:
 *   slot 48 of 0x142088c48 vtable_142088c48 [code]
 * interface:
 *   signature: i64@rax class_142088c48__vf48(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142088c48; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x141837610 class_142088c48__vf48 (85 bytes)
// likely: the result (heuristic)
void *class_142088c48__vf48(struct class_142088c48 *this, void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8;

    v1 = (void *)this->f0x28_64;
    v2 = VCALL(v1, 133)(v1) /* likely */;
    v3 = *(uint128_u *)(v2 + 16);
    *(uint128_u *)a2 = *(uint128_u *)v2;
    v4 = *(uint128_u *)(v2 + 32);
    *(uint128_u *)(a2 + 16) = v3;
    v5 = *(uint128_u *)(v2 + 48);
    *(uint128_u *)(a2 + 32) = v4;
    v6 = *(uint128_u *)(v2 + 64);
    *(uint128_u *)(a2 + 48) = v5;
    v7 = *(uint128_u *)(v2 + 80);
    *(uint128_u *)(a2 + 64) = v6;
    v8 = *(uint128_u *)(v2 + 96);
    *(uint128_u *)(a2 + 80) = v7;
    *(uint128_u *)(a2 + 96) = v8;
    return a2;
}
