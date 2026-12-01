/* class_141b54fb8::vf86 @ 0x1403d06d0
 * name: class_141b54fb8::vf86 (vtable); C name class_141b54fb8__vf86
 * 240 bytes, 17 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d0748 (indirect)
 *   0x1403d0786 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b54fb8 (slot 86, overrides class_141a8bc00::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: i32@rax class_141b54fb8__vf86(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d06d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d06d0_1) == 12, "");

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403d06d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d06d0_2) == 12, "");

struct s_1403d06d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d06d0_32) == 120, "");

// 0x1403d06d0 class_141b54fb8__vf86 (240 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t class_141b54fb8__vf86(struct class_141b54fb8 *this, struct s_1403d06d0_1 *a2, struct s_1403d06d0_2 *a3, uint32_t a4)
{
    int32_t v1, v7, v8, v11, v12, v13, v15;
    bool v2;
    uint32_t v3, v5;
    uint64_t v4, v6, v10;
    struct s_1403d06d0_32 *v9, *v14;

    v1 = a2->f0x8_32;
    v2 = a3 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = a3->f0x8_32;
    }
    if ((uint32_t)v1 != v3) {
        return 0;
    }
    v4 = a2->f0x0_64;
    v5 = *(uint32_u *)(this->f0xc8_64 + 116);
    if (!v2) {
        v6 = a3->f0x0_64;
        if (v1 < 1) {
            return 1;
        }
        v7 = 0;
        v8 = 0;
        do {
            v9 = (struct s_1403d06d0_32 *)this->f0xc8_64;
            v10 = v7;
            if ((uint32_t)VCALL(v9, 86)(v9, v10 + v4, v10 + v6, a4) /* likely */ == 0) {
                return 0;
            }
            v11 = v8 + 1;
            v7 = v7 + v5;
            v8 = v11;
        } while (v8 < v1);
        return 1;
    }
    if (v1 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = (struct s_1403d06d0_32 *)this->f0xc8_64;
            if ((uint32_t)VCALL(v14, 86)(v14, v12 + v4, 0, a4) /* likely */ == 0) {
                return 0;
            }
            v15 = v13 + 1;
            v12 = v12 + v5;
            v13 = v15;
        } while (v13 < v1);
    }
    return 1;
}
