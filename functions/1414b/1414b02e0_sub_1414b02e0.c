/* sub_1414b02e0 @ 0x1414b02e0
 * registered (likely) as "addListener" in the table at 0x142016f30 (8 entries)
 * 125 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b032f sub_141533300
 *   0x1414b033f sub_1414ddd30
 *   0x1414b034b sub_1414e77a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414b02e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b02e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b02e0_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b02e0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b02e0_0) == 64, "");

struct s_1414b02e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b02e0_32) == 52, "");

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

struct s_141522140_1; /* likely: accessed elsewhere (types.h) */

struct s_1414b02e0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b02e0_33) == 9, "");

// 0x1414b02e0 sub_1414b02e0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_1414b02e0(struct s_1414b02e0_0 *a1)
{
    struct s_1414b02e0_32 *v1;
    uint32_t v2;
    struct s_141533300_0 *v3;
    struct s_141522140_1 *v4;
    struct s_1414b02e0_33 *v5;

    if ((int32_t)a1->f0x38_32 >= 1) {
        v1 = (struct s_1414b02e0_32 *)a1->f0x30_64;
        v2 = a1->f0x3c_32;
        if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
            v3 = NULL;
        } else {
            v3 = (struct s_141533300_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
        }
        v4 = (struct s_141522140_1 *)sub_141533300(v3, v1);
        sub_1414ddd30(a1->f0x30_64, a1->f0x10_64, v4);
        v5 = (struct s_1414b02e0_33 *)a1->f0x8_64;
        sub_1414e77a0(v5);
        v5->f0x0_8 = 2;
        v5->f0x8_8 = 1;
    }
    return;
}
