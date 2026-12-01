/* sub_1417aee50 @ 0x1417aee50
 * 199 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417aee70 sub_1417bd820
 *   0x1417aeef8 sub_1417bef00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417aee50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417aee50_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aee50_2) == 12, "");

struct s_1417aee50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aee50_0) == 476, "");

struct s_1417aee50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aee50_32) == 48, "");

// 0x1417aee50 sub_1417aee50 (199 bytes)
// likely: the result (heuristic)
int8_t sub_1417aee50(struct s_1417aee50_0 *a1, void *a2, struct s_1417aee50_2 *a3, void *a4)
{
    struct s_1417aee50_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    bool v7;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_1417aee50_32 *)sub_1417bd820(a1);
    v2 = v1->f0x28_32;
    local_18 = v1->f0x24_32;
    local_10 = v1->f0x2c_32;
    v3 = a3->f0x0_32;
    local_14 = v2;
    v4 = a1->f0x1d8_32;
    local_28 = v3 ^ 0x80000000;
    v5 = a3->f0x4_32;
    local_c = v4;
    v6 = a3->f0x8_32;
    local_24 = v5 ^ 0x80000000;
    local_20 = v6 ^ 0x80000000;
    v7 = (uint8_t)sub_1417bef00(&local_18, a2 + 4, &local_28, a4, a4 + 52, a4 + 40) != 0;
    return v7;
}
