/* sub_14134ff10 @ 0x14134ff10
 * 225 bytes, 23 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e48758 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14134ff10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48758; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14134ff10_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[6];
    uint16_t f0xe_16;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ff10_1) == 20, "");

struct s_14134ff10_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[6];
    uint16_t f0xe_16;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ff10_2) == 20, "");

struct s_14134ff10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint8_t f0x418_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ff10_32) == 1049, "");

// 0x14134ff10 sub_14134ff10 (225 bytes)
// likely: the result (heuristic)
uint64_t sub_14134ff10(struct class_141e48758 *this, struct s_14134ff10_1 *a2, struct s_14134ff10_2 *a3, uint32_t a4)
{
    struct s_14134ff10_32 *v1;
    uint64_t v2;
    uint16_t v3, v5, v6, v7, v8, v9;
    uint32_t v4;

    v1 = (struct s_14134ff10_32 *)this->f0x8_64;
    if ((v1->f0x418_8 & 1) == 0) {
        v2 = 0;
    } else {
        v3 = a2->f0x2_16;
        if (a3->f0x2_16 == v3) {
            v2 = 0;
        } else if (a4 == 0) {
            v2 = 0x88970001;
        } else {
            a3->f0x2_16 = v3;
            v1 = (struct s_14134ff10_32 *)this->f0x8_64;
            v2 = 0x88970001;
        }
    }
    if ((v1->f0x418_8 & 2) != 0) {
        v4 = a2->f0x4_32;
        if (a3->f0x4_32 != v4) {
            if (a4 == 0) {
                v2 = 0x88970001;
            } else {
                a3->f0x4_32 = v4;
                v1 = (struct s_14134ff10_32 *)this->f0x8_64;
                v2 = 0x88970001;
            }
        }
    }
    if ((v1->f0x418_8 & 4) == 0) {
        return v2;
    }
    v5 = a3->f0xe_16;
    v6 = a2->f0xe_16;
    if (v5 == v6) {
        v7 = v5;
    } else if (a4 == 0) {
        v7 = v5;
        v2 = 0x88970001;
    } else {
        a3->f0xe_16 = v6;
        v7 = v6;
        v2 = 0x88970001;
    }
    v8 = a3->f0x0_16;
    if (a2->f0x0_16 != 0xfffe) {
        if (v8 != 0xfffe) {
            return v2;
        }
        v9 = a2->f0xe_16;
    } else {
        if (v8 != 0xfffe) {
            if (v7 == a2->f0x12_16) {
                return v2;
            }
            return 0x88970001;
        }
        v9 = a2->f0x12_16;
    }
    if (a3->f0x12_16 != v9) {
        if (a4 == 0) {
            v2 = 0x88970001;
        } else {
            a3->f0x12_16 = v9;
            v2 = 0x88970001;
        }
    }
    return v2;
}
