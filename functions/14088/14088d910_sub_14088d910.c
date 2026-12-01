/* sub_14088d910 @ 0x14088d910
 * 139 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088d92e sub_1406ce4c0
 *   0x14088d95a (indirect)
 *   0x14088d966 (indirect)
 *   0x14088d972 sub_1403b22b0
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cbad10 slot 18, class_141ccff00 slot 18
 * vtable slots:
 *   slot 18 of 0x141cbad10 vtable_141cbad10 [code]
 *   slot 18 of 0x141ccff00 vtable_141ccff00 [code]
 * interface:
 *   signature: void sub_14088d910(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14088d910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_14088d910_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d910_0) == 72, "");

struct s_14088d910_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14088d910_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d910_32) == 88, "");

struct s_14088d910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088d910_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d910_33) == 136, "");

// 0x14088d910 sub_14088d910 (139 bytes)
// likely: that there is no result (heuristic)
void sub_14088d910(struct s_14088d910_0 *a1)
{
    struct s_14088d910_32 *v1;
    uint64_t v2;
    struct s_14088d910_33 *v3;

    v1 = (struct s_14088d910_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = sub_1406ce4c0();
        if (v2 == 0) {
            VCALL(v1, 109)(v1) /* likely */;
        } else {
            v3 = (struct s_14088d910_33 *)v1->f0x50_64;
            if (v3 != NULL) {
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_14088d910_33 *)v3->f0x80_64;
                    if (v3 == NULL) goto L_b7;
                }
                VCALL(v1, 109)(v1) /* likely */;
            }
        }
    }
L_b7:
    VCALL(a1, 104)(a1) /* likely */;
    sub_1403b22b0(a1);
    VCALL(a1, 58)(a1, 1, 0) /* likely */; return;
}
