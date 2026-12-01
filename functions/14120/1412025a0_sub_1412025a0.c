/* sub_1412025a0 @ 0x1412025a0
 * 146 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412025bb __chkstk
 *   0x1412025d2 sub_1411ec540
 *   0x1412025e6 sub_1411ec790
 *   0x1412025f8 memcmp (import)
 *   0x141202607 sub_1411ec540
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412025a0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412025a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412025a0_0) == 24, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1412025a0 sub_1412025a0 (146 bytes)
// likely: the result; parameter a2, a3; the types of 1 variable (heuristic)
void *sub_1412025a0(struct s_1412025a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;
    int32_t v3;

    __chkstk();
    if ((int32_t)sub_1411ec540(a1->f0x10_64) < 1) {
        return NULL;
    }
    v1 = 0;
    for (;;) {
        v2 = (void *)sub_1411ec790(a1->f0x10_64, v1);
        if ((uint32_t)memcmp(v2 + 24, a2, a3) /* likely */ == 0) break;
        v3 = v1 + 1;
        if (v3 >= (int32_t)sub_1411ec540(a1->f0x10_64)) {
            return NULL;
        }
        v1 = v3;
    }
    return v2;
}
