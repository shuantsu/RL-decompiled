/* sub_1411e46e0 @ 0x1411e46e0
 * 137 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e46eb __chkstk
 *   0x1411e4701 sub_141236b40
 *   0x1411e471a sub_1412367f0
 *   0x1411e473d sub_1411e7f20
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e46e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e4650_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141236b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e46e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141236b40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e46e0_0) == 16, "");

// 0x1411e46e0 sub_1411e46e0 (137 bytes)
// likely: the result (heuristic)
int32_t sub_1411e46e0(struct s_1411e46e0_0 *a1, struct s_141236b40_0 *a2)
{
    uint32_t v1;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_141236b40(a2) == 0) {
        return 0;
    }
    v1 = a1->f0x0_32;
    if (v1 == 1) {
        sub_1411e7f20(a1->f0x8_64);
    } else if (v1 == 2) {
        sub_1412367f0(a1->f0x8_64);
        a1->f0x0_32 = 2;
        a1->f0x8_64 = (uint64_t)a2;
        return 1;
    }
    a1->f0x0_32 = 2;
    a1->f0x8_64 = (uint64_t)a2;
    return 1;
}
