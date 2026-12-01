/* sub_1417178e0 @ 0x1417178e0
 * 85 bytes, 9 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141717912 sub_14170e120
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417178e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170e120_0; /* likely: accessed elsewhere (types.h) */

struct s_1417178e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[292];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417178e0_1) == 312, "");

// 0x1417178e0 sub_1417178e0 (85 bytes)
// likely: that there is no result (heuristic)
void sub_1417178e0(struct s_14170e120_0 *a1, struct s_1417178e0_1 *a2, void *a3)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x130_64;
    if (v1 != 0 && v1 != (uint64_t)a3) {
        sub_14170e120(a1, a2, 64, 0);
    }
    a2->f0x130_64 = (uint64_t)a3;
    if (a3 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 | 0x8000;
    }
    return;
}
