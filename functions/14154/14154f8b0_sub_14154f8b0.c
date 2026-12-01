/* sub_14154f8b0 @ 0x14154f8b0
 * 133 bytes, 10 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154f8d2 sub_141622590
 *   0x14154f8e8 sub_1413c5580
 *   0x14154f90c sub_14135f680
 *   0x14154f91a sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14154f8b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154f8b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64; /* struct s_14154f8b0_32 * */
    uint64_t f0x40_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f8b0_1) == 72, "");

struct class_142027df0; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x28_64, f0x38_64, f0x40_64 */

struct s_14154f8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f8b0_32) == 28, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14154f8b0 sub_14154f8b0 (133 bytes)
// likely: the result (heuristic)
struct class_142027df0 *sub_14154f8b0(struct class_142027df0 *a1, struct s_14154f8b0_1 *a2)
{
    struct s_14154f8b0_32 *v1, *v2;
    uint32_t v3;
    struct s_14135f680_0 *v4;
    struct s_14135f700_0 *v5;

    if ((void *)a1 == a2) {
        return a1;
    }
    sub_141622590((void *)a1 + 72, (void *)a2 + 72);
    v1 = (struct s_14154f8b0_32 *)a2->f0x38_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_14154f8b0_32 *)a1->f0x38_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    a1->f0x38_64 = (uint64_t)v1;
    a1->f0x28_64 = a1->f0x28_64 ^ ((a2->f0x28_32 ^ a1->f0x28_32) & 0xf);
    v4 = (struct s_14135f680_0 *)a2->f0x40_64;
    if (v4 != NULL) {
        sub_14135f680(v4);
    }
    v5 = (struct s_14135f700_0 *)a1->f0x40_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    a1->f0x40_64 = a2->f0x40_64;
    return a1;
}
