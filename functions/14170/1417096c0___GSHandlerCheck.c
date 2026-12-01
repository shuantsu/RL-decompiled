/* __GSHandlerCheck @ 0x1417096c0
 * name: __GSHandlerCheck (library signature, likely: MSVC 14.44 concrt140.dll)
 * library signature: code and calls, round 4
 * 29 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417096ce __GSHandlerCheckCommon
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax __GSHandlerCheck(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417096c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1417096e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417096c0_3) == 64, "");

struct s_1417096e0_2; /* likely: accessed elsewhere (types.h) */

// 0x1417096c0 __GSHandlerCheck (29 bytes)
// likely: the result (heuristic)
int32_t __GSHandlerCheck(uint64_t a1, void *a2, uint64_t a3, struct s_1417096c0_3 *a4)
{
    __GSHandlerCheckCommon(a2, a4, a4->f0x38_64);
    return 1;
}
