/* sub_141374e20 @ 0x141374e20
 * 110 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374e62 sub_141375e80
 *   0x141374e73 memcpy (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141374e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373ed0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141374e20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141374e20_0) == 16, "");

// 0x141374e20 sub_141374e20 (110 bytes)
// likely: that there is no result (heuristic)
void sub_141374e20(struct s_141374e20_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    if (a2 == NULL) {
        return;
    }
    if (a3 == 0) {
        return;
    }
    if (a3 == -1) {
        do {
            a3 = a3 + 1;
        } while (*(uint8_t *)(a2 + a3) != 0);
    }
    v1 = a1->f0x8_64;
    sub_141375e80(a1, v1 + a3);
    memcpy(a1->f0x0_64 + v1, a2, a3) /* likely */;
    return;
}
