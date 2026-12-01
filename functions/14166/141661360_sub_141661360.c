/* sub_141661360 @ 0x141661360
 * 222 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166138c sub_141613380
 *   0x14166139e sub_14165ad40
 *   0x1416613b2 sub_1413c5580
 *   0x1416613c6 sub_141652250
 *   0x1416613dc (indirect)
 *   0x1416613f1 sub_141613380
 *   0x14166140c sub_141613380
 *   0x14166141e sub_14165ad40
 *   0x14166142e sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 addr|arg
 *   0x142026858 g_142026858 addr
 * interface:
 *   signature: void sub_141661360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141661360_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661360_2) == 16, "");

struct s_141661360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661360_0) == 80, "");

struct s_141652250_1; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141661360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661360_32) == 28, "");

struct s_14165ad40_2; /* likely: accessed elsewhere (types.h) */

struct s_141661360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661360_33) == 28, "");

// 0x141661360 sub_141661360 (222 bytes)
// likely: that there is no result (heuristic)
void sub_141661360(struct s_141661360_0 *a1, struct s_141652250_1 *a2, struct s_141661360_2 *a3)
{
    uint16_t v1;
    uint8_t v2;
    struct s_141661360_32 *v3;
    uint32_t v4, v10;
    uint64_t v5;
    void *v6;
    struct s_141613380_0 *v7;
    struct s_14165ad40_2 *v8;
    struct s_141661360_33 *v9;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = a3->f0xc_32;
    v2 = (uint8_t)v1 & 3;
    if (v2 == 1) {
        if ((v2 & (uint8_t)(v1 >> 2)) == 0) {
            sub_14165ad40(a1, sub_141613380(local_18, 1078, a1), &g_142025580);
            v3 = (struct s_141661360_32 *)local_10;
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 != 1) {
                return;
            }
            sub_1413c5580(v3);
            return;
        }
    }
    v5 = a1->f0x48_64;
    v6 = (void *)sub_141652250(a1, a2, a3);
    if (v6 == NULL) {
        v7 = (struct s_141613380_0 *)sub_141613380(local_18, 1069, a1);
        v8 = (struct s_14165ad40_2 *)&g_142026858;
    } else {
        if ((uint8_t)VCALL(v6, 12)(v6, v5) /* likely */ != 0) {
            return;
        }
        v7 = (struct s_141613380_0 *)sub_141613380(local_18, 1034, a1);
        v8 = (struct s_14165ad40_2 *)&g_142025580;
    }
    sub_14165ad40(a1, v7, v8);
    v9 = (struct s_141661360_33 *)local_10;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 != 1) {
        return;
    }
    sub_1413c5580(v9);
    return;
}
