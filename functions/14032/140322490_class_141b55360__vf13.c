/* class_141b55360::vf13 @ 0x140322490
 * name: class_141b55360::vf13 (vtable); C name class_141b55360__vf13
 * 74 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403224a0 sub_1403b6a50
 *   0x1403224bb (indirect)
 *   0x1403224cc (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b55360 (slot 13, overrides sub_1403b6a50; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141b55360 vtable_141b55360 [code]
 *   slot 13 of 0x141b5f168 vtable_141b5f168 [code]
 * interface:
 *   signature: i64@rax class_141b55360__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140322490_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322490_1) == 32, "");

struct class_141b55360; /* likely: a class, its layout is in types.h */

// 0x140322490 class_141b55360__vf13 (74 bytes)
// likely: the result (heuristic)
uint64_t class_141b55360__vf13(struct class_141b55360 *this, struct s_140322490_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1403b6a50(this, a2);
    if (a2->f0x18_32 == 0 && a2->f0x1c_32 == 0) {
        v2 = (void *)VCALL(a2, 7)(a2, (void *)this + 112) /* likely */;
        v1 = VCALL(v2, 7)(v2, (void *)this + 120) /* likely */;
    }
    return v1;
}
