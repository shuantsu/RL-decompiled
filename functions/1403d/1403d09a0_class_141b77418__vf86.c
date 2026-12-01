/* class_141b77418::vf86 @ 0x1403d09a0
 * name: class_141b77418::vf86 (vtable); C name class_141b77418__vf86
 * 391 bytes, 39 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d0aa7 sub_1403dc820
 *   0x1403d0adf (indirect)
 * structure: 19 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b77418 (slot 86, overrides class_141a8bc00::vf86; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 86 of 0x141b77418 vtable_141b77418 [code]
 *   slot 86 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: i32@rax class_141b77418__vf86(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b77418; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_1403d09a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_1403d09a0_34 * */
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d09a0_32) == 96, "");

struct s_1403d09a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d09a0_34 * */
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d09a0_33) == 96, "");

struct s_1403d09a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[124];
    uint64_t f0x110_64; /* struct s_1403d09a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d09a0_34) == 280, "");

struct s_1403d09a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_1403d09a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d09a0_35) == 168, "");

// 0x1403d09a0 class_141b77418__vf86 (391 bytes)
// likely: the result (heuristic)
int32_t class_141b77418__vf86(struct class_141b77418 *this, void *a2, void *a3, uint32_t a4)
{
    bool v1, v3, v5;
    uint64_t v2, v4, v13;
    struct s_1403d09a0_32 *v6;
    struct s_1403d09a0_33 *v7;
    struct s_1403d09a0_34 *v8, *v9;
    uint32_t v10, v12;
    struct s_1403d09a0_35 *v11;
    int32_t v14;

    if (!((a4 >> 20) & 1)) {
        if ((this->f0x78_64 & 0x300000000000) != 0) {
            return 0;
        }
    }
    v1 = a2 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)a2;
    }
    v3 = a3 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)a3;
    }
    v5 = v2 == v4;
    if (v5 || !((a4 >> 18) & 1) || v1 || v3) {
        return (uint32_t)v5;
    }
    v6 = *(ptr_u *)a2;
    v7 = *(ptr_u *)a3;
    if (v6 == NULL || v7 == NULL) {
        return (uint32_t)v5;
    }
    v8 = (struct s_1403d09a0_34 *)v7->f0x50_64;
    v9 = (struct s_1403d09a0_34 *)v6->f0x50_64;
    if (v9 != v8) {
        if (!((v6->f0x10_32 >> 9) & 1)) {
            return (uint32_t)v5;
        }
        if (v6->f0x58_64 != (uint64_t)v7) {
            if (v7->f0x58_64 != (uint64_t)v6) {
                return (uint32_t)v5;
            }
        } else {
            v9 = v8;
        }
    }
    if (v9 == NULL) {
        v10 = v5;
    } else {
        v11 = (struct s_1403d09a0_35 *)v9->f0x110_64;
        if (v11 == NULL) {
            return 1;
        }
        v10 = 1;
        do {
            if (v10 == 0) break;
            if ((int32_t)v11->f0x98_32 >= (int32_t)v9->f0x90_32) goto continue_b32;
            if ((uint32_t)sub_1403dc820(v11) == 0) goto continue_b32;
            if ((int32_t)v11->f0x70_32 < 1) goto continue_b32;
            v12 = 0;
            for (;;) {
                v13 = (int32_t)(v12 * v11->f0x74_32 + v11->f0x98_32);
                if ((uint32_t)VCALL(v11, 86)(v11, (void *)v6 + v13, (void *)v7 + v13, a4) /* likely */ == 0) break;
                v14 = v12 + 1;
                if (v14 >= (int32_t)v11->f0x70_32) goto continue_b32;
                v12 = v14;
            }
            v10 = 0;
        continue_b32:
            v11 = (struct s_1403d09a0_35 *)v11->f0xa0_64;
        } while (v11 != NULL);
    }
    return v10;
}
