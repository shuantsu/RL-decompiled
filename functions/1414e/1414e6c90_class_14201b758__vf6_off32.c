/* class_14201b758::vf6_off32 @ 0x1414e6c90
 * name: class_14201b758::vf6_off32 (vtable); C name class_14201b758__vf6_off32
 * 136 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e6ccc (indirect)
 *   0x1414e6cd9 sub_1414f4700
 *   0x1414e6cf6 sub_1414e77a0
 * tail calls:
 *   sub_1414e6d20
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201b758 (slot 6 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 6 of 0x14201b7a0 vtable_14201b7a0 [code]
 * interface:
 *   signature: void class_14201b758__vf6_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142020dd8::vf3_off32 at 0x14152836e, through class_14201a6b0::vf6 (vf6__purecall)
 */
struct s_1414e6d20_1; /* likely: accessed elsewhere (types.h) */

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414e6c90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6c90_32) == 36, "");

// 0x1414e6c90 class_14201b758__vf6_off32 (136 bytes)
// likely: that there is no result (heuristic)
void class_14201b758__vf6_off32(struct class_14201a6b0 *this, struct s_1414e6d20_1 *a2, void *a3)
{
    struct s_1414e6c90_32 *v1;
    void *v2, *v3, *v5;
    uint16_t v4;
    uint8_t local_28;

    v1 = *(ptr_u *)a3;
    if (v1->f0x20_32 < 3) {
        sub_1414e6d20(this, a2, a3); return;
    }
    v2 = (void *)v1->f0x0_64;
    if (*(uint8_t *)v2 != 111 || *(uint8_t *)(v2 + 1) != 110) {
        sub_1414e6d20(this, a2, a3); return;
    }
    v3 = (void *)(uint64_t)this->vt;
    local_28 = 0;
    if ((uint8_t)((struct class_14201a6b0_vtbl *)v3)->vf11__purecall(this) /* likely */ != 0) {
        v4 = (uint16_t)sub_1414f4700(a2, a3);
        if (v4 != 0) {
            v5 = (void *)this + 80;
            *(uint16_u *)v5 = *(uint16_u *)v5 & ~v4;
        }
    }
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    sub_1414e6d20(this, a2, a3); return;
}
