/* sub_1412ba8f0 @ 0x1412ba8f0
 * 152 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ba90b __chkstk
 *   0x1412ba922 sub_1411ec540
 *   0x1412ba936 sub_1411ec790
 *   0x1412ba94e sub_1412376b0
 *   0x1412ba95d sub_1411ec540
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412ba8f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412ba750_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412ba8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba8f0_0) == 16, "");

struct s_1412376b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412ba8f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412ba8f0_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba8f0_32) == 16, "");

struct s_1412ba8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412376b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba8f0_33) == 16, "");

struct s_1412376b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ba8f0 sub_1412ba8f0 (152 bytes)
// likely: the result (heuristic)
uint64_t sub_1412ba8f0(struct s_1412ba8f0_0 *a1, void *a2, struct s_1412376b0_1 *a3)
{
    uint32_t v1;
    struct s_1412ba8f0_32 *v2;
    int32_t v3;

    __chkstk();
    if ((int32_t)sub_1411ec540(a1->f0x8_64) < 1) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = (struct s_1412ba8f0_32 *)sub_1411ec790(a1->f0x8_64, v1);
        if (v2->f0x8_64 != (uint64_t)a2) goto continue_b4;
        if ((uint32_t)sub_1412376b0(*(uint64_u *)(v2->f0x0_64 + 8), a3) == 0) {
            return (uint64_t)v2;
        }
    continue_b4:
        v3 = v1 + 1;
        if (v3 < (int32_t)sub_1411ec540(a1->f0x8_64)) {
            v1 = v3;
        } else {
            break;
        }
    }
    return 0;
}
