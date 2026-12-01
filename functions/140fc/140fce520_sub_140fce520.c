/* sub_140fce520 @ 0x140fce520
 * 58 bytes, 5 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fce520(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fce520_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fce520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fce520_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce520_1) == 16, "");

struct s_140fce520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fce520_1 * */
    uint64_t f0x78_64; /* struct s_140fce520_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce520_0) == 128, "");

// 0x140fce520 sub_140fce520 (58 bytes)
// likely: the result (heuristic)
int32_t sub_140fce520(struct s_140fce520_0 *a1, struct s_140fce520_1 *a2)
{
    if (a2 == NULL) {
        return 31;
    }
    a2->f0x8_64 = 0;
    if (a1->f0x78_64 != 0) {
        *(ptr_u *)(a1->f0x70_64 + 8) = a2;
        a1->f0x70_64 = (uint64_t)a2;
        return 1;
    }
    a1->f0x78_64 = (uint64_t)a2;
    a1->f0x70_64 = (uint64_t)a2;
    return 1;
}
