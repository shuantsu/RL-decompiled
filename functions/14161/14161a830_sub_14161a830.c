/* sub_14161a830 @ 0x14161a830
 * 123 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161a88d sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14161a830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161a830_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14161a830_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a830_1) == 16, "");

struct s_14161a830_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14161a830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a830_0) == 16, "");

struct s_14161a830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a830_32) == 36, "");

struct s_14161a830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a830_33) == 36, "");

// 0x14161a830 sub_14161a830 (123 bytes)
// likely: the result (heuristic)
struct s_14161a830_0 *sub_14161a830(struct s_14161a830_0 *a1, struct s_14161a830_1 *a2)
{
    struct s_14161a830_32 *v1;
    struct s_14161a830_33 *v2;
    uint32_t v3;

    a1->f0x0_32 = a2->f0x0_32;
    if ((void *)&a2->f0x8_64 == &a1->f0x8_64) {
        return a1;
    }
    v1 = (struct s_14161a830_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
    }
    v2 = (struct s_14161a830_33 *)a1->f0x8_64;
    if (v2 == NULL) {
        a1->f0x8_64 = a2->f0x8_64;
        return a1;
    }
    if (((uint8_t)(uint64_t)v2 & 1) == 0) {
        v3 = v2->f0x20_32;
        if ((v3 & 0x3fffff) != 0) {
            v2->f0x20_32 = v3 - 1;
            sub_141543270(v2);
        }
    } else {
        a1->f0x8_64 = (uint64_t)v2 - 1;
    }
    a1->f0x8_64 = a2->f0x8_64;
    return a1;
}
