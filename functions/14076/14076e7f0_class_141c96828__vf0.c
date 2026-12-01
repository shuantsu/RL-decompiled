/* class_141c96828::vf0 @ 0x14076e7f0
 * name: class_141c96828::vf0 (vtable); C name class_141c96828__vf0
 * 354 bytes, 17 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076e832 sub_140383250
 *   0x14076e87c sub_140383250
 *   0x14076e8c0 sub_1403ae8f0
 *   0x14076e90c (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c96828 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141c96828 vtable_141c96828 [code]
 * interface:
 *   signature: i64@rax class_141c96828__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076e7f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[264];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076e7f0_2) == 305, "");

struct s_14076e7f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076e7f0_1) == 32, "");

struct class_141c96828; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_14076e7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076e7f0_32) == 44, "");

struct s_14076e7f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076e7f0_33) == 140, "");

// 0x14076e7f0 class_141c96828__vf0 (354 bytes)
// likely: the result (heuristic)
struct s_14076e7f0_1 *class_141c96828__vf0(struct class_141c96828 *this, struct s_14076e7f0_1 *a2, struct s_14076e7f0_2 *a3)
{
    struct s_14076e7f0_32 *v1;
    void *v2;
    uint64_t v3, v9;
    int32_t v4, v8;
    struct s_14076e7f0_33 *v5;
    uint128_t v6;
    uint32_t v7;

    if ((a3->f0x130_8 & 4) != 0) {
        v1 = (struct s_14076e7f0_32 *)this->f0x10_64;
        if ((uint32_t)sub_140383250((void *)v1 + 56, (void *)a3 + 24) != -1) {
            a2->f0x8_64 = 0;
            a2->f0x10_64 = 0;
            a2->f0x18_64 = 0;
            a2->f0x0_32 = 0;
            return a2;
        }
        v2 = (void *)this->f0x18_64;
        if (v2 != NULL) {
            if ((uint32_t)sub_140383250(v2 + 8, (void *)a3 + 40) != -1) {
                a2->f0x0_32 = 1;
                a2->f0x8_64 = 0;
                a2->f0x10_64 = 0;
                a2->f0x18_64 = 0;
                return a2;
            }
        }
        if ((int32_t)v1->f0x28_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + v1->f0x20_64);
                if (v5 == NULL) goto continue_b13;
                if ((uint32_t)sub_1403ae8f0(v5) != 0 && ((v5->f0x84_32 ^ a3->f0x24_32) | (v5->f0x80_32 ^ a3->f0x20_32) | (v5->f0x7c_32 ^ a3->f0x1c_32) | (v5->f0x78_32 ^ a3->f0x18_32)) == 0) {
                    v6 = *(uint128_u *)((void *)v5 + 104);
                    v7 = -(int32_t)(v5->f0x88_32 != 0);
                    a2->f0x8_64 = v5->f0x60_64;
                    a2->f0x0_32 = v7 + 4;
                    *(uint128_u *)&a2->f0x10_64 = v6;
                    return a2;
                }
            continue_b13:
                v1 = (struct s_14076e7f0_32 *)this->f0x10_64;
                v8 = v4 + 1;
                v3 = v3 + 8;
                v4 = v8;
            } while (v4 < (int32_t)v1->f0x28_32);
        }
    }
    v9 = VCALL(a3, 9)(a3, (void *)this + 32) /* likely */;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    if ((uint32_t)v9 == 0) {
        a2->f0x0_32 = 0;
        return a2;
    }
    a2->f0x0_32 = 5;
    return a2;
}
