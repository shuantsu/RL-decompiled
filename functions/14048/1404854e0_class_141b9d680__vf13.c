/* class_141b9d680::vf13 @ 0x1404854e0
 * name: class_141b9d680::vf13 (vtable); C name class_141b9d680__vf13
 * 52 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404854f0 sub_1403b6a50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9d680 (slot 13, overrides sub_1403b6a50; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 13 of 0x141b9dd20 vtable_141b9dd20 [code]
 * interface:
 *   signature: i64@rax class_141b9d680__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404854e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404854e0_1) == 12, "");

struct class_141b9d680; /* likely: a class, its layout is in types.h; fields used here: f0x270_64 */

// 0x1404854e0 class_141b9d680__vf13 (52 bytes)
// likely: the result (heuristic)
uint64_t class_141b9d680__vf13(struct class_141b9d680 *this, struct s_1404854e0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1403b6a50(this, a2);
    if ((int32_t)a2->f0x8_32 <= 532) {
        this->f0x270_64 = 0;
    }
    return v1;
}
