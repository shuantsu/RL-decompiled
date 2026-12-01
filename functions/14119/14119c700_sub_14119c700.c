/* sub_14119c700 @ 0x14119c700
 * 69 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119c705 __chkstk
 *   0x14119c71e sub_1411e26d0
 *   0x14119c737 sub_1411e2570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14119c700(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119c700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411e26d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119c700_0) == 24, "");

struct s_1411e26d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x14119c700 sub_14119c700 (69 bytes)
// likely: the result (heuristic)
int32_t sub_14119c700(struct s_14119c700_0 *a1)
{
    struct s_1411e26d0_0 *v1;
    struct s_1411e2570_0 *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411e26d0_0 *)a1->f0x10_64;
    shadow_0 = 0xffffffff;
    v2 = (struct s_1411e2570_0 *)sub_1411e26d0(v1, 256);
    if (v2 != NULL) {
        sub_1411e2570(v2, 105, 0, &shadow_0) /* likely */;
    }
    return shadow_0;
}
