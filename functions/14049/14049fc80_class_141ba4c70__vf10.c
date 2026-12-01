/* class_141ba4c70::vf10 @ 0x14049fc80
 * name: class_141ba4c70::vf10 (vtable); C name class_141ba4c70__vf10
 * 127 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049fc95 sub_14057c700
 *   0x14049fca6 sub_140560fb0
 *   0x14049fcb5 sub_140560fb0
 *   0x14049fcc4 sub_140560fb0
 *   0x14049fcd3 sub_140560eb0
 *   0x14049fce8 sub_140560eb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ba4c70 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141ba4c70 vtable_141ba4c70 [code]
 * interface:
 *   signature: i32@rax class_141ba4c70__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14049fc80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049fc80_1) == 20, "");

struct class_141ba4c70; /* likely: a class, its layout is in types.h */

// 0x14049fc80 class_141ba4c70__vf10 (127 bytes)
// likely: the result (heuristic)
int32_t class_141ba4c70__vf10(struct class_141ba4c70 *this, struct s_14049fc80_1 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140560fb0(a2, (void *)this + 286) /* likely */;
    sub_140560fb0(a2, (void *)this + 280) /* likely */;
    sub_140560fb0(a2, (void *)this + 292) /* likely */;
    sub_140560eb0(a2, (void *)this + 298) /* likely */;
    if ((int32_t)a2->f0x10_32 >= 25) {
        sub_140560eb0(a2, (void *)this + 304) /* likely */;
    }
    return v1;
}
