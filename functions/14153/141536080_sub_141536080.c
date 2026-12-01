/* sub_141536080 @ 0x141536080
 * 161 bytes, 4 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415360af (indirect)
 *   0x1415360ed (indirect)
 *   0x141536103 sub_14151f780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201c340 slot 8, class_14201c9c8 slot 8
 * vtable slots:
 *   slot 8 of 0x14201c480 vtable_14201c480 [code]
 *   slot 8 of 0x14201cb08 vtable_14201cb08 [code]
 * interface:
 *   signature: void sub_141536080(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_141536080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536080_32) == 40, "");

// 0x141536080 sub_141536080 (161 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_141536080(struct class_14201a6b0 *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    struct s_141536080_32 *v2;
    uint32_t v3;

    v1 = (void *)this - 8;
    v2 = (struct s_141536080_32 *)VCALL(v1, 24)(v1) /* likely */;
    if (v2 != NULL) {
        v2->f0x18_32 = (v2->f0x18_32 + 1) & 0x8fffffff;
        VCALL(&v2->f0x20_64, 8)((void *)v2 + 32, a2, a3, a4, (uint64_t)this == 8 ? 0 : (uint64_t)this) /* likely */;
        v3 = v2->f0x18_32;
        if ((v3 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v3 - 1;
            sub_14151f780(v2);
        }
    }
    return;
}
