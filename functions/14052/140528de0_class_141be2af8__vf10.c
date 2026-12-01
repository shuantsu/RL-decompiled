/* class_141be2af8::vf10 @ 0x140528de0
 * name: class_141be2af8::vf10 (vtable); C name class_141be2af8__vf10
 * 195 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140528dfa sub_14057c700
 *   0x140528e0b sub_140945220
 *   0x140528e1e sub_140560eb0
 *   0x140528e2d sub_1409ac920
 *   0x140528e3c sub_140560fb0
 *   0x140528e4b sub_140560eb0
 *   0x140528e5a sub_140560eb0
 *   0x140528e69 sub_140560eb0
 *   0x140528e78 sub_140560eb0
 *   0x140528e87 sub_140560fb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be2af8 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141be2af8 vtable_141be2af8 [code]
 * interface:
 *   signature: i32@rax class_141be2af8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141be2af8; /* likely: a class, its layout is in types.h */

// 0x140528de0 class_141be2af8__vf10 (195 bytes)
// likely: the result (heuristic)
int32_t class_141be2af8__vf10(struct class_141be2af8 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14057c700(this, a2);
    v2 = (uint32_t)sub_140945220(a2, (void *)this + 280) | (uint32_t)v1;
    sub_140560eb0(a2, (void *)this + 320) /* likely */;
    sub_1409ac920(a2, (void *)this + 328);
    sub_140560fb0(a2, (void *)this + 960) /* likely */;
    sub_140560eb0(a2, (void *)this + 966) /* likely */;
    sub_140560eb0(a2, (void *)this + 972) /* likely */;
    sub_140560eb0(a2, (void *)this + 978) /* likely */;
    sub_140560eb0(a2, (void *)this + 984) /* likely */;
    sub_140560fb0(a2, (void *)this + 990) /* likely */;
    return v2;
}
