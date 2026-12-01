/* sub_14157f9a0 @ 0x14157f9a0
 * 151 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157f9b7 sub_14163d6f0
 *   0x14157f9d3 (indirect)
 *   0x14157f9dc sub_141622670
 *   0x14157f9ec sub_1413c5580
 *   0x14157fa0d sub_141650600
 *   0x14157fa14 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14157f9a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157f9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14157f9a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f9a0_0) == 48, "");

struct s_14157f9a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f9a0_1) == 4, "");

struct s_14163d6f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14157f9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14163d6f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f9a0_32) == 136, "");

struct s_14163d6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14157f9a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f9a0_33) == 152, "");

struct s_14157f9a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f9a0_34) == 28, "");

// 0x14157f9a0 sub_14157f9a0 (151 bytes)
// likely: that there is no result (heuristic)
void sub_14157f9a0(struct s_14157f9a0_0 *a1, struct s_14157f9a0_1 *a2, struct s_14163d6f0_1 *a3)
{
    void *v1;
    uint32_t v2, v4;
    struct s_14157f9a0_34 *v3;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(sub_14163d6f0(*(uint64_u *)(a1->f0x28_64 + 128), a3) + 144);
    if (v1 == NULL) {
        v2 = a2->f0x0_32;
        if ((uint8_t)(v2 & 0x1f) >= 10) {
            if (((uint8_t)(v2 >> 9) & 1) == 0) {
                sub_141650390(a2);
            } else {
                sub_141650600(a2);
            }
        }
        a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
        a2->f0x0_32 = a2->f0x0_32 | 0xc;
        *(uint64_u *)local_18 = 0;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
    } else {
        sub_141622670(a2, VCALL(v1, 5)(v1, &shadow_0, 0) /* likely */);
        v3 = (struct s_14157f9a0_34 *)shadow_0;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
            return;
        }
    }
    return;
}
