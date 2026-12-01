/* sub_14166fa20 @ 0x14166fa20
 * 176 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166fa4c sub_141613380
 *   0x14166fa57 sub_14165b0c0
 *   0x14166fa6c sub_1413c5580
 *   0x14166fa86 sub_14164b860
 *   0x14166fa91 sub_141622590
 *   0x14166fab0 sub_141650600
 *   0x14166fac0 sub_141650390
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14166fa20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14166fa20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166fa20_0) == 36, "");

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14166fa20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166fa20_32) == 28, "");

struct s_14164b860_1; /* likely: accessed elsewhere (types.h) */

// 0x14166fa20 sub_14166fa20 (176 bytes)
// likely: that there is no result (heuristic)
void sub_14166fa20(struct s_14166fa20_0 *a1, struct s_141622590_0 *a2)
{
    struct s_141613380_2 *v1;
    struct s_14166fa20_32 *v2;
    uint32_t v3, v4;
    uint32_t local_28;
    uint64_t local_20;

    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(&local_28, 1126, v1));
        v2 = (struct s_14166fa20_32 *)local_20;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 != 0 || a1->f0x20_32 == 0) {
        return;
    }
    sub_141622590(a2, sub_14164b860((void *)a1 + 24, &local_28));
    v4 = local_28;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
