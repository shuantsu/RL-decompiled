/* sub_1416794f0 @ 0x1416794f0
 * 175 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141679538 sub_141679050
 *   0x14167955c sub_141650600
 *   0x141679563 sub_141650390
 *   0x141679583 sub_141650600
 *   0x141679591 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416794f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416794f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141679050_0 * */
    uint64_t f0x8_64; /* struct s_141633190_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416794f0_0) == 16, "");

struct s_141633190_1; /* likely: accessed elsewhere (types.h) */

struct s_141679050_0; /* likely: accessed elsewhere (types.h) */

// 0x1416794f0 sub_1416794f0 (175 bytes)
// likely: the result (heuristic)
int8_t sub_1416794f0(struct s_1416794f0_0 *a1, void *a2, void *a3)
{
    struct s_141633190_1 *v1;
    struct s_141679050_0 *v2;
    uint64_t v3;
    uint32_t v4, v6;
    bool v5;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = *(uint64_u *)a3;
    v1 = (struct s_141633190_1 *)a1->f0x8_64;
    v2 = (struct s_141679050_0 *)a1->f0x0_64;
    local_38 = *(uint64_u *)a2;
    local_28 = 4;
    local_20 = 0;
    local_48 = 4;
    local_40 = 0;
    v3 = sub_141679050(v2, v1, &local_48, &local_28);
    v4 = local_48;
    v5 = (uint32_t)v3 == 0;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    }
    v6 = local_28;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return v5;
        }
        sub_141650390(&local_28);
    }
    return v5;
}
