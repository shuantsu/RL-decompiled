/* sub_141005a10 @ 0x141005a10
 * 126 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141005a5e (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 73, class_141f17a40 slot 73, class_141f1a790 slot 73, class_141f1b9b0 slot 73, class_141f1c5e8 slot 73, class_141f1c930 slot 73, class_141f1dd40 slot 73, class_141f1e098 slot 73, … (15 in all)
 * vtable slots:
 *   slot 73 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 73 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 73 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 73 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 73 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 73 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 73 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 73 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 73 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 73 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 73 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 73 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 73 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 73 of 0x141f20220 vtable_141f20220 [code]
 *   slot 73 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void sub_141005a10(i64 a0@rcx, i8 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_141005a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005a10_32) == 28, "");

// 0x141005a10 sub_141005a10 (126 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_141005a10(struct class_141f17d80 *a1, uint8_t a2, uint32_t a3)
{
    struct s_141005a10_32 *v1, *v4;
    uint64_t v2;
    void *v3;

    v1 = (struct s_141005a10_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_64;
    if (v2 != ((uint64_t)v1->f0x18_32 << 4) + v2) {
        do {
            v3 = *(ptr_u *)(v2 + 8);
            VCALL(v3, 4)(v3, a2, a3) /* likely */;
            v4 = (struct s_141005a10_32 *)a1->f0x50_64;
            v2 = v2 + 16;
        } while (v2 != ((uint64_t)v4->f0x18_32 << 4) + v4->f0x10_64);
    }
    return;
}
