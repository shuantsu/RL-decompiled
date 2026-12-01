/* sub_1416f0410 @ 0x1416f0410
 * 78 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f0438 sub_1416e4f00
 *   0x1416f044c sub_1416e4660
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416f0410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f0410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416efdd0_0 * */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[1784];
    uint64_t f0x768_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0410_0) == 1904, "");

struct s_1416efdd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f0410 sub_1416f0410 (78 bytes)
// likely: the result (heuristic)
int32_t sub_1416f0410(struct s_1416f0410_0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x768_64;
    if (v1 != 0) {
        a1->f0x68_64 = v1;
        a1->f0x768_64 = 0;
    }
    v2 = sub_1416e4f00(a1, a2);
    if ((uint32_t)v2 != 0) {
        sub_1416e4660(a1->f0x0_64, a1, 1);
        v2 = (uint32_t)v2;
    }
    return v2;
}
