/* sub_14108d2e0 @ 0x14108d2e0
 * 33 bytes, 3 blocks, 11 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14108d2e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108d2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14108d2e0_1 * */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d2e0_0) == 84, "");

struct s_14108d2e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d2e0_1) == 16, "");

// 0x14108d2e0 sub_14108d2e0 (33 bytes)
// likely: that there is no result (heuristic)
void sub_14108d2e0(struct s_14108d2e0_0 *a1, struct s_14108d2e0_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0x38_64;
    if (v1 != 0) {
        a2->f0x8_64 = v1;
        a1->f0x38_64 = (uint64_t)a2;
        a1->f0x50_32 = a1->f0x50_32 + 1;
        return;
    }
    a1->f0x38_64 = (uint64_t)a2;
    a2->f0x8_64 = v1;
    a1->f0x50_32 = a1->f0x50_32 + 1;
    return;
}
