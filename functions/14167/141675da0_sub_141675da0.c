/* sub_141675da0 @ 0x141675da0
 * 187 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141675dc6 sub_141616f70
 *   0x141675dd6 sub_141616f70
 *   0x141675de8 sub_141679050
 *   0x141675e0c sub_141650600
 *   0x141675e13 sub_141650390
 *   0x141675e33 sub_141650600
 *   0x141675e3a sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141675da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141675da0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141679050_0 * */
    uint64_t f0x8_64; /* struct s_141633190_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141675da0_0) == 16, "");

struct s_141616f70_1; /* likely: accessed elsewhere (types.h) */

struct s_141679050_0; /* likely: accessed elsewhere (types.h) */

struct s_141616f70_0; /* likely: accessed elsewhere (types.h) */

struct s_141633190_1; /* likely: accessed elsewhere (types.h) */

// 0x141675da0 sub_141675da0 (187 bytes)
// likely: the result (heuristic)
int8_t sub_141675da0(struct s_141675da0_0 *a1, void *a2, void *a3)
{
    struct s_141616f70_1 *v1;
    struct s_141679050_0 *v2;
    struct s_141616f70_0 *v3;
    struct s_141616f70_0 *v4;
    uint64_t v5;
    uint32_t v6, v7;
    uint32_t local_48;
    uint32_t local_28;

    v1 = *(ptr_u *)a2;
    v2 = (struct s_141679050_0 *)a1->f0x0_64;
    v3 = (struct s_141616f70_0 *)sub_141616f70(&local_28, *(uint64_u *)a3);
    v4 = (struct s_141616f70_0 *)sub_141616f70(&local_48, v1);
    v5 = sub_141679050(v2, a1->f0x8_64, v4, v3);
    v6 = local_48;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    }
    v7 = local_28;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    return (int32_t)v5 < 0;
}
