/* class_141bd2a28::vf10 @ 0x1404eb940
 * name: class_141bd2a28::vf10 (vtable); C name class_141bd2a28__vf10
 * 259 bytes, 5 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eb960 sub_14057c700
 *   0x1404eb97a sub_140560fb0
 *   0x1404eb993 sub_140560eb0
 *   0x1404eb9a2 sub_140560eb0
 *   0x1404eb9b1 sub_140560eb0
 *   0x1404eb9c0 sub_140560eb0
 *   0x1404eb9cf sub_140560eb0
 *   0x1404eb9de sub_140560eb0
 *   0x1404eb9ed sub_140560eb0
 *   0x1404eb9fc sub_140560eb0
 *   0x1404eba0b sub_140560eb0
 *   0x1404eba20 sub_140560eb0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd2a28 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141bd2a28 vtable_141bd2a28 [code]
 * interface:
 *   signature: i32@rax class_141bd2a28__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404eb940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eb940_1) == 20, "");

struct class_141bd2a28; /* likely: a class, its layout is in types.h */

// 0x1404eb940 class_141bd2a28__vf10 (259 bytes)
// likely: the result (heuristic)
int32_t class_141bd2a28__vf10(struct class_141bd2a28 *this, struct s_1404eb940_1 *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = sub_14057c700(this, a2);
    v2 = (void *)this + 280;
    v3 = 2;
    do {
        sub_140560fb0(a2, v2) /* likely */;
        v2 = v2 + 6;
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_140560eb0(a2, (void *)this + 310) /* likely */;
    sub_140560eb0(a2, (void *)this + 316) /* likely */;
    sub_140560eb0(a2, (void *)this + 322) /* likely */;
    sub_140560eb0(a2, (void *)this + 328) /* likely */;
    sub_140560eb0(a2, (void *)this + 334) /* likely */;
    sub_140560eb0(a2, (void *)this + 340) /* likely */;
    sub_140560eb0(a2, (void *)this + 346) /* likely */;
    sub_140560eb0(a2, (void *)this + 352) /* likely */;
    sub_140560eb0(a2, (void *)this + 358) /* likely */;
    if ((int32_t)a2->f0x10_32 >= 27) {
        sub_140560eb0(a2, (void *)this + 364) /* likely */;
    }
    return v1;
}
