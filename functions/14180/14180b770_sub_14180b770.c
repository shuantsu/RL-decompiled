/* sub_14180b770 @ 0x14180b770
 * 131 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180b7b2 sub_14180b8a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14180b770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180b770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14180b770_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180b770_0) == 24, "");

struct s_14180b770_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180b770_1) == 28, "");

struct s_14180b770_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180b770_32) == 28, "");

// 0x14180b770 sub_14180b770 (131 bytes)
// likely: the result (heuristic)
int32_t sub_14180b770(struct s_14180b770_0 *a1, struct s_14180b770_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_14180b770_32 *v3;

    v1 = a1->f0x8_64;
    if (a1->f0x10_64 <= v1) {
        v2 = (((int64_t)(v1 - a1->f0x0_64) / 28) << 1) + 2;
        sub_14180b8a0(a1, v2);
    }
    v3 = (struct s_14180b770_32 *)a1->f0x8_64;
    v3->f0x0_32 = a2->f0x0_32;
    v3->f0x4_32 = a2->f0x4_32;
    v3->f0x8_32 = a2->f0x8_32;
    v3->f0xc_32 = a2->f0xc_32;
    v3->f0x10_32 = a2->f0x10_32;
    v3->f0x14_32 = a2->f0x14_32;
    v4 = a2->f0x18_32;
    v3->f0x18_32 = v4;
    a1->f0x8_64 = a1->f0x8_64 + 28;
    return v4;
}
