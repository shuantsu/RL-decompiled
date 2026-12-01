/* sub_1414de740 @ 0x1414de740
 * 112 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414de789 sub_141522450
 * tail calls:
 *   sub_14151f780
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414de740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414de740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[143];
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de740_0) == 400, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414de740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de740_32) == 28, "");

struct s_1414de740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de740_33) == 28, "");

// 0x1414de740 sub_1414de740 (112 bytes)
// likely: that there is no result (heuristic)
void sub_1414de740(struct s_1414de740_0 *a1, void *a2, struct s_1414d8df0_1 *a3)
{
    uint64_t v1;
    struct s_1414de740_32 *v2;
    struct s_1414de740_33 *v3;
    uint32_t v4;

    v1 = a1->f0x180_64 + (a1->f0x188_64 << 3) - 8;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v2->f0x18_32 = (v2->f0x18_32 + 1) & 0x8fffffff;
    }
    v3 = *(ptr_u *)v1;
    if (v3 != NULL) {
        sub_141522450((void *)v3 + 32, a2, a3, a1->f0xf0_8 > 6);
        v4 = v3->f0x18_32;
        if ((v4 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v4 - 1;
            sub_14151f780(v3); return;
        }
    }
    return;
}
