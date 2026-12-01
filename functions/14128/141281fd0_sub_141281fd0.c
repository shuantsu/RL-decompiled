/* sub_141281fd0 @ 0x141281fd0
 * 101 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141281fdb __chkstk
 *   0x141281fed sub_1412cab10
 *   0x141281ffd sub_141249590
 *   0x141282006 sub_1411f1740
 *   0x14128201c sub_1411f1200
 *   0x141282025 sub_1411f1300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141281fd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141281fd0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141281fd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1412cab10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281fd0_0) == 24, "");

struct s_1412cab10_0; /* likely: accessed elsewhere (types.h) */

struct s_141281fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411f1200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281fd0_32) == 24, "");

struct s_1411f1200_0; /* likely: accessed elsewhere (types.h) */

// 0x141281fd0 sub_141281fd0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_141281fd0(struct s_141281fd0_0 *a1, int32_t a2)
{
    struct s_141281fd0_32 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141281fd0_32 *)sub_1412cab10(a1->f0x10_64, (int64_t)a2);
    if (v1 != NULL) {
        sub_141249590(a1->f0x0_64);
        v2 = sub_1411f1740(v1->f0x10_64);
        a1->f0x8_64 = a1->f0x8_64 - (uint32_t)v2;
        sub_1411f1200(v1->f0x10_64, sub_141281e90);
        sub_1411f1300(v1->f0x10_64);
    }
    return;
}
