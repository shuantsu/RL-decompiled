/* sub_14124e370 @ 0x14124e370
 * 120 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124e37b __chkstk
 *   0x14124e39a sub_1411eccf0
 *   0x14124e3b9 sub_1411ec580
 *   0x14124e3d3 sub_1411eccb0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14124e370(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14124e370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1411eccb0_0 * */
    uint8_t _pad_0x40[56];
    uint64_t f0x78_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e370_0) == 128, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14124e370 sub_14124e370 (120 bytes)
// likely: the result (heuristic)
int32_t sub_14124e370(struct s_14124e370_0 *a1, uint32_t a2)
{
    bool v1;
    struct s_1411eccb0_0 *v2, *v4;
    uint64_t v3;

    __chkstk();
    if (a1 == NULL) {
        return 1;
    }
    v1 = a2 == 0;
    if (!v1) {
        v2 = (struct s_1411eccb0_0 *)a1->f0x38_64;
        if (v2 != NULL) {
            v3 = sub_1411eccf0(v2);
            if ((uint32_t)v3 == 0) {
                return v3;
            }
        }
    }
    sub_1411ec580(a1->f0x78_64, sub_14124ee40);
    a1->f0x78_64 = 0;
    if (!v1) {
        v4 = (struct s_1411eccb0_0 *)a1->f0x38_64;
        if (v4 != NULL) {
            sub_1411eccb0(v4);
        }
    }
    return 1;
}
