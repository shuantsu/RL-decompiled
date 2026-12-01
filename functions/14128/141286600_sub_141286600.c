/* sub_141286600 @ 0x141286600
 * 95 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128660b __chkstk
 *   0x141286619 sub_140278d80
 *   0x141286624 sub_1412d0de0
 *   0x14128662c sub_140278d80
 *   0x14128663f sub_140278d80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141286600(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_141286600_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141286600_1) == 24, "");

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141286600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141286600_32) == 136, "");

struct s_141286600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141286600_33) == 144, "");

// 0x141286600 sub_141286600 (95 bytes)
// likely: the result (heuristic)
int32_t sub_141286600(struct s_140278d80_0 *a1, struct s_141286600_1 *a2)
{
    struct s_141286600_32 *v1;
    struct s_141286600_33 *v2;

    __chkstk();
    sub_1412d0de0(a2, sub_140278d80(a1));
    v1 = (struct s_141286600_32 *)sub_140278d80(a1);
    v1->f0x80_64 = a2->f0x8_64;
    v2 = (struct s_141286600_33 *)sub_140278d80(a1);
    v2->f0x88_64 = a2->f0x10_64;
    return 1;
}
