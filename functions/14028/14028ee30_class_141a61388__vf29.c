/* class_141a61388::vf29 @ 0x14028ee30
 * name: class_141a61388::vf29 (vtable); C name class_141a61388__vf29
 * 168 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028ee53 (indirect)
 *   0x14028eebb (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141a61388 (slot 29, overrides _purecall) [likely]
 * vtable slots:
 *   slot 29 of 0x141a61388 vtable_141a61388 [code]
 * interface:
 *   signature: void class_141a61388__vf29(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61388; /* likely: a class, its layout is in types.h */

struct s_14028ee30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028ee30_1) == 16, "");

// 0x14028ee30 class_141a61388__vf29 (168 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141a61388__vf29(struct class_141a61388 *this, struct s_14028ee30_1 *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_18[16];

    this->vt->vf31(this, &local_28, a4) /* likely */;
    v1 = local_28;
    v2 = local_24;
    v3 = local_20;
    a2->f0x0_32 = v1;
    a2->f0x4_32 = v2;
    a2->f0x8_32 = v3;
    a2->f0xc_32 = 0;
    v4 = (void *)(uint64_t)this->vt;
    local_38 = (uint128_t)v1 ^ 0x80000000;
    local_34 = (uint128_t)v2 ^ 0x80000000;
    local_30 = (uint128_t)v3 ^ 0x80000000;
    local_2c = 0;
    *(uint128_u *)a3 = *(uint128_u *)((struct class_141a61388_vtbl *)v4)->vf16(this, local_18, &local_38) /* likely */;
    return;
}
