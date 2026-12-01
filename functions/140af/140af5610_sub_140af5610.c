/* sub_140af5610 @ 0x140af5610
 * 134 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af5659 sub_14060dcb0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d439a0 slot 89, class_141d43cf8 slot 89, class_141e6ebb8 slot 89
 * vtable slots:
 *   slot 89 of 0x141d439a0 vtable_141d439a0 [code]
 *   slot 89 of 0x141d43cf8 vtable_141d43cf8 [code]
 *   slot 89 of 0x141e6ebb8 vtable_141e6ebb8 [code]
 * interface:
 *   signature: void sub_140af5610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af5610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5610_1) == 740, "");

struct s_140af5610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint64_t f0x74_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5610_0) == 124, "");

// 0x140af5610 sub_140af5610 (134 bytes)
// likely: that there is no result (heuristic)
void sub_140af5610(struct s_140af5610_0 *a1, struct s_140af5610_1 *a2)
{
    int32_t v1;
    uint64_t v2, v5;
    void *v3;
    int64_t v4;

    v1 = a2->f0x2e0_32;
    if (v1 >= 1) {
        v2 = a1->f0x74_64;
        v3 = (void *)a2->f0x2d8_64;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == v2) {
                return;
            }
            v4 = v4 + 1;
            v3 = v3 + 72;
        } while (v4 < v1);
    }
    v5 = (int64_t)(int32_t)sub_14060dcb0((void *)a2 + 728, 1) * 72;
    *(uint64_u *)(v5 + a2->f0x2d8_64) = a1->f0x74_64;
    *(uint8_t *)(a2->f0x2d8_64 + v5 + 8) = 6;
    *(uint64_u *)(a2->f0x2d8_64 + v5 + 48) = 0;
    return;
}
