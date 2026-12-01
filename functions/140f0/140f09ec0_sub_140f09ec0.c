/* sub_140f09ec0 @ 0x140f09ec0
 * 552 bytes, 20 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8c90, unwind sub_1419f8cb0, unwind sub_1419f8cd0, unwind sub_1419f8cf0, unwind sub_1419f8d10
 * calls:
 *   0x140f09f25 sub_1403a6150
 *   0x140f09f55 sub_1403a6150
 *   0x140f09f85 sub_1403a6150
 *   0x140f09fb5 sub_1403a6150
 *   0x140f09fe5 sub_1403a6150
 *   0x140f09ff3 sub_140371760
 *   0x140f0a020 sub_140f52c10
 *   0x140f0a02a sub_1403378d0
 *   0x140f0a032 sub_140f002b0
 *   0x140f0a05f sub_1403a9c70
 *   0x140f0a072 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ef0460 u"WaitingForPlayers"
 *   0x141ef0488 u"Countdown"
 *   0x141ef04a0 u"Active"
 *   0x141ef04b0 u"PostGoalScored"
 *   0x141ef04d0 u"ReplayPlayback"
 * globals:
 *   0x142516750 g_142516750 read 8
 *   0x142517960 g_142517960 read|arg 8
 *   0x142517968 g_142517968 read|write 4
 *   0x142517970 g_142517970 read|arg 8
 *   0x142517978 g_142517978 read|arg 8
 *   0x142517980 g_142517980 read|arg 8
 *   0x142517988 g_142517988 read|arg 8
 * interface:
 *   signature: i64@rax sub_140f09ec0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f09ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140f09ec0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09ec0_32) == 312, "");

struct s_140f09ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09ec0_33) == 1400, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f09ec0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09ec0_34) == 8, "");

// 0x140f09ec0 sub_140f09ec0 (552 bytes)
// likely: the result (heuristic)
uint64_t sub_140f09ec0(void *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_140f09ec0_34 *v4;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 304) + 1392) != 0) {
        return 6;
    }
    v1 = *(uint32_u *)&g_142517968;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_142517968 = v1 | 1;
        sub_1403a6150(&g_142517960, u"WaitingForPlayers", 1);
        v2 = *(uint32_u *)&g_142517968;
    }
    if (((uint8_t)v2 & 2) == 0) {
        *(uint32_u *)&g_142517968 = v2 | 2;
        sub_1403a6150(&g_142517970, u"Countdown", 1);
        v2 = *(uint32_u *)&g_142517968;
    }
    if (((uint8_t)v2 & 4) == 0) {
        *(uint32_u *)&g_142517968 = v2 | 4;
        sub_1403a6150(&g_142517978, u"Active", 1);
        v2 = *(uint32_u *)&g_142517968;
    }
    if (((uint8_t)v2 & 8) == 0) {
        *(uint32_u *)&g_142517968 = v2 | 8;
        sub_1403a6150(&g_142517980, u"PostGoalScored", 1);
        v2 = *(uint32_u *)&g_142517968;
    }
    if (((uint8_t)v2 & 0x10) == 0) {
        *(uint32_u *)&g_142517968 = v2 | 0x10;
        sub_1403a6150(&g_142517988, u"ReplayPlayback", 1);
    }
    sub_140371760(*(uint64_u *)a1, &shadow_0);
    v3 = shadow_0;
    if (v3 == *(uint64_u *)&g_142517960 || v3 == *(uint64_u *)&g_142517970) {
        return 1;
    }
    if (v3 == *(uint64_u *)&g_142517978) {
        sub_1403378d0(sub_140f52c10(), 0);
        v4 = (struct s_140f09ec0_34 *)sub_140f002b0();
        local_10 = 0;
        local_18 = *(uint64_u *)a1;
        v5 = *(uint64_u *)(v4->f0x0_64 + 536);
        ((fn_t)v5)(v4, sub_1403a9c70(v4, *(uint64_u *)&g_142516750, 0), &local_18, 0) /* likely */;
        return (uint64_t)(local_10 != 0) + 2;
    }
    if (v3 != *(uint64_u *)&g_142517980) {
        return v3 == *(uint64_u *)&g_142517988 ? (uint32_t)5 : 7;
    }
    return 4;
}
