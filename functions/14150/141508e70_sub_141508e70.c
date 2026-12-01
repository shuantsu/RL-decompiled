/* sub_141508e70 @ 0x141508e70
 * 104 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141508ea8 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a848 slot 18, class_14201a978 slot 18, class_14201b188 slot 18, class_14201b280 slot 18, class_14201b758 slot 18, class_14201b9f0 slot 18, class_14201bc88 slot 18, class_14201bf30 slot 18, … (40 in all)
 * vtable slots:
 *   slot 18 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 18 of 0x14201b1d0 vtable_14201b1d0 [code]
 *   slot 18 of 0x14201b2c8 vtable_14201b2c8 [code]
 *   slot 18 of 0x14201b7a0 vtable_14201b7a0 [code]
 *   slot 18 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 18 of 0x14201bcd0 vtable_14201bcd0 [code]
 *   slot 18 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 18 of 0x14201c730 vtable_14201c730 [code]
 *   slot 18 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 18 of 0x14201d060 vtable_14201d060 [code]
 *   slot 18 of 0x14201d288 vtable_14201d288 [code]
 *   slot 18 of 0x14201d4f8 vtable_14201d4f8 [code]
 *   slot 18 of 0x14201d720 vtable_14201d720 [code]
 *   slot 18 of 0x14201d8a0 vtable_14201d8a0 [code]
 *   slot 18 of 0x14201d990 vtable_14201d990 [code]
 *   slot 18 of 0x14201dda0 vtable_14201dda0 [code]
 * interface:
 *   signature: i8@rax sub_141508e70(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_141508e70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_141508e70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508e70_32) == 56, "");

// 0x141508e70 sub_141508e70 (104 bytes)
// likely: the result (heuristic)
int8_t sub_141508e70(struct class_14201a6b0 *this, uint64_t a2, void *a3, uint8_t a4)
{
    uint64_t rax; // = rax at entry
    struct s_141508e70_32 *v1;

    if ((uint64_t)this == 32) {
        return 0;
    }
    v1 = (void *)this - 32;
    for (;;) {
        if (a4 == 0) {
            if (v1 == a3) break;
        } else {
            rax = VCALL(v1, 5)(v1) /* likely */;
            if ((uint8_t)rax != 0) break;
        }
        v1 = (struct s_141508e70_32 *)v1->f0x30_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return 1;
}
