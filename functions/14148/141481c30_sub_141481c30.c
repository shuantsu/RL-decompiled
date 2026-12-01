/* sub_141481c30 @ 0x141481c30
 * 106 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141481c42 sub_1414815d0
 *   0x141481c6f sub_141487790
 *   0x141481c85 sub_1413a7b60
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141481c30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141481c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481c30_0) == 56, "");

struct s_141481c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481c30_32) == 10, "");

struct s_141481c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141487790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481c30_33) == 32, "");

struct s_141487790_0; /* likely: accessed elsewhere (types.h) */

// 0x141481c30 sub_141481c30 (106 bytes)
// likely: that there is no result (heuristic)
void sub_141481c30(struct s_141481c30_0 *a1)
{
    struct s_141481c30_32 *v1;
    bool v2;
    uint64_t v3;

    v1 = (struct s_141481c30_32 *)sub_1414815d0(a1);
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x8_16 = v1->f0x8_16 + 1;
    }
    if (a1->f0x30_64 != 0) {
        v3 = 0;
        do {
            sub_141487790(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + (v3 << 3)) + 24), v1);
            v3 = v3 + 1;
        } while (v3 < a1->f0x30_64);
    }
    if (!v2) {
        sub_1413a7b60(v1);
    }
    return;
}
