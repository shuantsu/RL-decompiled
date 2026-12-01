/* sub_14131ef40 @ 0x14131ef40
 * 199 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131ef50 __chkstk
 *   0x14131ef89 sub_1412a23e0
 *   0x14131ef9b sub_1411f3460
 *   0x14131efb0 sub_1412a2440
 *   0x14131efc2 sub_1411ab670
 *   0x14131efd7 sub_1412a2440
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f62584 "cipher"
 *   0x141f8140c "priv"
 *   0x141f81428 "engine"
 * interface:
 *   signature: i32@rax sub_14131ef40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131ef40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_14131ef40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1411f3460_0 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131ef40_0) == 64, "");

struct s_1411f3460_0; /* likely: accessed elsewhere (types.h) */

// 0x14131ef40 sub_14131ef40 (199 bytes)
// likely: the result (heuristic)
int32_t sub_14131ef40(struct s_14131ef40_0 *a1, struct s_14121ba30_0 *a2, void *a3)
{
    uint64_t v1;
    struct s_1411f3460_0 *v2;
    void *v3;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        if ((uint32_t)sub_1412a23e0(a2, a3, "priv", v1, a1->f0x20_64) == 0) {
            return 0;
        }
    }
    v2 = (struct s_1411f3460_0 *)a1->f0x28_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_1412a2440(a2, a3, "cipher", sub_1411f3460(v2)) == 0) {
            return 0;
        }
    }
    v3 = (void *)a1->f0x38_64;
    if (v3 != NULL) {
        if ((uint32_t)sub_1412a2440(a2, a3, "engine", sub_1411ab670(v3)) == 0) {
            return 0;
        }
    }
    return 1;
}
