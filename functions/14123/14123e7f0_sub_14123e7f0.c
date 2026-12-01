/* sub_14123e7f0 @ 0x14123e7f0
 * 123 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123e800 __chkstk
 *   0x14123e821 sub_14123fc50
 *   0x14123e83b sub_14123fc50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f88dd0 "Autonomous System Numbers"
 *   0x141f88df0 "Routing Domain Identifiers"
 * interface:
 *   signature: i32@rax sub_14123e7f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_14123e7f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123fc50_1 * */
    uint64_t f0x8_64; /* struct s_14123fc50_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e7f0_1) == 16, "");

struct s_14123fc50_1; /* likely: accessed elsewhere (types.h) */

// 0x14123e7f0 sub_14123e7f0 (123 bytes)
// likely: the result (heuristic)
int32_t sub_14123e7f0(uint64_t a1, struct s_14123e7f0_1 *a2, struct s_1411e3820_0 *a3, uint32_t a4)
{
    uint64_t v1;

    __chkstk();
    v1 = a4;
    if ((uint32_t)sub_14123fc50(a3, a2->f0x0_64, v1, "Autonomous System Numbers") != 0) {
        if ((uint32_t)sub_14123fc50(a3, a2->f0x8_64, v1, "Routing Domain Identifiers") != 0) {
            return 1;
        }
    }
    return 0;
}
