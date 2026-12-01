/* sub_141395d20 @ 0x141395d20
 * 155 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141395d57 sub_141395a70
 *   0x141395d6e sub_1414071a0
 *   0x141395d84 memcpy (import)
 *   0x141395d98 sub_141395c20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141395d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141395a70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141406f10_2; /* likely: accessed elsewhere (types.h) */

struct s_1413964b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141395a70_0; /* likely: accessed elsewhere (types.h) */

struct s_141395d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395d20_32) == 24, "");

// 0x141395d20 sub_141395d20 (155 bytes)
// likely: the result (heuristic)
uint64_t sub_141395d20(struct s_141395a70_0 *a1, struct s_1413964b0_1 *a2, struct s_141406f10_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_141395d20_32 *v2;
    uint64_t v3, v4, v5;

    v1 = a6;
    v2 = (struct s_141395d20_32 *)a5;
    v3 = sub_141395a70(a1, a4, v2, v1);
    if (v3 != 0) {
        v4 = sub_1414071a0((void *)a1 + 24, a2, a3);
        v5 = v2->f0x10_64;
        memcpy(v3, a3, v4 < v5 ? v4 : v5) /* likely */;
        sub_141395c20(a1, a2, a3, v1);
    }
    return v3;
}
