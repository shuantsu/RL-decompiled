/* sub_141559370 @ 0x141559370
 * 119 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141559398 sub_141613380
 *   0x1415593a3 sub_14165b0e0
 *   0x1415593b3 sub_1413c5580
 *   0x1415593cb (indirect)
 * tail calls:
 *   sub_14157ac90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141559370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141559370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141559370_32 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559370_0) == 104, "");

struct s_141559370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559370_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141559370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559370_33) == 28, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x141559370 sub_141559370 (119 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_141559370(struct s_141559370_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    struct s_141613380_2 *v2;
    struct s_141559370_33 *v3;
    uint32_t v4;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a1->f0x60_64 == 1) {
        v1 = *(ptr_u *)a1->f0x58_64;
        sub_14157ac90(a2, VCALL(v1, 50)(v1, a3) /* likely */); return;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165b0e0(v2, sub_141613380(local_18, 1086, v2));
    v3 = (struct s_141559370_33 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 != 1) {
        return;
    }
    sub_1413c5580(v3);
    return;
}
