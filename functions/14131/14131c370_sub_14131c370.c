/* sub_14131c370 @ 0x14131c370
 * 155 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131c385 __chkstk
 *   0x14131c3b8 sub_1412a23e0
 *   0x14131c3e4 sub_1412a23e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ae5c "pub"
 *   0x141f8140c "priv"
 * interface:
 *   signature: i32@rax sub_14131c370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131c370_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_14131c370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c370_0) == 96, "");

// 0x14131c370 sub_14131c370 (155 bytes)
// likely: the result (heuristic)
int32_t sub_14131c370(struct s_14131c370_0 *a1, struct s_14121ba30_0 *a2, void *a3, uint32_t a4)
{
    uint64_t v1;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1412a23e0(a2, a3, "pub", (void *)a1 + 20, a1->f0x58_64) == 0) {
        return 0;
    }
    if (a4 != 0) {
        v1 = a1->f0x50_64;
        if (v1 != 0) {
            if ((uint32_t)sub_1412a23e0(a2, a3, "priv", v1, a1->f0x58_64) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
