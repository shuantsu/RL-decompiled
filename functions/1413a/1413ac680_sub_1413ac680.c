/* sub_1413ac680 @ 0x1413ac680
 * 225 bytes, 6 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ac6ae (indirect)
 *   0x1413ac6c6 sub_1413a8f60
 *   0x1413ac70d (indirect)
 *   0x1413ac72a (indirect)
 * tail calls:
 *   sub_14144cde0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142520510 g_142520510 read 8
 * interface:
 *   signature: void sub_1413ac680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413ac680_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413ac680_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac680_1) == 64, "");

struct s_1413ac680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14144cde0_0 * */
    uint8_t _pad_0x18[1792];
    uint64_t f0x718_64;
    uint8_t _pad_0x720[40];
    uint64_t f0x748_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac680_0) == 1872, "");

struct s_1413ac680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac680_32) == 16, "");

struct s_14144cde0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413ac680 sub_1413ac680 (225 bytes)
// likely: that there is no result (heuristic)
void sub_1413ac680(struct s_1413ac680_0 *a1, struct s_1413ac680_1 *a2)
{
    uint64_t v1, v3, v4, v6;
    void *v2, *v5;

    v1 = a2->f0x30_64;
    v2 = (void *)a1->f0x748_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, a1->f0x0_64, v1) /* likely */;
    }
    a1->f0x718_64 = a1->f0x718_64 - v1;
    sub_1413a8f60(*(uint64_u *)&g_142520510, a2->f0x38_64, v1);
    v3 = a2->f0x20_64;
    v4 = (uint64_t)1 << ((uint8_t)a2->f0x1c_32 & 0x3f);
    v5 = (void *)a1->f0x8_64;
    if ((v3 & 0x80000000) == 0) {
        VCALL(v5, 5)(v5, a2->f0x38_64, v1, v4 > 4096 ? v4 : 4096) /* likely */;
    } else {
        a1->f0x718_64 = a1->f0x718_64 - ((uint32_t)v3 & 0x7fffffff);
        v6 = (uint32_t)a2->f0x20_64 & 0x7fffffff;
        VCALL(v5, 8)(v5, a2->f0x38_64 - v6, v6 + v1, v4) /* likely */;
    }
    *(uint64_u *)(a2->f0x0_64 + 8) = a2->f0x8_64;
    *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
    sub_14144cde0(a1->f0x10_64, a2, a2->f0x10_64); return;
}
