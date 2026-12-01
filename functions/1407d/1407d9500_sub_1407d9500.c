/* sub_1407d9500 @ 0x1407d9500
 * 299 bytes, 23 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d9522 sub_1407d31e0
 *   0x1407d9535 sub_1407d31e0
 *   0x1407d959e (indirect)
 *   0x1407d95df (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c998a8 slot 26, class_141c99b78 slot 26, class_141ca1128 slot 26, class_141ca12a8 slot 26, class_141ca1420 slot 26
 * vtable slots:
 *   slot 26 of 0x141c998a8 vtable_141c998a8 [code]
 *   slot 26 of 0x141c99b78 vtable_141c99b78 [code]
 *   slot 26 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 26 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 26 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i32@rax sub_1407d9500(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c998a8::vf9 at 0x14051b5b1, through class_141c998a8::vf26
 * virtual caller (likely): class_141c998a8::vf9 at 0x14051b5c6, through class_141c998a8::vf26
 * virtual caller (likely): sub_14051be90 at 0x14051bed1, through class_141c998a8::vf26
 * virtual caller (likely): sub_14051be90 at 0x14051bee6, through class_141c998a8::vf26
 * virtual caller (likely): class_141c99b78::vf9 at 0x14051c6a8, through class_141c99b78::vf26
 * virtual caller (likely): class_141c998a8::vf3 at 0x140785d7e, through class_141c998a8::vf26
 */
struct s_1407d9500_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* struct s_1407d9500_32 * */
            uint8_t f0x10_8;
            uint8_t _pad_0x11[113];
            uint16_t f0x82_16;
            uint16_t f0x84_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9500_0) == 134, "");

struct s_1407d9500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9500_32) == 248, "");

struct s_1407d9500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9500_33) == 166, "");

struct s_1407d9500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9500_34) == 166, "");

// 0x1407d9500 sub_1407d9500 (299 bytes)
// likely: the result (heuristic)
int32_t sub_1407d9500(struct s_1407d9500_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v7;
    uint64_t v3;
    struct s_1407d9500_33 *v4;
    struct s_1407d9500_32 *v5;
    struct s_1407d9500_34 *v8;

    if ((a1->f0x10_8 & 4) != 0) {
        return 0;
    }
    if (sub_1407d31e0((void *)a1 + 144, 0) == 0) {
        if (sub_1407d31e0((void *)a1 + 184, 0) == 0) {
            return 0;
        }
    }
    if (a2 != 0) {
        return ~(a1->f0x10_32 >> 2) & 1;
    }
    v1 = a1->f0x10_32;
    v2 = v1 & 8;
    if (((uint8_t)v1 & 4) != 0) {
        if (v2 == 0) {
            v3 = v1;
            v4 = NULL;
        } else {
            v4 = (struct s_1407d9500_33 *)VCALL(a1, 13)(a1, v1) /* likely */;
            v3 = a1->f0x10_32;
        }
    } else if (v2 != 0) {
        v4 = (struct s_1407d9500_33 *)VCALL(a1, 13)(a1, v1) /* likely */;
        v3 = a1->f0x10_32;
    } else {
        v5 = (struct s_1407d9500_32 *)a1->f0x8_64;
        v4 = (struct s_1407d9500_33 *)((uint64_t)a1->f0x84_16 * 176 + v5->f0xf0_64);
        if (*(uint64_u *)v4 != 0) {
            v3 = v1;
        } else {
            *(ptr_u *)v4 = v5;
            *(uint16_u *)((void *)v4 + 8) = a1->f0x84_16;
            v3 = a1->f0x10_32;
        }
    }
    v6 = (uint32_t)v3 & 8;
    if (((uint8_t)v3 & 4) != 0) {
        if (v6 == 0) {
            if (v4 == NULL || v4->f0xa4_16 == 0) {
                v7 = ~(a1->f0x10_32 >> 2) & 1;
            } else {
                v7 = 0;
            }
            return v7;
        }
        v8 = (struct s_1407d9500_34 *)VCALL(a1, 12)(a1, v3) /* likely */;
    } else if (v6 != 0) {
        v8 = (struct s_1407d9500_34 *)VCALL(a1, 12)(a1, v3) /* likely */;
    } else {
        v8 = (struct s_1407d9500_34 *)((uint64_t)a1->f0x82_16 * 176 + *(uint64_u *)(a1->f0x8_64 + 240));
    }
    if (v8 != NULL && v8->f0xa4_16 != 0) {
        return 0;
    }
    if (v4 != NULL && v4->f0xa4_16 != 0) {
        return 0;
    }
    return ~(a1->f0x10_32 >> 2) & 1;
}
