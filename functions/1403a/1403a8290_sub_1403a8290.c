/* sub_1403a8290 @ 0x1403a8290
 * 239 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a82c3 (indirect)
 *   0x1403a82e5 (indirect)
 *   0x1403a82f1 sub_1403a8380
 *   0x1403a82fe sub_140313610
 *   0x1403a830b sub_1417096b8
 *   0x1403a8316 (indirect)
 *   0x1403a832a sub_1403ab3f0
 *   0x1403a8350 sub_1403963c0
 *   0x1403a8369 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b6cf60 u"%s failed to route PostLoad.  Please call Super::PostLoad() ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 41, class_141a68688 slot 41, class_141a8a730 slot 41, class_141a8a9a8 slot 41, class_141a8acf0 slot 41, class_141a8afa0 slot 41, class_141a8b210 slot 41, class_141a8b488 slot 41, … (1894 in all)
 * vtable slots:
 *   slot 41 of 0x141a68418 vtable_141a68418 [code]
 *   slot 41 of 0x141a68688 vtable_141a68688 [code]
 *   slot 41 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 41 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 41 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 41 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 41 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 41 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 41 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 41 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 41 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 41 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 41 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 41 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 41 of 0x141b51718 vtable_141b51718 [code]
 *   slot 41 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i32@rax sub_1403a8290(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b80500; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_64, f0x58_64 */

struct s_1403a8290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8290_32) == 8, "");

struct s_1403a8290_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8290_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a8290 sub_1403a8290 (239 bytes)
// likely: the result (heuristic)
int32_t sub_1403a8290(struct class_141b80500 *a1)
{
    uint64_t v1, v6, v7;
    struct s_1403a8290_32 *v2;
    bool v3;
    void *v4;
    struct s_1403a8290_33 *v5;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0x10_64;
    if (!((v1 >> 56) & 1)) {
        return 1;
    }
    a1->f0x10_64 = v1 & 0xfefffffffffffff7;
    v2 = (struct s_1403a8290_32 *)a1->vt->vf42_Bytes(a1) /* likely */;
    v3 = v2 == NULL;
    if (!v3) {
        v4 = (void *)v2->f0x0_64;
        if (v4 != NULL) goto L_b4;
    }
    v4 = (void *)a1->f0x58_64;
    if (v4 != NULL) {
    L_b4:
        VCALL(v4, 41)(v4) /* likely */;
    }
    sub_1403a8380(a1, v2);
    if (!v3) {
        sub_140313610(v2);
        sub_14038f780();
    }
    a1->vt->vf8(a1) /* likely */;
    if ((a1->f0x10_8 & 8) != 0) {
        return 1;
    }
    v5 = (struct s_1403a8290_33 *)sub_1403ab3f0(a1, &local_18, 0);
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%s failed to route PostLoad.  Please call Super::PostLoad() in your <className>::PostLoad() function. ", v6) /* likely */;
    local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return 1;
}
