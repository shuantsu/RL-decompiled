/* sub_1414e6b20 @ 0x1414e6b20
 * 334 bytes, 23 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e6b57 sub_1413c5280
 *   0x1414e6b65 sub_1413c51e0
 *   0x1414e6b72 sub_1413c5790
 *   0x1414e6b97 sub_1413c5580
 *   0x1414e6ba3 sub_1414fecc0
 *   0x1414e6bbc (indirect)
 *   0x1414e6bda sub_1413c5580
 *   0x1414e6be7 (indirect)
 *   0x1414e6c10 (indirect)
 *   0x1414e6c4a sub_14151f780
 * structure: 13 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201c340 slot 6, class_14201c9c8 slot 6
 * vtable slots:
 *   slot 6 of 0x14201c480 vtable_14201c480 [code]
 *   slot 6 of 0x14201cb08 vtable_14201cb08 [code]
 * interface:
 *   signature: i8@rax sub_1414e6b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142020dd8::vf3_off32 at 0x14152836e, through class_14201a6b0::vf6 (vf6__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414e6b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6b20_32) == 32, "");

struct s_1414e6b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6b20_33) == 32, "");

struct s_1414e6b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6b20_34) == 40, "");

struct s_1414e6b20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6b20_35) == 188, "");

// 0x1414e6b20 sub_1414e6b20 (334 bytes)
// likely: the result (heuristic)
int8_t sub_1414e6b20(struct class_14201a6b0 *this, uint64_t a2, void *a3)
{
    struct s_1414e6b20_33 *v1;
    uint32_t v2, v12;
    uint8_t v3, v11;
    void *v4, *v8;
    int32_t v5;
    uint64_t v6;
    struct s_1414e6b20_35 *v7;
    struct s_1414e6b20_34 *v9;
    bool v10;

    if (((uint8_t)(*(uint32_u *)(*(uint64_u *)a3 + 28) >> 29) & 1) == 0) {
        if ((uint32_t)sub_1413c5280(a3) == 0) goto L_b13;
        if ((uint32_t)sub_1413c51e0(a3, 0) != 95) goto L_b13;
        v1 = (struct s_1414e6b20_33 *)sub_1413c5790(a3);
        v2 = v1->f0x18_32;
        v3 = (uint8_t)(v1->f0x1c_32 >> 28) & 1;
        v1->f0x18_32 = v2 + 1;
        v1->f0x18_32 = v2;
        if (v3 == 0) {
            if (v2 != 0) goto L_b13;
            sub_1413c5580(v1);
            goto L_b13;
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
            if (v5 == 31) {
                v7 = *(ptr_u *)((void *)this + 24);
                v7->f0xb8_32 = v7->f0xb8_32 & 0xfffff9ff;
                return 1;
            }
            return 0;
        }
    }
L_b13:
    v8 = (void *)this - 8;
    v9 = (struct s_1414e6b20_34 *)VCALL(v8, 25)(v8) /* likely */;
    v10 = v9 == NULL;
    if (v10) {
        v11 = 0;
    } else {
        v9->f0x18_32 = (v9->f0x18_32 + 1) & 0x8fffffff;
        if ((uint8_t)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32, a2, a3) /* likely */ == 0) {
            v11 = 0;
        } else {
            v11 = 1;
        }
    }
    if (!v10) {
        v12 = v9->f0x18_32;
        if ((v12 & 0x3ffffff) != 0) {
            v9->f0x18_32 = v12 - 1;
            sub_14151f780(v9);
        }
    }
    return v11;
}
