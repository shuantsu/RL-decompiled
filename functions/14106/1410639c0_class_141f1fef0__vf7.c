/* class_141f1fef0::vf7 @ 0x1410639c0
 * name: class_141f1fef0::vf7 (vtable); C name class_141f1fef0__vf7
 * 88 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410639cd sub_1410220c0
 *   0x1410639ea sub_1410332e0
 *   0x141063a05 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1fef0 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1fef0 vtable_141f1fef0 [code]
 * interface:
 *   signature: i32@rax class_141f1fef0__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1fef0; /* likely: a class, its layout is in types.h; fields used here: f0x34_16 */

struct s_1410639c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410639c0_32) == 40, "");

// 0x1410639c0 class_141f1fef0__vf7 (88 bytes)
// likely: the result (heuristic)
int32_t class_141f1fef0__vf7(struct class_141f1fef0 *this)
{
    struct s_1410639c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1410639c0_32 *)sub_1410220c0(this);
    if (v1 != NULL) {
        sub_1410332e0((void *)v1 + 40, this->f0x34_16 == 4098);
        v2 = v1->f0x24_32;
        v1->f0x24_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(&v1->f0x10_64, 3)((void *)v1 + 16) /* likely */;
        }
    }
    return 1;
}
