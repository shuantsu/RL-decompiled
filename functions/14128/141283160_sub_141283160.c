/* sub_141283160 @ 0x141283160
 * 140 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141283170 __chkstk
 *   0x14128318c sub_141243820
 *   0x1412831a4 sub_141237bc0
 *   0x1412831d2 sub_141243100
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141283160(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141283160_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141283160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141243af0_0 * */
    uint64_t f0x8_64; /* struct s_141237bc0_0 * */
    uint64_t f0x10_64; /* struct s_141243100_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141283160_0) == 24, "");

struct s_141243af0_0; /* likely: accessed elsewhere (types.h) */

struct s_141237bc0_0; /* likely: accessed elsewhere (types.h) */

struct s_141243100_0; /* likely: accessed elsewhere (types.h) */

// 0x141283160 sub_141283160 (140 bytes)
// likely: the result (heuristic)
int32_t sub_141283160(struct s_141283160_0 *a1, uint64_t a2, int32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    __chkstk();
    if (a3 >= 0) {
        if ((uint32_t)sub_141243820(a1->f0x0_64, (uint32_t)a3) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_141237bc0(a1->f0x8_64, a2, a4, v3) == 0) {
        return 0;
    }
    if (v2 != 0) {
        sub_141243100(a1->f0x10_64, v2, v1);
    }
    return 1;
}
