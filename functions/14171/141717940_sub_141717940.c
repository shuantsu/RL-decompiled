/* sub_141717940 @ 0x141717940
 * 29 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141717940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141717940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[76];
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717940_1) == 93, "");

struct s_141717940_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717940_2) == 5, "");

// 0x141717940 sub_141717940 (29 bytes)
// likely: that there is no result (heuristic)
void sub_141717940(void *a1, struct s_141717940_1 *a2, struct s_141717940_2 *a3)
{
    uint8_t v1;

    if (a1 != NULL && a2 != NULL) {
        a2->f0x58_32 = a3->f0x0_32;
        v1 = a3->f0x4_8;
        a2->f0x8_32 = a2->f0x8_32 | 2;
        a2->f0x5c_8 = v1;
    }
    return;
}
