/* sub_1415359a0 @ 0x1415359a0
 * 104 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415359d2 (indirect)
 *   0x1415359f5 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415359a0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415359a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1415359a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415359a0_0) == 24, "");

struct s_1415359a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415359a0_32) == 110, "");

struct s_1415359a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415359a0_33) == 16, "");

// 0x1415359a0 sub_1415359a0 (104 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_1415359a0(struct s_1415359a0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1415359a0_32 *v1;
    void *v2;
    struct s_1415359a0_33 *v3;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415359a0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
        v3 = (struct s_1415359a0_33 *)VCALL(v2, 1)(v2, a2, a3, v1) /* likely */;
    } else {
        v3 = NULL;
    }
    shadow_0 = 0;
    VCALL(&v3->f0x8_64, 3)((void *)v3 + 8, a1->f0x8_64, a2, a3, &shadow_0) /* likely */;
    return;
}
