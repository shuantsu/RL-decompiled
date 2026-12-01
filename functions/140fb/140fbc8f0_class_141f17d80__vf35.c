/* class_141f17d80::vf35 @ 0x140fbc8f0
 * name: class_141f17d80::vf35 (vtable); C name class_141f17d80__vf35
 * 61 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbc8ff sub_1410053d0
 *   0x140fbc918 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 35, overrides sub_141005330; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 35 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 35 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: i8@rax class_141f17d80__vf35(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

// 0x140fbc8f0 class_141f17d80__vf35 (61 bytes)
// likely: the result (heuristic)
int8_t class_141f17d80__vf35(struct class_141f17d80 *this)
{
    uint64_t v1, v3;
    void *v2;

    v1 = sub_1410053d0(this, 1);
    v2 = (void *)this->f0x78_64;
    if (v2 != NULL) {
        v3 = VCALL(v2, 35)(v2, 1) /* likely */;
        v1 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
    }
    return v1;
}
