/* sub_141464620 @ 0x141464620
 * 19 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414657a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141464620(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141464620_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414657a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464620_2) == 48, "");

struct s_141464620_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464620_3) == 88, "");

struct s_1414657a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141464620 sub_141464620 (19 bytes)
void sub_141464620(uint64_t a1, uint64_t a2, struct s_141464620_2 *a3, struct s_141464620_3 *a4)
{
    struct s_1414657a0_0 *v1;

    v1 = (struct s_1414657a0_0 *)a3->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    sub_1414657a0(v1, a4->f0x50_64); return;
}
