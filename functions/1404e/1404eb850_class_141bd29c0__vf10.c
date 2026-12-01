/* class_141bd29c0::vf10 @ 0x1404eb850
 * name: class_141bd29c0::vf10 (vtable); C name class_141bd29c0__vf10
 * 227 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eb86a sub_14057c700
 *   0x1404eb87b sub_140560fb0
 *   0x1404eb88a sub_140560eb0
 *   0x1404eb899 sub_140560eb0
 *   0x1404eb8a8 sub_140560eb0
 *   0x1404eb8b7 sub_140560eb0
 *   0x1404eb8c6 sub_140560eb0
 *   0x1404eb8d5 sub_140560eb0
 *   0x1404eb8e4 sub_140560eb0
 *   0x1404eb8f3 sub_140560eb0
 *   0x1404eb902 sub_140560eb0
 *   0x1404eb917 sub_140560eb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd29c0 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141bd29c0 vtable_141bd29c0 [code]
 * interface:
 *   signature: i32@rax class_141bd29c0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404eb850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eb850_1) == 20, "");

struct class_141bd29c0; /* likely: a class, its layout is in types.h */

// 0x1404eb850 class_141bd29c0__vf10 (227 bytes)
// likely: the result (heuristic)
int32_t class_141bd29c0__vf10(struct class_141bd29c0 *this, struct s_1404eb850_1 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140560fb0(a2, (void *)this + 280) /* likely */;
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
