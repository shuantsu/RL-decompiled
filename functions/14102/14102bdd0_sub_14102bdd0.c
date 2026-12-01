/* sub_14102bdd0 @ 0x14102bdd0
 * 429 bytes, 26 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102be15 sub_141005590
 *   0x14102be50 sub_141006020
 *   0x14102bebb (indirect)
 *   0x14102bef8 sub_141005e30
 *   0x14102bf42 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 33, class_141f1c5e8 slot 33, class_141f1c930 slot 33, class_141f1dd40 slot 33, class_141f1e098 slot 33, class_141f1e3f0 slot 33, class_141f1e9d8 slot 33, class_141f1f0a0 slot 33, … (16 in all)
 * vtable slots:
 *   slot 33 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 33 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 33 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 33 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 33 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 33 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 33 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 33 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 33 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 33 of 0x141f20220 vtable_141f20220 [code]
 *   slot 33 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 33 of 0x141f22528 vtable_141f22528 [code]
 *   slot 33 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 33 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 33 of 0x141f22fc0 vtable_141f22fc0 [code]
 *   slot 33 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: i32@rax sub_14102bdd0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102bdd0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* struct class_3489 * */
            uint8_t _pad_0x18[12];
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint8_t f0x28_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint16_t f0x24_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102bdd0_1) == 41, "");

struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64, f0xce_8 */

struct s_14102bdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102bdd0_32) == 217, "");

// 0x14102bdd0 sub_14102bdd0 (429 bytes)
// likely: the result (heuristic)
int32_t sub_14102bdd0(struct class_141f1ed40 *a1, struct s_14102bdd0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v6, v7;
    uint32_t v3, v4, v10, v12, v14;
    struct s_14102bdd0_32 *v5;
    uint16_t v8;
    uint8_t v9;
    void *v11, *v13;

    v1 = a4;
    v2 = a3;
    if (a3 == 0) {
        v3 = 1;
    } else {
        v4 = (uint32_t)sub_141005590(a1, a2->f0x24_8 & 1, a2->f0x10_64);
        if (v4 != 1) {
            v3 = v4;
            goto L_b9;
        }
        v3 = v4;
    }
    if (a2->f0x28_8 == 0) {
        v5 = (struct s_14102bdd0_32 *)a1->f0x68_64;
        if (v5 == NULL || (v5->f0xd8_8 & 1) != 0) {
            if (a4 != 0) {
                a2->f0x28_8 = (a1->f0xce_8 >> 1) & 1;
            } else {
                v6 = sub_141006020(a1, a2, a3);
                v3 = v6;
                a2->f0x28_8 = (a1->f0xce_8 >> 1) & 1;
            }
        } else {
            v7 = sub_141005e30(a1, a2, a3);
            v3 = v7;
            a2->f0x28_8 = (a1->f0xce_8 >> 1) & 1;
        }
    }
L_b9:
    v8 = a2->f0x24_16;
    v9 = a2->f0x28_8;
    if (((uint8_t)v8 & 1) == 0) {
        v10 = 80;
    } else if (a1->f0x78_64 == 0) {
        v10 = 80;
    } else {
        a2->f0x28_8 = 0;
        a2->f0x10_64 = (uint64_t)a1;
        a2->f0x24_16 = v8 & 0xfffe;
        v11 = (void *)a1->f0x78_64;
        v12 = (uint32_t)VCALL(v11, 33)(v11, a2, v2, v1) /* likely */;
        if (v12 == 1) {
            v10 = 80;
        } else if (v12 == 80) {
            if (v3 != 1) {
                v10 = 80;
            } else {
                v3 = 80;
                v10 = 80;
            }
        } else {
            v3 = v12;
            v10 = 80;
        }
    }
    if (a1->f0x70_64 == 0) {
        return v3;
    }
    a2->f0x28_8 = v9;
    a2->f0x10_64 = (uint64_t)a1;
    v13 = (void *)a1->f0x70_64;
    v14 = (uint32_t)VCALL(v13, 33)(v13, a2, v2, v1) /* likely */;
    if (v14 != 1) {
        if (v14 == 80) {
            v3 = v3 == 1 ? v10 : v3;
        } else {
            v3 = v14;
        }
    }
    return v3;
}
