/* sub_140b2f730 @ 0x140b2f730
 * 109 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2f773 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d47288 slot 31, class_141d47388 slot 31
 * vtable slots:
 *   slot 31 of 0x141d47288 vtable_141d47288 [code]
 *   slot 31 of 0x141d47388 vtable_141d47388 [code]
 * interface:
 *   signature: i64@rax sub_140b2f730(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2f730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_140b2f730_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2f730_0) == 264, "");

struct s_140b2f730_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2f730_16) == 20, "");

// 0x140b2f730 sub_140b2f730 (109 bytes)
// likely: the result (heuristic)
struct s_140b2f730_16 *sub_140b2f730(struct s_140b2f730_0 *a1)
{
    struct s_140b2f730_16 *v1;
    uint64_t v2;
    int32_t v3, v5;
    void *v4;

    v1 = (struct s_140b2f730_16 *)a1->f0x100_64;
    if (v1 == NULL) {
        return v1;
    }
    if ((int32_t)v1->f0x10_32 < 1) {
        return (struct s_140b2f730_16 *)1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0x8_64);
        if (v4 != NULL) {
            VCALL(v4, 4)(v4, a1) /* likely */;
        }
        v1 = (struct s_140b2f730_16 *)a1->f0x100_64;
        v5 = v3 + 1;
        v2 = v2 + 8;
        v3 = v5;
    } while (v3 < (int32_t)v1->f0x10_32);
    return (struct s_140b2f730_16 *)1;
}
