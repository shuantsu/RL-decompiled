/* sub_1409934b0 @ 0x1409934b0
 * 19 bytes, 2 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14096d4e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1409934b0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409934b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14096d4e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409934b0_0) == 480, "");

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409934b0 sub_1409934b0 (19 bytes)
// likely: the result (heuristic)
uint64_t sub_1409934b0(struct s_1409934b0_0 *a1, int32_t a2)
{
    struct s_14096d4e0_0 *v1;

    v1 = (struct s_14096d4e0_0 *)a1->f0x1d8_64;
    if (v1 != NULL) {
        return sub_14096d4e0(v1, (uint32_t)a2);
    }
    return 0;
}
