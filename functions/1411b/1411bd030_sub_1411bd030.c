/* sub_1411bd030 @ 0x1411bd030
 * 67 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bd037 __chkstk
 *   0x1411bd04b sub_1412291a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411bd030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ab5e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411bd030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412291a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bd030_0) == 16, "");

struct s_1412291a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bd030 sub_1411bd030 (67 bytes)
// likely: the result (heuristic)
int32_t sub_1411bd030(struct s_1411bd030_0 *a1, uint64_t a2, void *a3)
{
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((int32_t)sub_1412291a0(a1->f0x8_64, a2, &shadow_0) < 1) {
        return 0;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = shadow_0;
    }
    return 1;
}
