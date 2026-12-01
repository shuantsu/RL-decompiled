/* sub_14152f950 @ 0x14152f950
 * 152 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152f995 (indirect)
 *   0x14152f9a5 sub_1414e77a0
 *   0x14152f9d4 sub_14151f780
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a848 slot 13, class_14201a978 slot 13, class_14201b188 slot 13, class_14201b280 slot 13, class_14201b9f0 slot 13, class_14201bc88 slot 13, class_14201bf30 slot 13, class_14201c6e8 slot 13, … (39 in all)
 * vtable slots:
 *   slot 13 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 13 of 0x14201b1d0 vtable_14201b1d0 [code]
 *   slot 13 of 0x14201b2c8 vtable_14201b2c8 [code]
 *   slot 13 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 13 of 0x14201bcd0 vtable_14201bcd0 [code]
 *   slot 13 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 13 of 0x14201c730 vtable_14201c730 [code]
 *   slot 13 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 13 of 0x14201d060 vtable_14201d060 [code]
 *   slot 13 of 0x14201d288 vtable_14201d288 [code]
 *   slot 13 of 0x14201d4f8 vtable_14201d4f8 [code]
 *   slot 13 of 0x14201d720 vtable_14201d720 [code]
 *   slot 13 of 0x14201d8a0 vtable_14201d8a0 [code]
 *   slot 13 of 0x14201d990 vtable_14201d990 [code]
 *   slot 13 of 0x14201dda0 vtable_14201dda0 [code]
 *   slot 13 of 0x14201dfc8 vtable_14201dfc8 [code]
 * interface:
 *   signature: void sub_14152f950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201a758::class_14201a758 at 0x1414ce512, through class_14201a758::vf13_off32
 * virtual caller (likely): class_14201e8f8::class_14201e8f8 at 0x1414cf016, through class_14201e8f8::vf13_off32
 * virtual caller (likely): class_14201b8d8::class_14201b8d8 at 0x1414d2e8a, through class_14201b8d8::vf13_off32
 * virtual caller (likely): class_14201e1a8::class_14201e1a8 at 0x1414d42c0, through class_14201e1a8::vf13_off32
 * virtual caller (likely): class_14201c340::vf3_off8 at 0x141525704, through class_14201a6b0::vf13 (vf13__purecall)
 * virtual caller (likely): sub_141528a50 at 0x141528ed3, through class_14201a6b0::vf13 (vf13__purecall)
 * virtual caller (likely): sub_14152ae20 at 0x14152aed4, through class_14201a6b0::vf13 (vf13__purecall)
 * virtual caller (likely): sub_14152ae20 at 0x14152b00b, through class_14201a6b0::vf13 (vf13__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14152f950_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f950_2) == 28, "");

struct s_14152f950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152f950_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f950_32) == 48, "");

struct s_14152f950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f950_33) == 32, "");

// 0x14152f950 sub_14152f950 (152 bytes)
// likely: that there is no result (heuristic)
void sub_14152f950(struct class_14201a6b0 *this, void *a2, struct s_14152f950_2 *a3)
{
    void *v1;
    struct s_14152f950_2 *v2;
    uint32_t v3;
    uint64_t local_38;
    uint8_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x10_64 == 0) {
        v1 = (void *)(uint64_t)this->vt;
        shadow_0 = 3;
        local_28 = 10;
        local_38 = (uint64_t)&shadow_0;
        ((struct class_14201a6b0_vtbl *)v1)->vf10__purecall(this) /* likely */;
        if (local_28 >= 5) {
            sub_1414e77a0(&local_28);
        }
    }
    if (a3 != NULL) {
        a3->f0x18_32 = (a3->f0x18_32 + 1) & 0x8fffffff;
    }
    v2 = (struct s_14152f950_2 *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        if ((v3 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v3 - 1;
            sub_14151f780(v2);
        }
    }
    this->f0x10_64 = (uint64_t)a3;
    return;
}
