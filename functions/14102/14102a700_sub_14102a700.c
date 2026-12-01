/* sub_14102a700 @ 0x14102a700
 * 175 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102a720 sub_141002d80
 *   0x14102a73a sub_141002790
 *   0x14102a744 sub_141002810
 *   0x14102a77a (indirect)
 *   0x14102a799 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 34, class_141f1c5e8 slot 34, class_141f1c930 slot 34, class_141f1dd40 slot 34, class_141f1e098 slot 34, class_141f1e3f0 slot 34, class_141f1e9d8 slot 34, class_141f1f0a0 slot 34, … (16 in all)
 * vtable slots:
 *   slot 34 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 34 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 34 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 34 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 34 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 34 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 34 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 34 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 34 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 34 of 0x141f20220 vtable_141f20220 [code]
 *   slot 34 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 34 of 0x141f22528 vtable_141f22528 [code]
 *   slot 34 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 34 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 34 of 0x141f22fc0 vtable_141f22fc0 [code]
 *   slot 34 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void sub_14102a700(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102a700_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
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
_Static_assert(sizeof(struct s_14102a700_1) == 41, "");

struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64 */

struct s_14102a700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a700_32) == 217, "");

// 0x14102a700 sub_14102a700 (175 bytes)
// likely: that there is no result (heuristic)
void sub_14102a700(struct class_141f1ed40 *a1, struct s_14102a700_1 *a2)
{
    struct s_14102a700_32 *v1;
    uint16_t v2;
    uint8_t v3;
    void *v4, *v5;

    sub_141002d80(a1, a2->f0x24_8 & 1, a2->f0x10_64);
    v1 = (struct s_14102a700_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        if ((v1->f0xd8_8 & 1) == 0) {
            sub_141002810(a1, a2->f0x0_64);
        } else {
            sub_141002790(a1);
        }
    }
    v2 = a2->f0x24_16;
    v3 = a2->f0x28_8;
    if (((uint8_t)v2 & 1) != 0) {
        if (a1->f0x78_64 != 0) {
            a2->f0x28_8 = 0;
            a2->f0x10_64 = (uint64_t)a1;
            a2->f0x24_16 = v2 & 0xfffe;
            v4 = (void *)a1->f0x78_64;
            VCALL(v4, 34)(v4, a2) /* likely */;
        }
    }
    if (a1->f0x70_64 != 0) {
        a2->f0x28_8 = v3;
        a2->f0x10_64 = (uint64_t)a1;
        v5 = (void *)a1->f0x70_64;
        VCALL(v5, 34)(v5, a2) /* likely */;
    }
    return;
}
