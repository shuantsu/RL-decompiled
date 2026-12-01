/* sub_14103ee80 @ 0x14103ee80
 * 170 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103eeb3 sub_14105ce20
 *   0x14103eed2 sub_141040130
 *   0x14103eeea sub_141039050
 *   0x14103ef05 sub_141037610
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14103ee80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14103c590_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14103ee80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103ee80_0) == 12, "");

struct s_14103ee80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103ee80_1) == 24, "");

struct s_141039050_0; /* likely: accessed elsewhere (types.h) */

// 0x14103ee80 sub_14103ee80 (170 bytes)
// likely: the result (heuristic)
uint64_t sub_14103ee80(struct s_14103ee80_0 *a1, struct s_14103ee80_1 *a2, int32_t a3)
{
    uint64_t v1, v3, v4, v6;
    void *v2;
    struct s_141039050_0 *v5;

    v1 = (uint64_t)(uint32_t)a3 << 5;
    sub_14105ce20(a2, *(uint64_u *)*(uint64_u *)(a1->f0x0_64 + v1 + 24));
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v2 - 32 + ((uint64_t)a1->f0x8_32 << 5);
    v4 = v1 + (uint64_t)v2;
    if (v4 < v3) {
        sub_141040130(v4, v3);
    }
    v5 = (struct s_141039050_0 *)sub_141039050(((uint64_t)a1->f0x8_32 << 5) + (a1->f0x0_64 - 32), 0);
    a1->f0x8_32 = a1->f0x8_32 - 1;
    if (a3 < (int32_t)a1->f0x8_32) {
        v6 = sub_141037610(a2, *(uint64_u *)*(uint64_u *)(a1->f0x0_64 + v1 + 24));
        v5 = (struct s_141039050_0 *)a2->f0x10_64;
        *(uint32_u *)((void *)v5 + ((int64_t)(int32_t)v6 << 2)) = a3;
    }
    return (uint64_t)v5;
}
