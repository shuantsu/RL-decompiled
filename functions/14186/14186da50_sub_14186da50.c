/* sub_14186da50 @ 0x14186da50
 * 150 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186da88 sub_141865600
 *   0x14186dab0 sub_14180a360
 *   0x14186dad6 sub_14180a360
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255abf8 g_14255abf8 read 4
 * interface:
 *   signature: void sub_14186da50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186da50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[4];
    uint64_t f0x1c0_64; /* struct s_141865600_0 * */
    uint64_t f0x1c8_64; /* pointer */
    uint8_t _pad_0x1d0[16];
    uint64_t f0x1e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186da50_0) == 488, "");

struct s_141865600_0; /* likely: accessed elsewhere (types.h) */

// 0x14186da50 sub_14186da50 (150 bytes)
// likely: that there is no result (heuristic)
void sub_14186da50(struct s_14186da50_0 *a1, void *a2)
{
    struct s_141865600_0 *v1;
    void *v2, *v3;

    if ((a1->f0x1b8_32 & 0x100) == 0) {
        return;
    }
    if (!f32_lessgreater(*(float_u *)&g_14255abf8, 0.0f)) {
        return;
    }
    v1 = (struct s_141865600_0 *)a1->f0x1c0_64;
    if (v1 != NULL) {
        sub_141865600(v1);
    }
    v2 = (void *)a1->f0x1c8_64;
    if (v2 != a1) {
        sub_14180a360(a2, (void *)a1 + 284, v2 + 284, 0xffffff00);
    }
    v3 = (void *)a1->f0x1e0_64;
    if (v3 != NULL) {
        sub_14180a360(a2, (void *)a1 + 284, v3 + 284, 0xffffffff);
    }
    return;
}
