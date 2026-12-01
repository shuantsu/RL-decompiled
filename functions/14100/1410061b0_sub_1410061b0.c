/* sub_1410061b0 @ 0x1410061b0
 * 189 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100623c (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 71, class_141f17a40 slot 71, class_141f1a790 slot 71, class_141f1b9b0 slot 71, class_141f1c5e8 slot 71, class_141f1c930 slot 71, class_141f1dd40 slot 71, class_141f1e098 slot 71, … (15 in all)
 * vtable slots:
 *   slot 71 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 71 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 71 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 71 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 71 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 71 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 71 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 71 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 71 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 71 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 71 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 71 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 71 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 71 of 0x141f20220 vtable_141f20220 [code]
 *   slot 71 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void sub_1410061b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b9b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x50_64, f0xcc_8 */

struct s_1410061b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410061b0_2) == 12, "");

struct s_1410061b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410061b0_32) == 28, "");

// 0x1410061b0 sub_1410061b0 (189 bytes)
// likely: that there is no result (heuristic)
void sub_1410061b0(struct class_141f1b9b0 *a1, uint32_t a2, struct s_1410061b0_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1410061b0_32 *v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = a5;
    a3->f0x8_32 = a1->f0x20_32;
    a3->f0x5_8 = (a1->f0xcc_8 >> 6) & 1;
    v2 = (struct s_1410061b0_32 *)a1->f0x50_64;
    v3 = (void *)v2->f0x10_64;
    v4 = ((uint64_t)v2->f0x18_32 << 4) + (uint64_t)v3;
    if ((uint64_t)v3 == v4) {
        return;
    }
    do {
        if ((*(uint64_u *)v3 & ((uint64_t)1 << ((uint8_t)a2 & 0x3f))) != 0) {
            v5 = *(ptr_u *)(v3 + 8);
            VCALL(v5, 3)(v5, a3, a2, a1, v1) /* likely */;
            a1 = (struct class_141f1b9b0 *)__clobbered_r9;
        }
        v3 = v3 + 16;
    } while ((uint64_t)v3 != v4);
    return;
}
