/* sub_141623e80 @ 0x141623e80
 * 175 bytes, 17 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141623e9e sub_14135f680
 *   0x141623eb2 sub_14135f700
 *   0x141623ed9 sub_14135f680
 *   0x141623eea sub_14135f700
 *   0x141623efb sub_14135f680
 *   0x141623f08 sub_14135f700
 *   0x141623f18 sub_14135f700
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141623e80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415930d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141623e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[3];
    uint64_t f0x98_64; /* struct s_141623e80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623e80_0) == 160, "");

struct s_141623e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141623e80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623e80_32) == 40, "");

// 0x141623e80 sub_141623e80 (175 bytes)
// likely: that there is no result (heuristic)
void sub_141623e80(struct s_141623e80_0 *a1)
{
    struct s_141623e80_32 *v1, *v2, *v4, *v5;
    bool v3, v6;

    v1 = (struct s_141623e80_32 *)a1->f0x98_64;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    v2 = (struct s_141623e80_32 *)a1->f0x98_64;
    v3 = v2 == NULL;
    if (!v3) {
        sub_14135f700(v2);
    }
    a1->f0x98_64 = 0;
    if (v3) {
        return;
    }
    a1->f0x94_8 = a1->f0x94_8 | 0x10;
    for (;;) {
        v4 = (struct s_141623e80_32 *)v2->f0x20_64;
        if (v4 != NULL) {
            sub_14135f680(v4);
        }
        v5 = (struct s_141623e80_32 *)v2->f0x20_64;
        v6 = v5 == NULL;
        if (!v6) {
            sub_14135f700(v5);
        }
        v2->f0x20_64 = 0;
        if (!v6) {
            sub_14135f680(v5);
        }
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
        if (v6) break;
        sub_14135f700(v5);
        v2 = v5;
    }
    return;
}
