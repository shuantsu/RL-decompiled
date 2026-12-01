/* sub_141675c40 @ 0x141675c40
 * 168 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141675c81 sub_141679050
 *   0x141675ca5 sub_141650600
 *   0x141675cac sub_141650390
 *   0x141675ccc sub_141650600
 *   0x141675cda sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141675c40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141675c40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141679050_0 * */
    uint64_t f0x8_64; /* struct s_141633190_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141675c40_0) == 16, "");

struct s_141633190_1; /* likely: accessed elsewhere (types.h) */

struct s_141679050_0; /* likely: accessed elsewhere (types.h) */

// 0x141675c40 sub_141675c40 (168 bytes)
// likely: the result (heuristic)
int8_t sub_141675c40(struct s_141675c40_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v7;
    struct s_141633190_1 *v2;
    struct s_141679050_0 *v3;
    uint64_t v4;
    bool v6;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    local_18 = *(uint32_u *)a3;
    v1 = *(uint32_u *)a2;
    v2 = (struct s_141633190_1 *)a1->f0x8_64;
    v3 = (struct s_141679050_0 *)a1->f0x0_64;
    local_20 = 0;
    local_40 = 0;
    local_28 = 3;
    local_48 = 3;
    local_38 = v1;
    v4 = sub_141679050(v3, v2, &local_48, &local_28);
    v5 = local_48;
    v6 = (int32_t)v4 < 0;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    }
    v7 = local_28;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return v6;
        }
        sub_141650390(&local_28);
    }
    return v6;
}
