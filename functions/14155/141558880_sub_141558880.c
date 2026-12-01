/* sub_141558880 @ 0x141558880
 * 138 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155889e (indirect)
 *   0x1415588f3 sub_141543270
 * tail calls:
 *   sub_14157ac90
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141558880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141558880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558880_0) == 8, "");

struct s_141558880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558880_32) == 36, "");

// 0x141558880 sub_141558880 (138 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_141558880(struct s_141558880_0 *a1, void *a2, uint64_t a3)
{
    struct s_141558880_32 *v1;
    uint32_t v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (*(uint8_t *)VCALL(a1, 39)(a1, shadow_0, 0, a3) /* likely */ != 0) {
        sub_14157ac90(a2, a1); return;
    }
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a2 = (void *)v1 - 1;
        *(uint64_u *)a2 = 0;
        return;
    }
    v2 = v1->f0x20_32;
    if ((v2 & 0x3fffff) != 0) {
        v1->f0x20_32 = v2 - 1;
        sub_141543270(v1);
    }
    *(uint64_u *)a2 = 0;
    return;
}
