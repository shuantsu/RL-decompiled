/* sub_1417172b0 @ 0x1417172b0
 * 34 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417172b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1417172b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[102];
    uint64_t f0x72_64;
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417172b0_1) == 124, "");

struct s_1417172b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417172b0_2) == 10, "");

// 0x1417172b0 sub_1417172b0 (34 bytes)
// likely: that there is no result (heuristic)
void sub_1417172b0(void *a1, struct s_1417172b0_1 *a2, struct s_1417172b0_2 *a3)
{
    uint16_t v1;

    if (a1 != NULL && a2 != NULL) {
        a2->f0x72_64 = a3->f0x0_64;
        v1 = a3->f0x8_16;
        a2->f0x8_32 = a2->f0x8_32 | 0x20;
        a2->f0x7a_16 = v1;
    }
    return;
}
