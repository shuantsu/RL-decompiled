/* class_141beaab0::vf81 @ 0x14053b940
 * name: class_141beaab0::vf81 (vtable); C name class_141beaab0__vf81
 * 110 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053b95c sub_140337a40
 *   0x14053b981 sub_140398300
 *   0x14053b99a sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141be4188 u"%s (%d)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141beaab0 (slot 81, overrides class_141be9200::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141beaab0 vtable_141beaab0 [code]
 * interface:
 *   signature: i64@rax class_141beaab0__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141beaab0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xa0_32 */

struct s_140337a40_0; /* likely: accessed elsewhere (types.h) */

// 0x14053b940 class_141beaab0__vf81 (110 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141beaab0__vf81(struct class_141beaab0 *this, struct s_140398300_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = this->f0xa0_32;
    sub_140337a40(this->f0x50_64, &local_20);
    sub_140398300(a2, u"%s (%d)", *(uint32_u *)local_18 != 0 ? local_20 : (uint64_t)&g_141a682c0, v1) /* likely */;
    *(uint64_u *)local_18 = 0;
    v2 = local_20;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return a2;
}
