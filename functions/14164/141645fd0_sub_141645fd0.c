/* sub_141645fd0 @ 0x141645fd0
 * 44 bytes, 4 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141645fd0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141645fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141645fd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645fd0_0) == 48, "");

struct s_141645fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645fd0_32) == 124, "");

// 0x141645fd0 sub_141645fd0 (44 bytes)
// likely: the result (heuristic)
int32_t sub_141645fd0(struct s_141645fd0_0 *a1)
{
    struct s_141645fd0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141645fd0_32 *)a1->f0x28_64;
        if (v1->f0x78_32 == 14) {
            return (~(v1->f0x70_8 >> 5) & 1) != 0;
        }
    }
    return 0;
}
