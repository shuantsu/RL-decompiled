/* sub_1415c7170 @ 0x1415c7170
 * 282 bytes, 12 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c71d3 sub_141624410
 *   0x1415c71fb sub_141650600
 *   0x1415c7202 sub_141650390
 *   0x1415c723a sub_141624410
 *   0x1415c7262 sub_141650600
 *   0x1415c7269 sub_141650390
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420552d0 g_1420552d0 arg
 * interface:
 *   signature: i64@rax sub_1415c7170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c7170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c7170_1) == 177, "");

struct s_1415c7170_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415c7170_1 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c7170_0) == 32, "");

struct s_1415c7170_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c7170_32) == 16, "");

// 0x1415c7170 sub_1415c7170 (282 bytes)
// likely: the result (heuristic)
struct s_1415c7170_0 *sub_1415c7170(struct s_1415c7170_0 *a1, struct s_1415c7170_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1415c7170_32 *v1;
    void *v2;
    uint32_t v3, v4;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1415c7170_32 *)a6;
    v2 = (void *)a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = v1->f0x0_64;
    if (a4 != 0) {
        local_38 = 0;
        local_30 = 0;
        sub_141624410(a2, &g_1420552d0, &local_38, v2);
        v3 = local_38;
        a1->f0x10_64 = local_28;
        if ((uint8_t)(v3 & 0x1f) >= 10) {
            if (((uint8_t)(v3 >> 9) & 1) == 0) {
                sub_141650390(&local_38);
            } else {
                sub_141650600(&local_38);
            }
        }
    }
    a1->f0x18_64 = v1->f0x8_64;
    if (a2->f0xb0_8 != 0 || a4 < 2) {
        return a1;
    }
    local_38 = 0;
    local_30 = 0;
    sub_141624410(a2, &g_1420552d0, &local_38, v2 + 32);
    v4 = local_38;
    a1->f0x18_64 = local_28;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    return a1;
}
