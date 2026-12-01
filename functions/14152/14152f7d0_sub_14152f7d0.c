/* sub_14152f7d0 @ 0x14152f7d0
 * 186 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152f7f5 (indirect)
 *   0x14152f822 (indirect)
 *   0x14152f850 sub_14151f780
 *   0x14152f870 sub_14151f780
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201c340 slot 13, class_14201c9c8 slot 13
 * vtable slots:
 *   slot 13 of 0x14201c480 vtable_14201c480 [code]
 *   slot 13 of 0x14201cb08 vtable_14201cb08 [code]
 * interface:
 *   signature: void sub_14152f7d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201c340::vf3_off8 at 0x141525704, through class_14201a6b0::vf13 (vf13__purecall)
 * virtual caller (likely): sub_141528a50 at 0x141528ed3, through class_14201a6b0::vf13 (vf13__purecall)
 * virtual caller (likely): sub_14152ae20 at 0x14152aed4, through class_14201a6b0::vf13 (vf13__purecall)
 * virtual caller (likely): sub_14152ae20 at 0x14152b00b, through class_14201a6b0::vf13 (vf13__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14152f7d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f7d0_2) == 28, "");

struct s_14152f7d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f7d0_32) == 40, "");

// 0x14152f7d0 sub_14152f7d0 (186 bytes)
// likely: that there is no result (heuristic)
void sub_14152f7d0(struct class_14201a6b0 *this, uint64_t a2, struct s_14152f7d0_2 *a3)
{
    void *v1;
    struct s_14152f7d0_32 *v2;
    bool v3;
    struct s_14152f7d0_2 *v4;
    uint32_t v5, v6;

    v1 = (void *)this - 8;
    v2 = (struct s_14152f7d0_32 *)VCALL(v1, 25)(v1) /* likely */;
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x18_32 = (v2->f0x18_32 + 1) & 0x8fffffff;
        VCALL(&v2->f0x20_64, 13)((void *)v2 + 32, a2, a3) /* likely */;
    }
    if (a3 != NULL) {
        a3->f0x18_32 = (a3->f0x18_32 + 1) & 0x8fffffff;
    }
    v4 = (struct s_14152f7d0_2 *)this->f0x10_64;
    if (v4 != NULL) {
        v5 = v4->f0x18_32;
        if ((v5 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v5 - 1;
            sub_14151f780(v4);
        }
    }
    this->f0x10_64 = (uint64_t)a3;
    if (!v3) {
        v6 = v2->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v6 - 1;
            sub_14151f780(v2);
        }
    }
    return;
}
