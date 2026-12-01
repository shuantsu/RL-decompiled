/* sub_14119d040 @ 0x14119d040
 * 90 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119d04b __chkstk
 *   0x14119d064 sub_1411e3050
 *   0x14119d071 sub_1411e2830
 *   0x14119d086 sub_1411e30d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14119d040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119d040_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14119d040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411e2830_0 * */
    uint64_t f0x20_64; /* struct s_1411e30d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119d040_0) == 40, "");

struct s_1411e2830_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e30d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14119d040 sub_14119d040 (90 bytes)
// likely: that there is no result (heuristic)
void sub_14119d040(struct s_14119d040_0 *a1, struct s_1411e2830_0 *a2)
{
    struct s_1411e30d0_0 *v1;

    __chkstk();
    if (a1->f0x20_64 != 0) {
        a1->f0x18_64 = sub_1411e3050(a1->f0x18_64);
    }
    sub_1411e2830(a1->f0x18_64);
    v1 = (struct s_1411e30d0_0 *)a1->f0x20_64;
    a1->f0x18_64 = (uint64_t)a2;
    if (v1 != NULL) {
        a1->f0x18_64 = sub_1411e30d0(v1, a2);
    }
    return;
}
