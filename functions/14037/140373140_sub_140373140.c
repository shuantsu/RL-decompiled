/* sub_140373140 @ 0x140373140
 * 415 bytes, 27 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140373196 (indirect)
 *   0x1403731b1 sub_1403a9c70
 *   0x1403731d3 sub_1403a9c70
 *   0x1403731e4 (indirect)
 *   0x1403731fe sub_140373950
 *   0x140373295 sub_1403378d0
 *   0x1403732b4 sub_140373950
 * structure: 16 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7890 g_1423e7890 addr
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 69, class_141a68688 slot 69, class_141a8a730 slot 69, class_141a8a9a8 slot 69, class_141a8acf0 slot 69, class_141a8afa0 slot 69, class_141a8b210 slot 69, class_141a8b488 slot 69, … (1895 in all)
 * vtable slots:
 *   slot 69 of 0x141a68418 vtable_141a68418 [code]
 *   slot 69 of 0x141a68688 vtable_141a68688 [code]
 *   slot 69 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 69 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 69 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 69 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 69 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 69 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 69 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 69 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 69 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 69 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 69 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 69 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 69 of 0x141b51718 vtable_141b51718 [code]
 *   slot 69 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_140373140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9c888::vf78 at 0x140477af4, through class_141b9c888::vf69
 * virtual caller (likely): class_141c08f88::vf98 at 0x140596e0c, through class_141c08f88::vf69
 * virtual caller (likely): class_141c2eb30::vf93 at 0x14062958e, through class_141c2eb30::vf69
 * virtual caller (likely): class_141c40228::vf93 at 0x1406296f9, through class_141c40228::vf69
 * virtual caller (likely): class_141ca7270::vf85 at 0x14082afd8, through class_141ca7270::vf69
 * virtual caller (likely): class_141ca7270::vf86 at 0x14082b018, through class_141ca7270::vf69
 * virtual caller (likely): class_141ca7270::vf84 at 0x14082ca0d, through class_141ca7270::vf69
 * virtual caller (likely): class_141ca7270::vf83 at 0x14082ca88, through class_141ca7270::vf69
 * virtual callers: 22 more (xrefs --function)
 */
struct s_140373140_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140373140_0 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373140_2) == 32, "");

struct s_140373140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140373140_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373140_0) == 88, "");

struct s_140373140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140373140_32 * */
    uint8_t _pad_0x88[272];
    uint64_t f0x198_64; /* pointer */
    uint8_t _pad_0x1a0[56];
    uint64_t f0x1d8_64;
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373140_32) == 484, "");

struct s_140373140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[80];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373140_33) == 156, "");

// 0x140373140 sub_140373140 (415 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140373140(struct s_140373140_0 *a1, uint64_t a2, struct s_140373140_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v5, v8, v15;
    struct s_140373140_0 *v3;
    struct s_140373140_32 *v6;
    int32_t v7, v11;
    uint32_t v9, v13;
    void *v10, *v12, *v16;
    struct s_140373140_33 *v14;

    v1 = a5;
    v2 = a4 != 0 ? a4 : (uint64_t)&g_1423e7890;
    if (a3->f0x8_64 != 0) {
        v3 = (struct s_140373140_0 *)a3->f0x0_64;
        if (v3 == NULL) {
            if (a1 == NULL) goto L_b5;
            v3 = a1;
        }
        if ((uint32_t)VCALL(v3, 14)(v3) /* likely */ == 0) {
            v4 = *(uint64_u *)(v3->f0x0_64 + 544);
            sub_1403a9c70(v3, a3->f0x8_64, 0, /*out rax*/ &v5);
            goto L_b7;
        }
    }
L_b5:
    if (a2 != 0) {
        v4 = *(uint64_u *)(a1->f0x0_64 + 544);
        sub_1403a9c70(a1, a2, 0, /*out rax*/ &v5);
        v3 = a1;
    L_b7:
        ((fn_t)v4)(v3, v5, v2, v1) /* likely */;
    }
    if (a3->f0x18_64 != 0) {
        sub_140373950(__noarg, a3, v2, v1) /* likely */;
    }
    if (a2 == 0) {
        return;
    }
    v6 = (struct s_140373140_32 *)a1->f0x50_64;
    v7 = v6->f0x1e0_32;
    if (v7 == 0) {
        return;
    }
    v8 = v6->f0x1d8_64;
    v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)v6 + 464 : 0) | v8) + ((((int64_t)v7 - 1) & (int32_t)a2) << 2));
    if (v9 == -1) {
        return;
    }
    v10 = (void *)v6->f0x198_64;
    v11 = v9;
    for (;;) {
        v12 = v10 + (int64_t)v11 * 24;
        if (*(uint64_u *)v12 == a2) break;
        v13 = *(uint32_u *)(v12 + 16);
        if (v13 == -1) {
            return;
        }
        v11 = v13;
    }
    if (v12 == NULL) {
        return;
    }
    v14 = *(ptr_u *)(v12 + 8);
    if (v14 == NULL || v6 == NULL) {
        return;
    }
    do {
        v15 = sub_1403378d0(v6, 0);
        v16 = (void *)((int32_t)v14->f0x98_32 + v15);
        if (*(uint64_u *)(v16 + 24) != 0) {
            sub_140373950(__noarg, v16, v2, v1) /* likely */;
        }
        if ((uint64_t)v6 == v14->f0x40_64) break;
        v6 = (struct s_140373140_32 *)v6->f0x80_64;
    } while (v6 != NULL);
    return;
}
