/* sub_14157f930 @ 0x14157f930
 * 100 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157f94b sub_14163d6f0
 *   0x14157f95e (indirect)
 *   0x14157f971 sub_1413c5580
 *   0x14157f984 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14157f930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157f930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14157f930_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f930_0) == 48, "");

struct s_14163d6f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14157f930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14163d6f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f930_32) == 136, "");

struct s_14163d6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14157f930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f930_33) == 28, "");

struct s_14157f930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f930_34) == 28, "");

// 0x14157f930 sub_14157f930 (100 bytes)
// likely: that there is no result (heuristic)
void sub_14157f930(struct s_14157f930_0 *a1, void *a2, struct s_14163d6f0_1 *a3)
{
    void *v1;
    struct s_14157f930_33 *v2, *v3;
    uint32_t v4, v6;
    struct s_14157f930_34 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)sub_14163d6f0(*(uint64_u *)(a1->f0x28_64 + 128), a3);
    v2 = *(ptr_u *)VCALL(v1, 5)(v1, &shadow_0, 0) /* likely */;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = *(ptr_u *)a2;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_14157f930_34 *)shadow_0;
    *(ptr_u *)a2 = v2;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    return;
}
