/* sub_1413ac920 @ 0x1413ac920
 * 167 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ac96c sub_1413ab370
 *   0x1413ac989 memcpy (import)
 *   0x1413ac997 sub_1413ab520
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413ac920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413ac920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1864];
    uint64_t f0x748_64; /* struct s_1413ac920_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac920_0) == 1872, "");

struct s_1413ab520_2; /* likely: accessed elsewhere (types.h) */

struct s_1413ab520_1; /* likely: accessed elsewhere (types.h) */

struct s_1413ac920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac920_32) == 12, "");

// 0x1413ac920 sub_1413ac920 (167 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1413ac920(struct s_1413ac920_0 *a1, struct s_1413ab520_1 *a2, struct s_1413ab520_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_1413ac920_32 *v3, *v5;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_1413ac920_32 *)a1->f0x748_64;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    v4 = sub_1413ab370(a1, v1, (uint64_t)1 << (v2 & 0x3f));
    if (v4 != 0) {
        memcpy(v4, a3, a4 < v1 ? a4 : v1) /* likely */;
        sub_1413ab520(a1, a2, a3);
    }
    v5 = (struct s_1413ac920_32 *)a1->f0x748_64;
    if (v5 != NULL) {
        v5->f0x8_32 = v5->f0x8_32 - 1;
    }
    return v4;
}
