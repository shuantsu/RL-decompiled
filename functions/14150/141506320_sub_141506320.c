/* sub_141506320 @ 0x141506320
 * 220 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150636a sub_1414cc7a0
 *   0x141506391 sub_1414d8df0
 *   0x1415063c6 (indirect)
 *   0x1415063d7 sub_1414e77a0
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a848 slot 9, class_14201a978 slot 9, class_14201b188 slot 9, class_14201b758 slot 9, class_14201b9f0 slot 9, class_14201bc88 slot 9, class_14201bf30 slot 9, class_14201c6e8 slot 9, … (38 in all)
 * vtable slots:
 *   slot 9 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 9 of 0x14201b1d0 vtable_14201b1d0 [code]
 *   slot 9 of 0x14201b7a0 vtable_14201b7a0 [code]
 *   slot 9 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 9 of 0x14201bcd0 vtable_14201bcd0 [code]
 *   slot 9 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 9 of 0x14201c730 vtable_14201c730 [code]
 *   slot 9 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 9 of 0x14201d060 vtable_14201d060 [code]
 *   slot 9 of 0x14201d288 vtable_14201d288 [code]
 *   slot 9 of 0x14201d4f8 vtable_14201d4f8 [code]
 *   slot 9 of 0x14201d720 vtable_14201d720 [code]
 *   slot 9 of 0x14201d8a0 vtable_14201d8a0 [code]
 *   slot 9 of 0x14201d990 vtable_14201d990 [code]
 *   slot 9 of 0x14201dda0 vtable_14201dda0 [code]
 *   slot 9 of 0x14201dfc8 vtable_14201dfc8 [code]
 * interface:
 *   signature: i8@rax sub_141506320(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141506320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506320_32) == 16, "");

struct s_141506320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506320_33) == 32, "");

struct s_141506320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506320_34) == 40, "");

// 0x141506320 sub_141506320 (220 bytes)
// likely: the result (heuristic)
int8_t sub_141506320(struct class_14201a6b0 *this, uint64_t a2, void *a3, uint8_t a4)
{
    int64_t rax; // = rax at entry
    void *v1, *v4;
    struct s_141506320_32 *v2;
    uint64_t v3;
    uint8_t v5, v6;
    struct s_141506320_34 *v7;
    uint8_t local_38[2];

    v1 = (void *)this + 24;
    v2 = *(ptr_u *)v1;
    *(uint16_u *)local_38 = 0;
    if (v2 != NULL) {
        rax = sub_1414cc7a0(v1, a3, *(uint32_u *)(*(uint64_u *)a3 + 28) & v2->f0x8_64);
        if (rax >= 0) {
            rax = rax * 48;
            v3 = (uint64_t)v2 + 24 + rax;
            if (v3 != 0) {
                v4 = (void *)(v3 + 8);
                sub_1414d8df0(local_38, v4);
                v5 = *(uint8_t *)local_38;
                *(uint8_t *)&local_38[1] = *(uint8_t *)(v3 + 9);
                v6 = 1;
                goto L_b7;
            }
        }
    }
    if (a4 == 0) {
        return 0;
    }
    v7 = (struct s_141506320_34 *)this->f0x10_64;
    if (v7 == NULL) {
        return 0;
    }
    v6 = (uint8_t)VCALL(&v7->f0x20_64, 9)((void *)v7 + 32, a2, a3, 1) /* likely */;
    v5 = 0;
L_b7:
    if (v5 >= 5) {
        sub_1414e77a0(local_38);
    }
    return v6;
}
