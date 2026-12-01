/* sub_141459570 @ 0x141459570
 * 184 bytes, 16 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414595a1 sub_14135f680
 *   0x1414595ae sub_14135f700
 *   0x1414595ce sub_14135f680
 *   0x1414595e2 sub_141459cc0
 *   0x141459603 sub_14135f680
 *   0x141459613 sub_14135f700
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141459570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141459570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141459570_0) == 32, "");

struct s_141459570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141459570_1) == 20, "");

// 0x141459570 sub_141459570 (184 bytes)
// likely: that there is no result (heuristic)
void sub_141459570(struct s_141459570_0 *a1, struct s_141459570_1 *a2)
{
    void *v1;
    struct s_141459570_1 *v2;
    bool v3;
    uint64_t v4;

    if (a1->f0x18_64 == 1) {
        v1 = (void *)a1->f0x10_64;
        if (*(uint32_u *)(*(uint64_u *)v1 + 16) == 11) {
            if (a2 != NULL) {
                sub_14135f680(a2);
            }
            v2 = *(ptr_u *)v1;
            if (v2 != NULL) {
                sub_14135f700(v2);
            }
            *(ptr_u *)v1 = a2;
            return;
        }
    }
    v3 = a2 == NULL;
    if (!v3) {
        sub_14135f680(a2);
    }
    sub_141459cc0((void *)a1 + 16, __noarg, a1->f0x18_64 + 1);
    v4 = a1->f0x10_64 + ((a1->f0x18_64 - 1) << 3);
    if (v4 != 0) {
        if (!v3) {
            sub_14135f680(a2);
        }
        *(ptr_u *)v4 = a2;
    }
    if (!v3) {
        sub_14135f700(a2);
    }
    return;
}
