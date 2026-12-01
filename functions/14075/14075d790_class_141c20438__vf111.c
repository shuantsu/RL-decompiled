/* class_141c20438::vf111 @ 0x14075d790
 * name: class_141c20438::vf111 (vtable); C name class_141c20438__vf111
 * 143 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075d7ca sub_140819390
 *   0x14075d7fa sub_1403a9c70
 *   0x14075d80d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc8b0 g_1424fc8b0 read 8
 * class: class_141c20438 (slot 111, overrides class_141b7eaa0::vf111; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 111 of 0x141c20438 vtable_141c20438 [code]
 *   slot 111 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 111 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 111 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 111 of 0x141ed9a88 vtable_141ed9a88 [code]
 * interface:
 *   signature: void class_141c20438__vf111(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0x2a0_64, f0x2c8_8 */

struct s_14075d790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[716];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075d790_32) == 720, "");

// 0x14075d790 class_141c20438__vf111 (143 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf111(struct class_141c20438 *this, uint128_t a2)
{
    struct s_14075d790_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0xc9_8 == 0) {
        v1 = (struct s_14075d790_32 *)this->f0x2a0_64;
        if (v1 != NULL) {
            v1->f0x2cc_f32 = v1->f0x2cc_f32 - as_f32((uint32_t)a2);
        }
    }
    sub_140819390(this, a2);
    if ((this->f0x2c8_8 & 1) != 0) {
        v2 = (void *)(uint64_t)this->vt;
        v3 = *(uint64_u *)&g_1424fc8b0;
        shadow_0 = a2;
        v4 = *(uint64_u *)(v2 + 536);
        ((fn_t)v4)(this, sub_1403a9c70(this, v3, 0), &shadow_0, 0) /* likely */;
    }
    return;
}
