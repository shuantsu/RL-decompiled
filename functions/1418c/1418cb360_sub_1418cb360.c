/* sub_1418cb360 @ 0x1418cb360
 * 14 bytes, 3 blocks, 5 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418cb360(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cb360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1418cb360_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb360_1) == 120, "");

struct s_1418cb360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb360_32) == 52, "");

// 0x1418cb360 sub_1418cb360 (14 bytes)
// likely: that there is no result (heuristic)
void sub_1418cb360(uint64_t a1, struct s_1418cb360_1 *a2, uint32_t a3)
{
    struct s_1418cb360_32 *v1;

    v1 = (struct s_1418cb360_32 *)a2->f0x70_64;
    if (v1 != NULL) {
        v1->f0x30_32 = v1->f0x30_32 | a3;
    }
    return;
}
