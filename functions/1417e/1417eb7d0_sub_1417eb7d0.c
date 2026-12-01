/* sub_1417eb7d0 @ 0x1417eb7d0
 * 213 bytes, 16 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417eb84a (indirect)
 * structure: 9 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417eb7d0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64 */

struct s_1417eb7d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb7d0_32) == 16, "");

struct s_1417eb7d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb7d0_33) == 104, "");

struct s_1417eb7d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb7d0_34) == 16, "");

// 0x1417eb7d0 sub_1417eb7d0 (213 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_1417eb7d0(struct class_14207d4d0 *this, uint64_t a2)
{
    struct s_1417eb7d0_32 *v1;
    void *v2, *v3, *v5, *v6, *v8;
    struct s_1417eb7d0_33 *v4;
    struct s_1417eb7d0_34 *v7;

    v1 = (struct s_1417eb7d0_32 *)this->f0x5d0_64;
    v2 = (void *)v1->f0x8_64;
    v3 = (void *)v1->f0x0_64;
    if (v3 == v2) {
        return;
    }
    do {
        v4 = *(ptr_u *)v3;
        v5 = (void *)v4->f0x60_64;
        v6 = (void *)v4->f0x58_64;
        if (v6 == v5) goto L_b13;
        for (;;) {
            v7 = *(ptr_u *)v6;
            v6 = v6 + 8;
            if (v7->f0xc_32 == 0) break;
            if (v6 == v5) goto L_b13;
        }
        for (;;) {
            v8 = (void *)(v7 == NULL ? 0 : (uint64_t)v7 - 8);
            if (v8 == NULL) break;
            VCALL(v8, 123)(v8, a2) /* likely */;
            if (v6 == v5) break;
            for (;;) {
                v7 = *(ptr_u *)v6;
                v6 = v6 + 8;
                if (v7->f0xc_32 == 0) break;
                if (v6 == v5) goto L_b13;
            }
        }
    L_b13:
        v3 = v3 + 8;
    } while (v3 != v2);
    return;
}
