/* sub_141379ce0 @ 0x141379ce0
 * 227 bytes, 15 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141379d60 (indirect)
 *   0x141379d8d (indirect)
 *   0x141379dad sub_14135d250
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141379ce0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377210_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141379ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_14135d250_0 * */
    uint8_t _pad_0xa0[56];
    uint64_t f0xd8_64; /* struct s_141379ce0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379ce0_0) == 224, "");

struct s_141379ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141379ce0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379ce0_32) == 40, "");

struct s_141379ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141379ce0_33 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379ce0_33) == 24, "");

struct s_14135d250_0; /* likely: accessed elsewhere (types.h) */

// 0x141379ce0 sub_141379ce0 (227 bytes)
// likely: that there is no result (heuristic)
void sub_141379ce0(struct s_141379ce0_0 *a1)
{
    struct s_141379ce0_32 *v1;
    struct s_141379ce0_33 *v2;
    void *v3, *v4, *v5, *v8, *v9;
    uint64_t v6, v7;

    if (a1->f0x88_64 == 0) {
        return;
    }
    v1 = (struct s_141379ce0_32 *)a1->f0xd8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141379ce0_33 *)v1->f0x20_64;
    v3 = (void *)v1 + 24;
    while (v2 != v3) {
        v4 = (void *)v2->f0x10_64;
        if (v4 == NULL) goto continue_b10;
        v5 = v4 + 80;
        v6 = 72;
        do {
            v7 = *(uint64_u *)v5;
            if (v7 != 2989 && v7 != 0) {
                v8 = (void *)a1->f0x88_64;
                VCALL(v8, 6)(v8, v5 - 24) /* likely */;
            }
            v5 = v5 + 56;
            v6 = v6 - 1;
        } while (v6 != 0);
    continue_b10:
        v2 = (struct s_141379ce0_33 *)v2->f0x8_64;
    }
    v9 = (void *)a1->f0x88_64;
    VCALL(v9, 2)(v9, a1) /* likely */;
    if (a1->f0x98_64 != 0) {
        sub_14135d250(a1->f0x98_64);
        a1->f0x98_64 = 0;
    }
    return;
}
