/* sub_141453860 @ 0x141453860
 * 177 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414538bb sub_14144ff60
 *   0x1414538cd sub_1414501f0
 *   0x1414538e5 memcpy (import)
 *   0x1414538ed sub_141455d10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141453860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e3e0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141453860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453860_0) == 70, "");

struct s_14144ff60_1; /* likely: accessed elsewhere (types.h) */

// 0x141453860 sub_141453860 (177 bytes)
// likely: that there is no result (heuristic)
void sub_141453860(struct s_141453860_0 *a1, struct s_14144ff60_1 *a2, void *a3, int64_t a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    if (v1 == 0) {
        return;
    }
    if (v1 == -1) {
        if (*(uint16_u *)a3 == 0) {
            v1 = 0;
        } else {
            v1 = 0;
            do {
                v1 = v1 + 1;
            } while (*(uint16_u *)(a3 + (v1 << 1)) != 0);
        }
    }
    if (v1 != 0) {
        v2 = sub_14144ff60(a1, a2, a4, v1);
        sub_1414501f0((void *)a1 + 32, a4, v1);
        a1->f0x44_16 = a1->f0x44_16 + 1;
        if (v2 != 0) {
            memcpy(v2, a3, v1 << 1) /* likely */;
            sub_141455d10(a1);
            a1->f0x44_16 = a1->f0x44_16 + 1;
        }
    }
    return;
}
