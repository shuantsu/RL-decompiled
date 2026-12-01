/* sub_1410a0d90 @ 0x1410a0d90
 * 220 bytes, 24 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * interface:
 *   signature: void sub_1410a0d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a0d90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0d90_0) == 176, "");

struct s_1410a0d90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0d90_2) == 16, "");

// 0x1410a0d90 sub_1410a0d90 (220 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1410a0d90(struct s_1410a0d90_0 *a1, void *a2, struct s_1410a0d90_2 *a3, uint64_t a4)
{
    void *v1, *v2, *v3, *v4, *v6;
    uint64_t v5;

    v1 = *(ptr_u *)a2;
    v2 = (void *)a1->f0xa0_64;
    if (v2 == NULL) {
        VCALL(a1, 21)(a1, a4, a3) /* likely */; return;
    }
    while (v2 != v1) {
        v2 = *(ptr_u *)v2;
        if (v2 == NULL) {
            VCALL(a1, 21)(a1, a4, a3) /* likely */; return;
        }
    }
    v3 = (void *)a1->f0xa8_64;
    if (v3 != NULL) {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            while (v4 != v3) {
                v4 = *(ptr_u *)v4;
                if (v4 == NULL) goto L_b12;
            }
            *(ptr_u *)a2 = v4;
            if (v4 == NULL) {
                VCALL(a1, 21)(a1, a4, a3) /* likely */; return;
            }
            v2 = v4;
        }
    }
L_b12:
    v5 = *(uint64_u *)v2;
    if (v5 == 0) {
        VCALL(a1, 21)(a1, a4, a3) /* likely */; return;
    }
    do {
        v6 = *(ptr_u *)v5;
        if (v5 != a1->f0xa0_64) {
            *(ptr_u *)v2 = v6;
        } else {
            a1->f0xa0_64 = (uint64_t)v6;
        }
        if (v5 == a1->f0x98_64) {
            a1->f0x98_64 = (uint64_t)v2;
        }
        *(uint64_u *)v5 = 0;
        if (a3->f0x8_64 != 0) {
            *(uint64_u *)a3->f0x0_64 = v5;
        } else {
            a3->f0x8_64 = v5;
        }
        a3->f0x0_64 = v5;
        v5 = (uint64_t)v6;
    } while (v5 != 0);
    VCALL(a1, 21)(a1, a4, a3) /* likely */; return;
}
