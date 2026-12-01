/* sub_141021d10 @ 0x141021d10
 * 164 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141021d44 sub_14101f4c0
 *   0x141021d61 sub_14101edf0
 *   0x141021d75 sub_14101c710
 *   0x141021d8e sub_141020fe0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141021d10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14101edf0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14101c710_2; /* likely: accessed elsewhere (types.h) */

struct s_141021d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[11];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141021d10_0) == 84, "");

struct s_14101edf0_2; /* likely: accessed elsewhere (types.h) */

// 0x141021d10 sub_141021d10 (164 bytes)
// likely: the result (heuristic)
int32_t sub_141021d10(struct s_141021d10_0 *a1, struct s_14101c710_2 *a2, uint64_t a3, uint8_t a4)
{
    struct s_14101edf0_2 *v1;
    void *v2;
    uint64_t local_18;

    if (a4 != 0) {
        local_18 = 0;
        v1 = (struct s_14101edf0_2 *)sub_14101f4c0((void *)a1 + 40, a2, &local_18);
        if (v1 == NULL) {
            return 2;
        }
        if ((uint8_t)sub_14101edf0(a1, a2, v1, local_18, a3) == 0) {
            return 1;
        }
    }
    v2 = (void *)a1 + 40;
    if ((uint8_t)sub_14101c710((void *)a1 + 64, v2, a2) == 0) {
        return 2;
    }
    if (a1->f0x44_8 != 0 || a1->f0x50_32 != 0) {
        return 1;
    }
    sub_141020fe0(v2);
    return 1;
}
