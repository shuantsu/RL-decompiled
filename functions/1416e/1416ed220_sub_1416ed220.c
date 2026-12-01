/* sub_1416ed220 @ 0x1416ed220
 * 27 bytes, 4 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1416ed220(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416ed220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2208];
    uint64_t f0x8a0_64; /* struct s_1416ed220_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed220_0) == 2216, "");

struct s_1416ed220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16416];
    uint32_t f0x4020_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed220_32) == 16420, "");

// 0x1416ed220 sub_1416ed220 (27 bytes)
// likely: the result (heuristic)
int8_t sub_1416ed220(struct s_1416ed220_0 *a1)
{
    struct s_1416ed220_32 *v1;

    v1 = (struct s_1416ed220_32 *)a1->f0x8a0_64;
    if (v1 == NULL || v1->f0x4020_32 == 2) {
        return 1;
    }
    return 0;
}
