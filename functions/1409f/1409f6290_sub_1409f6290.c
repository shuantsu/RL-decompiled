/* sub_1409f6290 @ 0x1409f6290
 * 396 bytes, 20 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f62bd sub_140506bf0
 *   0x1409f62ec (indirect)
 *   0x1409f62fe (indirect)
 *   0x1409f6310 (indirect)
 *   0x1409f633e (indirect)
 *   0x1409f637c sub_1409eaea0
 *   0x1409f63a1 sub_1409eaea0
 *   0x1409f63c3 sub_1409eaea0
 *   0x1409f63e5 sub_1409eaea0
 *   0x1409f6402 sub_1409eaea0
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409f6290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409eaea0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409f6290_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409f6290_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1409f6290_33 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6290_0) == 36, "");

struct s_1409eaea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409f6290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6290_32) == 288, "");

struct s_1409f6290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6290_33) == 288, "");

// 0x1409f6290 sub_1409f6290 (396 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1409f6290(struct s_1409f6290_0 *a1, struct s_1409eaea0_0 *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v7;
    void *v2, *v3, *v4, *v6;
    struct s_1409f6290_33 *v5;
    uint64_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x20_32 != 0) {
        if ((uint32_t)sub_140506bf0(a1->f0x18_32) != 0) {
            v1 = a1->f0x18_32;
            if (v1 != 4) {
                if (v1 != 5) {
                    v2 = *(ptr_u *)(a1->f0x0_64 + 280);
                    if ((uint32_t)VCALL(v2, 11)(v2, a2, a3, a4) /* likely */ == 0) {
                        v3 = (void *)a1->f0x8_64;
                        if ((uint32_t)VCALL(v3, 13)(v3) /* likely */ != 0) {
                            v4 = (void *)a1->f0x8_64;
                            if ((uint32_t)VCALL(v4, 42)(v4) /* likely */ == 0) {
                                v5 = (struct s_1409f6290_33 *)a1->f0x10_64;
                                if (v5 != NULL) {
                                    v6 = (void *)v5->f0x118_64;
                                    if (v6 != NULL) {
                                        v7 = (uint32_t)VCALL(v6, 6)(v6) /* likely */;
                                        if (v7 != 0) {
                                            if (v7 == 1) {
                                                local_18 = a1->f0x10_64 + 280;
                                                sub_1409eaea0(a2, a1, a3);
                                                return;
                                            }
                                            if (v7 == 3) {
                                                local_18 = a1->f0x10_64 + 280;
                                                sub_1409eaea0(a2, a1, a3);
                                                return;
                                            }
                                            if (v7 == 4) {
                                                local_18 = a1->f0x10_64 + 280;
                                                sub_1409eaea0(a2, a1, a3);
                                                return;
                                            }
                                            if (v7 == 5) {
                                                local_18 = a1->f0x10_64 + 280;
                                                sub_1409eaea0(a2, a1, a3);
                                                return;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    local_18 = (uint64_t)shadow_0;
    sub_1409eaea0(a2, a1, a3);
    return;
}
