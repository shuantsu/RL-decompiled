/* class_141cd2048::vf102 @ 0x14089f880
 * name: class_141cd2048::vf102 (vtable); C name class_141cd2048__vf102
 * 471 bytes, 40 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089f8d4 sub_1406ce680
 *   0x14089f96d sub_1406ce6c0
 *   0x14089f9b1 sub_1406ce2c0
 *   0x14089f9ce sub_1406ce480
 *   0x14089fa4e sub_1406ce2c0
 * structure: 24 ifs, 0 switches, 7 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd2048 (slot 102, introduced)
 * vtable slots:
 *   slot 102 of 0x141cd2048 vtable_141cd2048 [code]
 * interface:
 *   signature: i32@rax class_141cd2048__vf102(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cd2048::vf89 at 0x14089f7e0, through class_141cd2048::vf102
 */
struct class_141cd2048; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0xe0_64 */

struct s_14089f880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f880_32) == 340, "");

struct s_14089f880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089f880_34 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f880_33) == 284, "");

struct s_14089f880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089f880_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f880_34) == 136, "");

struct s_14089f880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089f880_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f880_35) == 136, "");

struct s_14089f880_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089f880_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f880_36) == 136, "");

// 0x14089f880 class_141cd2048__vf102 (471 bytes)
// likely: the result (heuristic)
int32_t class_141cd2048__vf102(struct class_141cd2048 *this)
{
    struct s_14089f880_32 *v1;
    uint64_t v2, v5, v7, v9, v13, v15, v18, v21, v22;
    int32_t v3, v4, v10, v11, v14, v23;
    struct s_14089f880_33 *v6;
    struct s_14089f880_34 *v8;
    void *v12, *v19;
    struct s_14089f880_35 *v16, *v20;
    struct s_14089f880_36 *v17;

    v1 = (struct s_14089f880_32 *)this->f0x68_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((int32_t)v1->f0x150_32 < 1) {
        return 1;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v2 + v1->f0x148_64);
        if (v6 == NULL) goto continue_b35;
        v7 = sub_1406ce680();
        if (v7 != 0) {
            v8 = (struct s_14089f880_34 *)v6->f0x50_64;
            if (v8 == NULL) goto continue_b35;
            while ((uint64_t)v8 != v7) {
                v8 = (struct s_14089f880_34 *)v8->f0x80_64;
                if (v8 == NULL) goto continue_b35;
            }
        }
        if ((int32_t)v6->f0x118_32 < 1) goto continue_b35;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = (void *)v6->f0x110_64;
            if (*(int32_u *)(v12 + v9 + 16) < 1) goto continue_b33;
            v13 = 0;
            v14 = 0;
            do {
                v15 = v9 + (uint64_t)v12;
                if (*(uint64_u *)(v13 + *(uint64_u *)(v15 + 8)) != (uint64_t)this) goto continue_b31;
                v16 = (struct s_14089f880_35 *)this->f0xe0_64;
                if ((*(uint8_t *)(v15 + 80) & 1) != 0) goto continue_b31;
                v17 = *(ptr_u *)v15;
                if (v17 == NULL) {
                    return 0;
                }
                v18 = sub_1406ce6c0();
                while ((uint64_t)v17 != v18) {
                    v17 = (struct s_14089f880_36 *)v17->f0x80_64;
                    if (v17 == NULL) {
                        return 0;
                    }
                }
                v19 = *(ptr_u *)v15;
                if (v16 == v19) goto continue_b31;
                if (v16 == NULL) {
                    sub_1406ce2c0();
                } else {
                    v20 = v16;
                    for (;;) {
                        if (v20 == v19) goto continue_b31;
                        v20 = (struct s_14089f880_35 *)v20->f0x80_64;
                        if (v20 == NULL) {
                            v21 = sub_1406ce2c0();
                            while ((uint64_t)v16 != v21) {
                                v16 = (struct s_14089f880_35 *)v16->f0x80_64;
                                if (v16 == NULL) {
                                    return 0;
                                }
                            }
                            v22 = *(uint64_u *)v15;
                            if (v22 != sub_1406ce480()) break;
                            goto continue_b31;
                        }
                    }
                }
                return 0;
            continue_b31:
                v12 = (void *)v6->f0x110_64;
                v23 = v14 + 1;
                v13 = v13 + 8;
                v14 = v23;
            } while (v14 < *(int32_u *)(v12 + v9 + 16));
            v10 = v11;
        continue_b33:
            v11 = v10 + 1;
            v9 = v9 + 88;
            v10 = v11;
        } while (v10 < (int32_t)v6->f0x118_32);
        v3 = v4;
        v2 = v5;
    continue_b35:
        v1 = (struct s_14089f880_32 *)this->f0x68_64;
        v4 = v3 + 1;
        v2 = v2 + 8;
        v3 = v4;
        v5 = v2;
    } while (v3 < (int32_t)v1->f0x150_32);
    return 1;
}
