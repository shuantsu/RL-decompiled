/* sub_1407db900 @ 0x1407db900
 * 109 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407db920 sub_1407d48c0
 *   0x1407db932 sub_1407d48c0
 *   0x1407db951 sub_1407d48c0
 * tail calls:
 *   sub_1405d54c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407db900(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407a5370_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407db900_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db900_0) == 40, "");

struct s_1407db900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[404];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db900_32) == 408, "");

struct s_1407db900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db900_33) == 1064, "");

struct s_1407db900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64; /* struct s_1407db900_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db900_34) == 1064, "");

struct s_1407db900_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db900_35) == 24, "");

struct s_1407db900_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64; /* struct s_1405d54c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db900_36) == 1064, "");

struct s_1405d54c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407db900 sub_1407db900 (109 bytes)
// likely: that there is no result (heuristic)
void sub_1407db900(struct s_1407db900_0 *a1)
{
    void *v1;
    struct s_1407db900_32 *v2;

    v1 = (void *)a1->f0x20_64;
    a1->f0x0_32 = 1;
    v2 = *(ptr_u *)v1;
    v2->f0x194_32 = 1;
    if (*(uint64_u *)(sub_1407d48c0(v2) + 1056) != 0) {
        if ((*(uint64_u *)(*(uint64_u *)(sub_1407d48c0(v2) + 1056) + 16) & 0x200000000) == 0) {
            sub_1405d54c0(*(uint64_u *)(sub_1407d48c0(v2) + 1056)); return;
        }
    }
    return;
}
