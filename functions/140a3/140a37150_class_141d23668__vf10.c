/* class_141d23668::vf10 @ 0x140a37150
 * name: class_141d23668::vf10 (vtable); C name class_141d23668__vf10
 * 195 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3716a sub_14057c700
 *   0x140a3717b sub_140945220
 *   0x140a3718e sub_140a37eb0
 *   0x140a3719d sub_140560eb0
 *   0x140a371ac sub_1409ac920
 *   0x140a371bb sub_140560eb0
 *   0x140a371ca sub_140560eb0
 *   0x140a371d9 sub_140560eb0
 *   0x140a371e8 sub_140560eb0
 *   0x140a371f7 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d23668 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141d23668 vtable_141d23668 [code]
 * interface:
 *   signature: i32@rax class_141d23668__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d23668; /* likely: a class, its layout is in types.h */

// 0x140a37150 class_141d23668__vf10 (195 bytes)
// likely: the result (heuristic)
int32_t class_141d23668__vf10(struct class_141d23668 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14057c700(this, a2);
    v2 = (uint32_t)sub_140945220(a2, (void *)this + 280) | (uint32_t)v1;
    sub_140a37eb0((void *)this + 320, a2);
    sub_140560eb0(a2, (void *)this + 404) /* likely */;
    sub_1409ac920(a2, (void *)this + 416);
    sub_140560eb0(a2, (void *)this + 1048) /* likely */;
    sub_140560eb0(a2, (void *)this + 1054) /* likely */;
    sub_140560eb0(a2, (void *)this + 1060) /* likely */;
    sub_140560eb0(a2, (void *)this + 1066) /* likely */;
    sub_140560eb0(a2, (void *)this + 1072) /* likely */;
    return v2;
}
