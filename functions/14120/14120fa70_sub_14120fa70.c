/* sub_14120fa70 @ 0x14120fa70
 * 124 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120fa7b __chkstk
 *   0x14120faa5 sub_1411ec790
 *   0x14120fab8 sub_141211860
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14120fa70(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14120fa70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0xa0[80];
    uint64_t f0xf0_64; /* struct s_14120fa70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120fa70_0) == 248, "");

struct s_14120fa70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120fa70_32) == 41, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x14120fa70 sub_14120fa70 (124 bytes)
// likely: the result (heuristic)
int32_t sub_14120fa70(struct s_14120fa70_0 *a1, int32_t a2)
{
    struct s_14120fa70_32 *v1;
    uint64_t v2, v3;

    __chkstk();
    v1 = (struct s_14120fa70_32 *)a1->f0xf0_64;
    if (v1 == NULL || (v1->f0x28_8 & 5) == 0) {
        return 3;
    }
    if (a2 == 0) {
        return 3;
    }
    v2 = sub_1411ec790(a1->f0x98_64, (uint32_t)a2);
    if (v2 != 0) {
        v3 = sub_141211860(a1, v2, (uint32_t)a2);
        if ((int32_t)v3 < 0) {
            return v3;
        }
        if (!(((uint32_t)v3 == 0) | ((v3 >> 31) & 1))) {
            a1->f0x94_32 = a2 - 1;
            return 1;
        }
    }
    return 3;
}
