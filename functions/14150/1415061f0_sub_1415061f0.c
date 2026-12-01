/* sub_1415061f0 @ 0x1415061f0
 * 303 bytes, 18 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141506229 sub_1413c5280
 *   0x141506237 sub_1413c51e0
 *   0x141506244 sub_1413c5790
 *   0x141506269 sub_1413c5580
 *   0x141506275 sub_1414fecc0
 *   0x14150628e (indirect)
 *   0x1415062a4 sub_1413c5580
 *   0x1415062b1 (indirect)
 *   0x1415062de (indirect)
 *   0x1415062f8 sub_14151f780
 * structure: 10 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201c340 slot 9, class_14201c9c8 slot 9
 * vtable slots:
 *   slot 9 of 0x14201c480 vtable_14201c480 [code]
 *   slot 9 of 0x14201cb08 vtable_14201cb08 [code]
 * interface:
 *   signature: i8@rax sub_1415061f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1415061f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415061f0_32) == 32, "");

struct s_1415061f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415061f0_33) == 32, "");

struct s_1415061f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415061f0_34) == 40, "");

// 0x1415061f0 sub_1415061f0 (303 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t sub_1415061f0(struct class_14201a6b0 *this, uint64_t a2, void *a3, uint8_t a4)
{
    struct s_1415061f0_33 *v1;
    uint32_t v2, v11;
    uint8_t v3, v9;
    void *v4, *v7;
    int32_t v5;
    uint64_t v6, v10;
    struct s_1415061f0_34 *v8;

    if (((uint8_t)(*(uint32_u *)(*(uint64_u *)a3 + 28) >> 29) & 1) == 0) {
        if ((uint32_t)sub_1413c5280(a3) == 0) goto L_b12;
        if ((uint32_t)sub_1413c51e0(a3, 0) != 95) goto L_b12;
        v1 = (struct s_1415061f0_33 *)sub_1413c5790(a3);
        v2 = v1->f0x18_32;
        v3 = (uint8_t)(v1->f0x1c_32 >> 28) & 1;
        v1->f0x18_32 = v2 + 1;
        v1->f0x18_32 = v2;
        if (v3 == 0) {
            if (v2 != 0) goto L_b12;
            sub_1413c5580(v1);
            goto L_b12;
        }
        if (v2 == 0) {
            sub_1413c5580(v1);
        }
    }
    v4 = (void *)this - 8;
    v5 = (uint32_t)sub_1414fecc0(v4, a3);
    if (v5 != -1 && v5 <= 32) {
        v6 = VCALL(v4, 33)(v4) /* likely */;
        if (((uint32_t)v6 >> ((uint32_t)v5 & 0x1f)) & 1) {
            return 1;
        }
    }
L_b12:
    v7 = (void *)this - 8;
    v8 = (struct s_1415061f0_34 *)VCALL(v7, 25)(v7) /* likely */;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v8->f0x18_32 = (v8->f0x18_32 + 1) & 0x8fffffff;
        v10 = VCALL(&v8->f0x20_64, 9)((void *)v8 + 32, a2, a3, a4) /* likely */;
        v11 = v8->f0x18_32;
        v9 = v10;
        if ((v11 & 0x3ffffff) != 0) {
            v8->f0x18_32 = v11 - 1;
            sub_14151f780(v8);
        }
    }
    return v9;
}
