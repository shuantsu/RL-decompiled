/* sub_1418cebe0 @ 0x1418cebe0
 * 73 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cebf8 sub_141813ff0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418cebe0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cebe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cebe0_1) == 88, "");

struct s_1418cebe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cebe0_0) == 120, "");

// 0x1418cebe0 sub_1418cebe0 (73 bytes)
// likely: that there is no result (heuristic)
void sub_1418cebe0(struct s_1418cebe0_0 *a1, struct s_1418cebe0_1 *a2)
{
    uint64_t v1;

    v1 = (uint64_t)((uint32_t)sub_141813ff0(a2, 3) & 0x1ff) << 3;
    a2->f0x50_64 = *(uint64_u *)(v1 + a1->f0x70_64);
    *(ptr_u *)(v1 + a1->f0x70_64) = a2;
    return;
}
