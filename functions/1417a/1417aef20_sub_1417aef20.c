/* sub_1417aef20 @ 0x1417aef20
 * 194 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417aef40 sub_1417bd820
 *   0x1417aefc8 sub_1417bf3c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417aef20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417aef20_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aef20_2) == 12, "");

struct s_1417aef20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aef20_0) == 476, "");

struct s_1417aef20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aef20_32) == 48, "");

// 0x1417aef20 sub_1417aef20 (194 bytes)
// likely: that there is no result (heuristic)
void sub_1417aef20(struct s_1417aef20_0 *a1, void *a2, struct s_1417aef20_2 *a3, void *a4)
{
    struct s_1417aef20_32 *v1;
    uint32_t v2, v3, v4;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_1417aef20_32 *)sub_1417bd820(a1);
    local_18 = v1->f0x24_32;
    local_14 = v1->f0x28_32;
    v2 = a1->f0x1d8_32;
    local_10 = v1->f0x2c_32;
    v3 = a3->f0x0_32;
    local_c = v2;
    v4 = a3->f0x8_32;
    local_28 = v3 ^ 0x80000000;
    local_24 = a3->f0x4_32 ^ 0x80000000;
    local_20 = v4 ^ 0x80000000;
    sub_1417bf3c0(&local_18, a2 + 4, &local_28, a4, a4 + 52, a4 + 40);
    return;
}
