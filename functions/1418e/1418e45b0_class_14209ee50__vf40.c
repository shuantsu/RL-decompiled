/* class_14209ee50::vf40 @ 0x1418e45b0
 * name: class_14209ee50::vf40 (vtable); C name class_14209ee50__vf40
 * 124 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e45cc (indirect)
 *   0x1418e461c sub_14183b4e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_14209ee50 (slot 40, overrides _purecall) [likely]
 * vtable slots:
 *   slot 40 of 0x14209ee50 vtable_14209ee50 [code]
 * interface:
 *   signature: void class_14209ee50__vf40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209ee50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64 */

struct s_1418e45b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e45b0_1) == 152, "");

// 0x1418e45b0 class_14209ee50__vf40 (124 bytes)
// likely: that there is no result (heuristic)
void class_14209ee50__vf40(struct class_14209ee50 *this, struct s_1418e45b0_1 *a2)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (void *)this->f0x30_64;
    VCALL(v1, 53)(v1, &local_18) /* likely */;
    v2 = local_18;
    v3 = this->f0x8_64;
    a2->f0x8c_32 = local_14;
    v4 = (uint128_t)local_c ^ u128(0x8000000080000000, 0x8000000080000000);
    a2->f0x88_32 = v2;
    a2->f0x90_32 = local_10;
    a2->f0x94_32 = v4;
    sub_14183b4e0((void *)this + 24, a2, v3);
    return;
}
