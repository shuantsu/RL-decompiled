/* class_141f1d020::vf7 @ 0x141035560
 * name: class_141f1d020::vf7 (vtable); C name class_141f1d020__vf7
 * 63 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141035566 sub_1410220c0
 *   0x141035576 sub_140fbb240
 *   0x141035591 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1d020 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1d020 vtable_141f1d020 [code]
 * interface:
 *   signature: i32@rax class_141f1d020__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d020; /* likely: a class, its layout is in types.h */

struct s_141035560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141035560_32) == 40, "");

// 0x141035560 class_141f1d020__vf7 (63 bytes)
// likely: the result (heuristic)
int32_t class_141f1d020__vf7(struct class_141f1d020 *this)
{
    struct s_141035560_32 *v1;
    uint32_t v2;

    v1 = (struct s_141035560_32 *)sub_1410220c0(this);
    if (v1 != NULL) {
        sub_140fbb240(v1);
        v2 = v1->f0x24_32;
        v1->f0x24_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(&v1->f0x10_64, 3)((void *)v1 + 16) /* likely */;
        }
    }
    return 1;
}
