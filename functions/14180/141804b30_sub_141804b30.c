/* sub_141804b30 @ 0x141804b30
 * 216 bytes, 6 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141804ba5 sub_141876f10
 *   0x141804bcc sub_1418ac770
 *   0x141804bea sub_1417ebe50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b230 g_14255b230 arg
 * interface:
 *   signature: void sub_141804b30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141804b30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[52];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804b30_1) == 161, "");

struct s_141804b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1418ac770_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804b30_0) == 24, "");

struct class_14209a840; /* likely: a class, its layout is in types.h */

struct s_1418ac770_0; /* likely: accessed elsewhere (types.h) */

// 0x141804b30 sub_141804b30 (216 bytes)
// likely: that there is no result (heuristic)
void sub_141804b30(struct s_141804b30_0 *a1, struct s_141804b30_1 *a2, struct class_14209a840 *a3)
{
    void *v1, *v3, *v4, *v5;
    uint32_t v2;

    v1 = (void *)a2->f0x38_64;
    v2 = a2->f0x50_32;
    v3 = (void *)a2->f0x40_64;
    if (((uint8_t)(v2 >> 5) & 1) == 0) {
        a2->f0xa0_8 = a2->f0xa0_8 & 0xfe;
    } else {
        a2->f0xa0_8 = a2->f0xa0_8 | 1;
    }
    a2->f0x50_32 = v2 & 0xffffffdf;
    a2->f0x90_64 = a2->f0x88_64;
    sub_141876f10(a2);
    v4 = (void *)a2->f0x40_64;
    v5 = (void *)a2->f0x38_64;
    if ((uint8_t)sub_1418ac770(a1->f0x10_64, v5 == NULL ? 0 : (uint64_t)v5 - 8, v4 == NULL ? 0 : (uint64_t)v4 - 8) != 0) {
        sub_1417ebe50(&g_14255b230, v1 == NULL ? 0 : (uint64_t)v1 - 8, v3 == NULL ? 0 : (uint64_t)v3 - 8, a2, a3) /* likely */;
    }
    return;
}
