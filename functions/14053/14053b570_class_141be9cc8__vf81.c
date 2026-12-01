/* class_141be9cc8::vf81 @ 0x14053b570
 * name: class_141be9cc8::vf81 (vtable); C name class_141be9cc8__vf81
 * 118 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053b58f sub_140337a40
 *   0x14053b5b9 sub_140398300
 *   0x14053b5d2 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141be42b0 u"%s (%3.0f)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141be9cc8 (slot 81, overrides class_141be9200::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141be9cc8 vtable_141be9cc8 [code]
 * interface:
 *   signature: i64@rax class_141be9cc8__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141be9cc8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x98_32 */

struct s_140337a40_0; /* likely: accessed elsewhere (types.h) */

// 0x14053b570 class_141be9cc8__vf81 (118 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141be9cc8__vf81(struct class_141be9cc8 *this, struct s_140398300_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_30;
    uint8_t local_28[8];

    v1 = this->f0x98_32;
    sub_140337a40(this->f0x50_64, &local_30);
    sub_140398300(a2, u"%s (%3.0f)", *(uint32_u *)local_28 != 0 ? local_30 : (uint64_t)&g_141a682c0, (uint64_t)v_fconvert32to64x2((uint64_t)v1)) /* likely */;
    *(uint64_u *)local_28 = 0;
    v2 = local_30;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return a2;
}
