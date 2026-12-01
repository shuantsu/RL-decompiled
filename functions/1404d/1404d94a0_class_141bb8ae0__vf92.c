/* class_141bb8ae0::vf92 @ 0x1404d94a0
 * name: class_141bb8ae0::vf92 (vtable); C name class_141bb8ae0__vf92
 * 608 bytes, 37 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d94d8 (indirect)
 *   0x1404d952f (indirect)
 *   0x1404d957b sub_1403a6150
 *   0x1404d9591 GetOutermost
 *   0x1404d9599 sub_140338550
 *   0x1404d95ae sub_140339c60
 *   0x1404d95be sub_140338d40
 *   0x1404d95c6 sub_140338d40
 *   0x1404d95d4 sub_140331210
 *   0x1404d95ea sub_140339c60
 *   0x1404d962f (indirect)
 *   0x1404d9657 GetOutermost
 *   0x1404d965f sub_140338550
 *   0x1404d9674 sub_140339a30
 *   0x1404d968f sub_140338d40
 *   0x1404d969d sub_140331210
 *   0x1404d96b3 sub_140339a30
 *   0x1404d96c6 sub_1404d1f90
 *   0x1404d96db sub_140324820
 * structure: 22 ifs, 0 switches, 5 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bb8640 u"tooltip"
 *   0x141bb8650 u"tooltip"
 * class: class_141bb8ae0 (slot 92, introduced; also inherited by 129 classes)
 * vtable slots:
 *   slot 92 of 0x141bb8ae0 vtable_141bb8ae0 [code]
 *   slot 92 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 92 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 92 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 92 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 92 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 92 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 92 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 92 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 92 of 0x141bba700 vtable_141bba700 [code]
 *   slot 92 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 92 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 92 of 0x141bbb060 vtable_141bbb060 [code]
 *   slot 92 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 92 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 *   slot 92 of 0x141bbb9c0 vtable_141bbb9c0 [code]
 * interface:
 *   signature: void class_141bb8ae0__vf92(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404d1f90_2; /* likely: accessed elsewhere (types.h) */

struct class_141bb8ae0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1404d94a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1404d94a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d94a0_32) == 144, "");

struct s_1404d94a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404d94a0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1404d94a0_33 * */
    uint8_t _pad_0x68[96];
    uint64_t f0xc8_64; /* struct s_1404d94a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d94a0_33) == 208, "");

struct s_1404d94a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d94a0_34) == 492, "");

struct s_1404d94a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d94a0_35) == 60, "");

struct s_1404d94a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d94a0_36) == 8, "");

struct s_140338550_0; /* likely: accessed elsewhere (types.h) */

struct s_140339c60_0; /* likely: accessed elsewhere (types.h) */

struct s_140331210_0; /* likely: accessed elsewhere (types.h) */

struct s_140339a30_0; /* likely: accessed elsewhere (types.h) */

struct s_1404d94a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d94a0_37) == 12, "");

// 0x1404d94a0 class_141bb8ae0__vf92 (608 bytes)
// likely: that there is no result (heuristic)
void class_141bb8ae0__vf92(struct class_141bb8ae0 *this, uint32_t a2, uint64_t a3, struct s_1404d1f90_2 *a4)
{
    struct s_1404d94a0_32 *v1;
    struct s_1404d94a0_33 *v2;
    uint32_t v3, v9;
    struct s_1404d94a0_35 *v4;
    struct s_1404d94a0_36 *v5;
    struct s_140339c60_0 *v6;
    struct s_140339a30_0 *v7;
    struct s_1404d94a0_37 *v8;
    uint64_t v10;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;

    if (a2 == -1) {
        return;
    }
    this->vt->vf82(this, &local_30) /* likely */;
    v1 = (struct s_1404d94a0_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = (struct s_1404d94a0_33 *)v1->f0x88_64;
        for (;;) {
            while (v2 != NULL) {
                if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) == 0) goto continue_1404d9520;
                if (v2 == NULL) goto break_b33;
                v3 = 0;
                do {
                    v4 = (struct s_1404d94a0_35 *)v2->f0xc8_64;
                    if (v4->f0x38_32 == -1) {
                        v5 = (struct s_1404d94a0_36 *)sub_1403a6150(local_38, u"<uninitialized>", 1);
                    } else {
                        v5 = (void *)v4 + 72;
                    }
                    if (v5->f0x0_64 == 407) {
                        if (v3 == a2) {
                            v6 = (struct s_140339c60_0 *)sub_140338550(GetOutermost(v2));
                            if ((uint32_t)sub_140339c60(v6, v2, u"tooltip") == 0) {
                                sub_140338d40(v2);
                                if ((uint32_t)sub_140331210(sub_140338d40(v2), v2, v6) == 0) goto L_b18;
                                if ((uint32_t)sub_140339c60(v6, v2, u"tooltip") == 0) goto L_b18;
                            }
                            v7 = (struct s_140339a30_0 *)sub_140338550(GetOutermost(v2));
                            v8 = (struct s_1404d94a0_37 *)sub_140339a30(v7, v2, u"tooltip");
                            v9 = v8->f0x8_32;
                            if ((v9 == 0 ? 0 : v9 - 1) == 0) {
                                if ((uint32_t)sub_140331210(sub_140338d40(v2), v2, v7) != 0) {
                                    v8 = (struct s_1404d94a0_37 *)sub_140339a30(v7, v2, u"tooltip");
                                }
                            }
                            sub_1404d1f90(v8, 40, a4);
                            goto break_b33;
                        }
                    L_b18:
                        v3 = v3 + 1;
                    }
                    v2 = (struct s_1404d94a0_33 *)v2->f0x60_64;
                    if (v1 == NULL) continue;
                    for (;;) {
                        while (v2 != NULL) {
                            if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) != 0) goto break_b27;
                            v2 = (struct s_1404d94a0_33 *)v2->f0x60_64;
                        }
                        v1 = (struct s_1404d94a0_32 *)VCALL(v1, 82)(v1) /* likely */;
                        if (v1 == NULL) break;
                        v2 = (struct s_1404d94a0_33 *)v1->f0x88_64;
                    }
                break_b27:;
                } while (v2 != NULL);
                goto break_b33;
            continue_1404d9520:
                v2 = (struct s_1404d94a0_33 *)v2->f0x60_64;
            }
            v1 = (struct s_1404d94a0_32 *)VCALL(v1, 82)(v1) /* likely */;
            if (v1 == NULL) break;
            v2 = (struct s_1404d94a0_33 *)v1->f0x88_64;
        }
    }
break_b33:
    local_28 = 0;
    v10 = local_30;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
