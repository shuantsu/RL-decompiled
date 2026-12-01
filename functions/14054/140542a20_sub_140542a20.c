/* sub_140542a20 @ 0x140542a20
 * 437 bytes, 21 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140542a4c (indirect)
 *   0x140542a79 (indirect)
 *   0x140542a9e sub_1405017c0
 *   0x140542aaa sub_140505ab0
 *   0x140542add sub_140506a70
 *   0x140542b02 sub_1405017c0
 *   0x140542b0e sub_140505ab0
 *   0x140542b23 sub_1403ada40
 *   0x140542b51 sub_1403b9410
 *   0x140542b69 (indirect)
 *   0x140542b7f (indirect)
 *   0x140542b93 (indirect)
 *   0x140542ba2 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b84838 slot 3, class_141b852b0 slot 3, class_141b86860 slot 3, class_141b9f960 slot 3, class_141ba68d0 slot 3, class_141bace08 slot 3, class_141c01358 slot 3, class_141cdf598 slot 3, … (16 in all)
 * vtable slots:
 *   slot 3 of 0x141b84d90 vtable_141b84d90 [code]
 *   slot 3 of 0x141b85878 vtable_141b85878 [code]
 *   slot 3 of 0x141b86e30 vtable_141b86e30 [code]
 *   slot 3 of 0x141b9ff28 vtable_141b9ff28 [code]
 *   slot 3 of 0x141ba6e98 vtable_141ba6e98 [code]
 *   slot 3 of 0x141bad3d0 vtable_141bad3d0 [code]
 *   slot 3 of 0x141c01920 vtable_141c01920 [code]
 *   slot 3 of 0x141cdfb20 vtable_141cdfb20 [code]
 *   slot 3 of 0x141ee55a8 vtable_141ee55a8 [code]
 *   slot 3 of 0x141ee5b68 vtable_141ee5b68 [code]
 *   slot 3 of 0x141ee66e8 vtable_141ee66e8 [code]
 *   slot 3 of 0x141ee6ca8 vtable_141ee6ca8 [code]
 *   slot 3 of 0x141ee98d8 vtable_141ee98d8 [code]
 *   slot 3 of 0x141eebff0 vtable_141eebff0 [code]
 *   slot 3 of 0x141eed428 vtable_141eed428 [code]
 *   slot 3 of 0x141eedd18 vtable_141eedd18 [code]
 * interface:
 *   signature: void sub_140542a20(i64 a0@rcx, i64 a1@rdx (likely), v128 a2@xmm2 (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b080; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140542a20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140542a20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140542a20_32) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140542a20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140542a20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140542a20_33) == 136, "");

// 0x140542a20 sub_140542a20 (437 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_140542a20(struct class_141b7b080 *this, uint64_t a2, uint128_t a3)
{
    struct s_1403b9410_1 *v1, *v7;
    uint32_t v2;
    uint64_t v3;
    struct s_140542a20_32 *v4, *v8;
    struct s_1403b9410_0 *v5;
    struct s_140542a20_33 *v6;
    int32_t v9;

    v1 = (void *)this - 600;
    if ((int32_t)VCALL(v1, 137)(v1) /* likely */ < 1) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = v2;
        v4 = (struct s_140542a20_32 *)VCALL(v1, 168)(v1, v3) /* likely */;
        if (v4 == NULL) goto continue_b18;
        v5 = *(ptr_u *)&g_1424f5df8;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
            sub_140505ab0();
            v5 = *(ptr_u *)&g_1424f5df8;
            if (v5 == NULL) goto L_b9;
        }
        v6 = (struct s_140542a20_33 *)v4->f0x50_64;
        if (v6 != NULL) {
            while ((void *)v6 != v5) {
                v6 = (struct s_140542a20_33 *)v6->f0x80_64;
                if (v6 == NULL) goto L_b11;
            }
        L_b9:
            if ((uint32_t)sub_140506a70(v4) != 0) goto L_b16;
            v5 = *(ptr_u *)&g_1424f5df8;
        }
    L_b11:
        if (v5 == NULL) {
            *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
            sub_140505ab0();
            v5 = *(ptr_u *)&g_1424f5df8;
        }
        if ((uint64_t)this != 599) {
            v7 = v1;
        } else {
            v7 = (struct s_1403b9410_1 *)sub_1403ada40();
        }
        v8 = (struct s_140542a20_32 *)sub_1403b9410(v5, v7, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        VCALL(v8, 127)(v8, v4) /* likely */;
        VCALL(v1, 170)(v1, v3, v8) /* likely */;
        v4 = v8;
    L_b16:
        if (v4 != NULL) {
            VCALL(v4, 129)(v4, a2, a3) /* likely */;
        }
    continue_b18:
        v9 = v2 + 1;
        if (v9 < (int32_t)VCALL(v1, 137)(v1) /* likely */) {
            v2 = v9;
        } else {
            break;
        }
    }
    return;
}
