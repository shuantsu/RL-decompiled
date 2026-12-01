/* sub_141737120 @ 0x141737120
 * 103 bytes, 7 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1417379b0
 *   sub_1417378e0
 *   sub_14173ad50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141737120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141737120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24896];
    uint64_t f0x6140_64;
    uint8_t _pad_0x6148[102184];
    uint64_t f0x1f070_64; /* struct s_141736670_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141737120_0) == 127096, "");

struct s_141737120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141737120_1) == 80, "");

struct s_141736670_2; /* likely: accessed elsewhere (types.h) */

// 0x141737120 sub_141737120 (103 bytes)
// likely: that there is no result (heuristic)
void sub_141737120(struct s_141737120_0 *a1, struct s_141737120_1 *a2)
{
    uint64_t v1;
    struct s_141736670_2 *v2;

    v1 = a2->f0x48_64;
    if (v1 > 0x10000000000 || (v1 >= 0x4000001 && v1 < a1->f0x6140_64)) {
        sub_14173ad50(a1->f0x1f070_64, a2); return;
    }
    a2->f0x18_64 = 0;
    v2 = (struct s_141736670_2 *)a1->f0x1f070_64;
    if (v1 > 0x7fffff) {
        sub_1417378e0((void *)a1 + 0x6148, v2, a2); return;
    }
    sub_1417379b0((void *)a1 + 0x9030, v2, a2); return;
}
