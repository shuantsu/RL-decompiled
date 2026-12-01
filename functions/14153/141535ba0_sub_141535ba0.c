/* sub_141535ba0 @ 0x141535ba0
 * 37 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141535bad sub_1414f4700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141535ba0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141535ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141535ba0_32 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535ba0_0) == 24, "");

struct s_141535ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[114];
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535ba0_32) == 115, "");

// 0x141535ba0 sub_141535ba0 (37 bytes)
// likely: that there is no result (heuristic)
void sub_141535ba0(struct s_141535ba0_0 *a1, void *a2)
{
    if ((uint16_t)sub_1414f4700(a1->f0x10_64, a2) != 0) {
        *(uint8_t *)(a1->f0x8_64 + 114) = 1;
    }
    return;
}
