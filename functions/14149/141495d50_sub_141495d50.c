/* sub_141495d50 @ 0x141495d50
 * 175 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141495d74 sub_14148d5f0
 *   0x141495da5 sub_141477480
 *   0x141495dbc sub_141494b40
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141495d50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_141495d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141495d50_32 * */
    uint8_t _pad_0x20[88];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[127];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495d50_0) == 249, "");

struct s_141495d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14148d5f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495d50_32) == 24, "");

struct s_14148d5f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141477480_0; /* likely: accessed elsewhere (types.h) */

struct s_141495d50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495d50_33) == 16, "");

// 0x141495d50 sub_141495d50 (175 bytes)
// likely: that there is no result (heuristic)
void sub_141495d50(struct s_141495d50_0 *a1)
{
    struct s_141495d50_32 *v1;
    struct s_141477480_0 *v2;
    void *v3;
    uint64_t v4;
    struct s_141495d50_33 *v5;

    v1 = (struct s_141495d50_32 *)a1->f0x18_64;
    a1->f0x78_8 = 0;
    v2 = (struct s_141477480_0 *)sub_14148d5f0(v1->f0x10_64);
    if (a1->f0xf8_8 == 0) {
        a1->f0xf8_8 = 0;
    } else {
        v3 = (void *)a1 + 208;
        v4 = 0;
        do {
            v5 = (struct s_141495d50_33 *)sub_141477480(v2, *(uint32_u *)v3);
            v5->f0x0_64 = 0;
            v5->f0x8_64 = 0;
            sub_141494b40(*(uint64_u *)(a1->f0x18_64 + 16));
            v4 = v4 + 1;
            v3 = v3 + 4;
        } while (v4 < a1->f0xf8_8);
        a1->f0xf8_8 = 0;
    }
    return;
}
