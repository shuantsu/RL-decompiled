/* sub_14153f3a0 @ 0x14153f3a0
 * 876 bytes, 40 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153f3c2 sub_1414f5e10
 *   0x14153f3df sub_14153e820
 *   0x14153f420 sub_141533860
 *   0x14153f43c sub_1417431c0
 *   0x14153f448 sub_1417429c0
 *   0x14153f459 sub_141742f30
 *   0x14153f462 sub_141742ac0
 *   0x14153f475 sub_1413c5580
 *   0x14153f49f sub_141376760
 *   0x14153f4d6 sub_1417429c0
 *   0x14153f4f1 sub_141533860
 *   0x14153f503 strchr (import)
 *   0x14153f525 sub_1417431c0
 *   0x14153f531 sub_1417429c0
 *   0x14153f53e sub_141742f30
 *   0x14153f547 sub_141742ac0
 *   0x14153f575 sub_1417431c0
 *   0x14153f581 sub_1417429c0
 *   0x14153f592 sub_141742f30
 *   0x14153f59b sub_141742ac0
 *   0x14153f5a8 sub_141742f30
 *   0x14153f5b7 sub_14153f010
 *   0x14153f5cb sub_1413c5580
 *   0x14153f5d4 sub_141742ac0
 *   0x14153f5fe sub_141376760
 *   0x14153f624 sub_141376760
 *   0x14153f650 sub_141533150
 *   0x14153f683 sub_14151f780
 *   0x14153f6ae sub_141376760
 *   0x14153f6d5 sub_141376760
 *   0x14153f6f3 sub_141528a50
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420240d0 "XMLNodeObject::SetMember - cannot set nodeName of node type ..."
 *   0x142024130 "XMLNodeObject::SetMember - cannot set nodeName of a malforme..."
 *   0x142024180 "XMLNodeObject::SetMember - cannot set nodeValue of a malform..."
 *   0x1420241d0 "XMLNodeObject::SetMember - cannot set attributes of node typ..."
 *   0x142024230 "XMLNodeObject::SetMember - cannot set attributes of a malfor..."
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142023f48 slot 3, class_1420245d0 slot 3, class_1420246c0 slot 3
 * vtable slots:
 *   slot 3 of 0x142023f90 vtable_142023f90 [code]
 *   slot 3 of 0x142024618 vtable_142024618 [code]
 *   slot 3 of 0x142024708 vtable_142024708 [code]
 * interface:
 *   signature: i8@rax sub_14153f3a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f5e10_0; /* likely: accessed elsewhere (types.h) */

struct s_14153f3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* struct s_14153f3a0_37 * */
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f3a0_32) == 65, "");

struct s_14153f3a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f3a0_33) == 36, "");

struct s_1417429c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141742f30_1; /* likely: accessed elsewhere (types.h) */

struct s_14153f3a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f3a0_34) == 28, "");

struct s_14153f3a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f3a0_35) == 36, "");

struct s_14153f010_2; /* likely: accessed elsewhere (types.h) */

struct s_14153f3a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f3a0_36) == 28, "");

struct s_14153f3a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14153f3a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f3a0_37) == 24, "");

struct s_14153f3a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f3a0_38) == 28, "");

// 0x14153f3a0 sub_14153f3a0 (876 bytes)
// likely: the result (heuristic)
int8_t sub_14153f3a0(struct class_14201a6b0 *this, struct s_1414f5e10_0 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    void *v1, *v2, *v16, *v18;
    struct s_14153f3a0_32 *v3, *v12;
    uint64_t v4, v6, v14, v15, v19, v22, v26, v27, v28;
    uint8_t v5, v13;
    struct s_14153f3a0_37 *v7;
    struct s_14153f3a0_38 *v8, *v9, *v10;
    uint32_t v11, v21, v25;
    struct s_14153f3a0_35 *v17;
    struct s_14153f3a0_36 *v20;
    struct s_14153f3a0_33 *v23;
    struct s_14153f3a0_34 *v24;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)sub_1414f5e10(a2);
    v2 = (void *)this + 80;
    if (*(uint64_u *)v2 != 0) {
        v3 = (struct s_14153f3a0_32 *)sub_14153e820((void *)this - 32, a2, a3);
        if ((uint32_t)(uint64_t)v3 == 0) {
            v3 = *(ptr_u *)v2;
            if (v3 == NULL) {
                if (v1 == NULL) {
                    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                }
                *(uint32_u *)shadow_0 = 0x24000;
                sub_141376760(v1, shadow_0, "XMLNodeObject::SetMember - cannot set attributes of a malformed node", /*out rax*/ &v4) /* likely */;
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v5 = v3->f0x40_8;
            if (v5 != 1) {
                if (v1 == NULL) {
                    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                }
                *(uint32_u *)shadow_0 = 0x24000;
                sub_141376760(v1, shadow_0, "XMLNodeObject::SetMember - cannot set attributes of node type %d. Only type 1 allowed", v5, /*out rax*/ &v6) /* likely */;
                return (v6 & 0xffffffffffffff00) | 1;
            }
            v7 = (struct s_14153f3a0_37 *)v3->f0x38_64;
            v8 = (struct s_14153f3a0_38 *)sub_141533150(a4, a2);
            if (v8 != NULL) {
                v8->f0x18_32 = (v8->f0x18_32 + 1) & 0x8fffffff;
            }
            v9 = (struct s_14153f3a0_38 *)v7->f0x10_64;
            if (v9 == NULL) {
                v10 = v8;
            } else {
                v11 = v9->f0x18_32;
                if ((v11 & 0x3ffffff) == 0) {
                    v10 = (struct s_14153f3a0_38 *)(uint64_t)v11;
                } else {
                    v9->f0x18_32 = v11 - 1;
                    sub_14151f780(v9, /*out rax*/ &v10);
                }
            }
            v7->f0x10_64 = (uint64_t)v8;
            return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        }
        if ((uint32_t)(uint64_t)v3 == 7) {
            v12 = *(ptr_u *)v2;
            if (v12 == NULL) {
                if (v1 == NULL) {
                    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                }
                *(uint32_u *)shadow_0 = 0x24000;
                sub_141376760(v1, shadow_0, "XMLNodeObject::SetMember - cannot set nodeName of a malformed node", /*out rax*/ &v3) /* likely */;
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
            v13 = v12->f0x40_8;
            if (v13 != 1) {
                if (v1 == NULL) {
                    v3 = (struct s_14153f3a0_32 *)(uint64_t)v13;
                    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                }
                *(uint32_u *)shadow_0 = 0x24000;
                sub_141376760(v1, shadow_0, "XMLNodeObject::SetMember - cannot set nodeName of node type %d. Only type 1 allowed", v13, /*out rax*/ &v14) /* likely */;
                return (v14 & 0xffffffffffffff00) | 1;
            }
            sub_1417429c0(&local_38, v12->f0x10_64 + 80);
            sub_141533860(a4, shadow_0, a2, 0xffffffff, 0);
            v15 = *(uint64_u *)*(uint64_u *)shadow_0;
            v16 = (void *)strchr(v15, 58) /* likely */;
            if (v16 == NULL) {
                v17 = *(ptr_u *)shadow_0;
                v18 = (void *)v17->f0x0_64;
                v19 = v17->f0x20_32;
            } else {
                sub_1417429c0(&local_30, sub_1417431c0(*(uint64_u *)(*(uint64_u *)v2 + 16) + 32, v15, v16 - v15));
                sub_141742f30(&local_38, local_30);
                sub_141742ac0(&local_30);
                v18 = v16 + 1;
                v19 = 0xffffffffffffffff;
                do {
                    v19 = v19 + 1;
                } while (*(uint8_t *)(v18 + v19) != 0);
            }
            sub_1417429c0(&local_30, sub_1417431c0(*(uint64_u *)(*(uint64_u *)v2 + 16) + 32, v18, v19));
            sub_141742f30(*(uint64_u *)v2 + 24, local_30);
            sub_141742ac0(&local_30);
            sub_141742f30((void *)v12 + 72, local_38);
            sub_14153f010(a2, v12, *(uint64_u *)((void *)this + 72));
            v20 = *(ptr_u *)shadow_0;
            v21 = v20->f0x18_32;
            v20->f0x18_32 = v21 - 1;
            if (v21 == 1) {
                sub_1413c5580(v20);
            }
            sub_141742ac0(&local_38, /*out rax*/ &v22);
            return (v22 & 0xffffffffffffff00) | 1;
        }
        if ((uint32_t)(uint64_t)v3 == 9) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                if (v3->f0x40_8 != 1) {
                    sub_141533860(a4, &local_38, a2, 0xffffffffffffffff, 0);
                    v23 = (struct s_14153f3a0_33 *)local_38;
                    sub_1417429c0(shadow_0, sub_1417431c0(*(uint64_u *)(*(uint64_u *)v2 + 16) + 32, v23->f0x0_64, v23->f0x20_32));
                    sub_141742f30(*(uint64_u *)v2 + 24, *(uint64_u *)shadow_0);
                    sub_141742ac0(shadow_0, /*out rax*/ &v3);
                    v24 = (struct s_14153f3a0_34 *)local_38;
                    v25 = v24->f0x18_32;
                    v24->f0x18_32 = v25 - 1;
                    if (v25 != 1) {
                        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                    }
                    sub_1413c5580(v24, /*out rax*/ &v26);
                    return (v26 & 0xffffffffffffff00) | 1;
                }
            }
            if (v1 == NULL) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
            *(uint32_u *)shadow_0 = 0x24000;
            sub_141376760(v1, shadow_0, "XMLNodeObject::SetMember - cannot set nodeValue of a malformed node", /*out rax*/ &v27) /* likely */;
            return (v27 & 0xffffffffffffff00) | 1;
        }
    }
    v28 = sub_141528a50(this, a2, a3, a4, a5);
    return v28;
}
