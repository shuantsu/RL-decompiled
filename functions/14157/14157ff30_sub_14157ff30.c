/* sub_14157ff30 @ 0x14157ff30
 * 181 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157ff8c sub_141650600
 *   0x14157ff93 sub_141650390
 *   0x14157ffc5 sub_141650600
 *   0x14157ffd5 sub_141650390
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14157ff30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157ff30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14157ff30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ff30_0) == 80, "");

struct s_14157ff30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ff30_1) == 4, "");

struct s_14157ff30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ff30_32) == 36, "");

// 0x14157ff30 sub_14157ff30 (181 bytes)
// likely: that there is no result (heuristic)
void sub_14157ff30(struct s_14157ff30_0 *a1, struct s_14157ff30_1 *a2)
{
    struct s_14157ff30_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_14157ff30_32 *)a1->f0x48_64;
    local_20 = 0;
    local_28 = 5;
    local_18 = (uint64_t)v1;
    v2 = v1->f0x20_32;
    v3 = (v2 >> 10) & 0xfff;
    if (v3 != 4095) {
        v4 = v3;
    } else {
        v4 = (v2 >> 7) & 7;
    }
    v5 = a2->f0x0_32;
    if ((uint8_t)(v5 & 0x1f) < 10) {
        v6 = 5;
    } else {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(a2);
        } else {
            sub_141650600(a2);
        }
        v6 = local_28;
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe3;
    a2->f0x0_32 = a2->f0x0_32 | 3;
    *(uint32_u *)local_38 = v4;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_38;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
