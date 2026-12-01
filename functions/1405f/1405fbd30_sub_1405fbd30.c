/* sub_1405fbd30 @ 0x1405fbd30
 * 88 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fbd64 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c344f0 slot 85, class_141c348f0 slot 85, class_141c34d00 slot 85, class_141c35118 slot 85, class_141c35520 slot 85, class_141c35928 slot 85, class_141c35d38 slot 85, class_141c36510 slot 85, … (31 in all)
 * vtable slots:
 *   slot 85 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 85 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 85 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 85 of 0x141c35118 vtable_141c35118 [code]
 *   slot 85 of 0x141c35520 vtable_141c35520 [code]
 *   slot 85 of 0x141c35928 vtable_141c35928 [code]
 *   slot 85 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 85 of 0x141c36510 vtable_141c36510 [code]
 *   slot 85 of 0x141c36918 vtable_141c36918 [code]
 *   slot 85 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 85 of 0x141c37118 vtable_141c37118 [code]
 *   slot 85 of 0x141c37518 vtable_141c37518 [code]
 *   slot 85 of 0x141c37918 vtable_141c37918 [code]
 *   slot 85 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 85 of 0x141c38118 vtable_141c38118 [code]
 *   slot 85 of 0x141c38520 vtable_141c38520 [code]
 * interface:
 *   signature: void sub_1405fbd30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405fbd30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fbd30_0) == 316, "");

// 0x1405fbd30 sub_1405fbd30 (88 bytes)
// likely: that there is no result (heuristic)
void sub_1405fbd30(struct s_1405fbd30_0 *a1)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    if ((int32_t)a1->f0x138_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x130_64 + v1 + 8);
        if (v3 != NULL) {
            VCALL(v3, 85)(v3) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 32;
        v2 = v4;
    } while (v2 < (int32_t)a1->f0x138_32);
    return;
}
