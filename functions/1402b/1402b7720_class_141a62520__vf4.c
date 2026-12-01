/* class_141a62520::vf4 @ 0x1402b7720
 * name: class_141a62520::vf4 (vtable); C name class_141a62520__vf4
 * 239 bytes, 4 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b7791 sub_1402bb500
 *   0x1402b77bb sub_1402bbe20
 *   0x1402b77c2 sub_1402bbe20
 *   0x1402b77ec sub_1402bb500
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62520 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141a62520 vtable_141a62520 [code]
 * interface:
 *   signature: void class_141a62520__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x5a1_8 */

struct s_1402bb500_1; /* likely: accessed elsewhere (types.h) */

// 0x1402b7720 class_141a62520__vf4 (239 bytes)
// likely: that there is no result (heuristic)
void class_141a62520__vf4(struct class_141a62520 *this, struct s_1402bb500_1 *a2)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2, v6, v7, v8, v9, v10;

    v1 = (void *)this->f0x28_64;
    v2 = this->f0x30_64;
    v3 = v1 + 368;
    v4 = v1 + 16;
    v5 = v1 + 352;
    v6 = v2 + 368;
    v7 = v2 + 352;
    v8 = v2 + 16;
    if (this->f0x5a1_8 == 0) {
        v9 = sub_1402bbe20(this, a2, 0, v4, v8, v5, v7, v3, v6);
        sub_1402bb500(this, a2, (uint32_t)v9, v4, v8, v5, v7, v3, v6);
    } else {
        v10 = sub_1402bb500(this, a2, 0, v4, v8, v5, v7, v3, v6);
        sub_1402bbe20(this, a2, (uint32_t)v10, v4, v8, v5, v7, v3, v6);
    }
    return;
}
