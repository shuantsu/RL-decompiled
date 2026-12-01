/* sub_1413f4230 @ 0x1413f4230
 * 50 bytes, 3 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413f4230(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413f4030_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413f4230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4064];
    uint32_t f0xfe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4230_0) == 4068, "");

struct s_1413f4230_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4230_2) == 8, "");

// 0x1413f4230 sub_1413f4230 (50 bytes)
// likely: that there is no result (heuristic)
void sub_1413f4230(struct s_1413f4230_0 *a1, uint32_t a2, struct s_1413f4230_2 *a3)
{
    void *v1;

    if (a2 <= 5) {
        a1->f0xfe0_32 = a1->f0xfe0_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
        v1 = (void *)a1 + ((uint64_t)a2 << 3);
        *(uint32_u *)(v1 + 4016) = a3->f0x0_32;
        *(uint32_u *)(v1 + 4020) = a3->f0x4_32;
    }
    return;
}
