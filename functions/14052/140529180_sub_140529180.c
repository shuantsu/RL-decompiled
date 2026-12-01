/* sub_140529180 @ 0x140529180
 * 242 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052919a sub_14057c700
 *   0x1405291ae sub_140a89850
 *   0x1405291ba sub_140560eb0
 *   0x1405291c6 sub_140560eb0
 *   0x1405291d2 sub_140560eb0
 *   0x1405291de sub_140560eb0
 *   0x1405291ed sub_140560fb0
 *   0x1405291fc sub_140560eb0
 *   0x14052920b sub_140560eb0
 *   0x14052921a sub_140560eb0
 *   0x140529229 sub_140560eb0
 *   0x140529238 sub_140560eb0
 *   0x140529247 sub_140560eb0
 *   0x140529256 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be2c50 slot 10, class_141be2cc8 slot 10
 * vtable slots:
 *   slot 10 of 0x141be2c50 vtable_141be2c50 [code]
 *   slot 10 of 0x141be2cc8 vtable_141be2cc8 [code]
 * interface:
 *   signature: i32@rax sub_140529180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x140529180 sub_140529180 (242 bytes)
// likely: the result (heuristic)
int32_t sub_140529180(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(a1, a2);
    sub_140a89850(a2, (void *)a1 + 312) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 420) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 426) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 432) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 438) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 444) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 450) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 456) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 462) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 484) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 490) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 472) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 478) /* likely */;
    return v1;
}
