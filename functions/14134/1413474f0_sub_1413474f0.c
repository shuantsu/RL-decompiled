/* sub_1413474f0 @ 0x1413474f0
 * 55 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413474f5 __chkstk
 *   0x14134750d sub_1412f3620
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413474f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413474f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141213fa0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413474f0_0) == 24, "");

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413474f0 sub_1413474f0 (55 bytes)
// likely: the result (heuristic)
int32_t sub_1413474f0(struct s_1413474f0_0 *a1, struct s_141213fa0_0 *a2, void *a3)
{
    struct s_141213fa0_1 *v1;

    __chkstk();
    *(uint32_u *)a3 = 0;
    v1 = (struct s_141213fa0_1 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_1412f3620(v1, a2, a3) != 0) {
            return 1;
        }
    }
    return 0;
}
