/* sub_14109c530 @ 0x14109c530
 * 75 bytes, 8 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14109c530(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109c530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14109c530_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c530_0) == 24, "");

struct s_14109c530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c530_32) == 20, "");

// 0x14109c530 sub_14109c530 (75 bytes)
// likely: the result (heuristic)
int32_t sub_14109c530(struct s_14109c530_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_14109c530_32 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_14109c530_32 *)a1->f0x10_64;
    if (v1 == NULL || (int32_t)v1->f0x10_32 > (int32_t)(a2 + a3)) {
        *(uint64_u *)a4 = 0;
        return 17;
    }
    *(ptr_u *)a4 = v1;
    v2 = (struct s_14109c530_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        if (v3 == 0) {
            a1->f0x8_64 = 0;
            v3 = 0;
        }
        a1->f0x10_64 = v3;
        v2->f0x8_64 = 0;
    }
    return 45;
}
