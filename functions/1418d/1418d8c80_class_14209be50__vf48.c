/* class_14209be50::vf48 @ 0x1418d8c80
 * name: class_14209be50::vf48 (vtable); C name class_14209be50__vf48
 * 57 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d8cae (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14209be50 (slot 48, overrides _purecall) [likely]
 * vtable slots:
 *   slot 48 of 0x14209be50 vtable_14209be50 [code]
 * interface:
 *   signature: void class_14209be50__vf48(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d8c80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d8c80_1) == 24, "");

struct class_14209be50; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x1418d8c80 class_14209be50__vf48 (57 bytes)
// likely: that there is no result (heuristic)
void class_14209be50__vf48(struct class_14209be50 *this, struct s_1418d8c80_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t local_28;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (void *)this->f0x30_64;
    v2 = a2->f0x14_32;
    local_28 = *(uint128_u *)a2;
    local_18 = a2->f0x10_32;
    local_14 = v2;
    VCALL(v1, 96)(v1, &local_28) /* likely */;
    return;
}
