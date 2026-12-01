/* class_142053610::vf21 @ 0x14162c520
 * name: class_142053610::vf21 (vtable); C name class_142053610__vf21
 * 521 bytes, 29 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162c5c8 sub_1413cc2a0
 *   0x14162c5d9 sub_1413cc2a0
 *   0x14162c689 sub_1413cc2a0
 *   0x14162c6a9 sub_1413c7750
 *   0x14162c6f8 sub_1413793c0
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142053610 (slot 21, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 21 of 0x142053610 vtable_142053610 [code]
 * interface:
 *   signature: i8@rax class_142053610__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162c520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c520_1) == 64, "");

struct class_142053610; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14162c520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c520_32) == 16, "");

struct s_14162c520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c7750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c520_33) == 40, "");

struct s_1413c7750_0; /* likely: accessed elsewhere (types.h) */

struct s_14162c520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c520_34) == 160, "");

struct s_14162c520_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c520_35) == 152, "");

// 0x14162c520 class_142053610__vf21 (521 bytes)
// likely: the result (heuristic)
int8_t class_142053610__vf21(struct class_142053610 *this, struct s_14162c520_1 *a2)
{
    uint64_t rbx; // = rbx at entry
    void *v1, *v15;
    uint32_t v2, v4;
    uint64_t v3, v5, v8, v9, v10, v11, v12, v14, v16, v18, v19, v20, v21, v22;
    struct s_14162c520_32 *v6;
    bool v7;
    struct s_1413c7750_0 *v13;
    struct s_14162c520_34 *v17;
    uint64_t local_48;

    v1 = (void *)this->f0x18_64;
    v2 = 0;
    v3 = (rbx & 0xffffffffffffff00) | 0;
    v4 = 0;
    do {
        v5 = (int32_t)v2;
        v6 = *(ptr_u *)(v1 + ((v5 + 7) << 5));
        local_48 = (uint64_t)v6;
        v7 = v6 == NULL;
        if (!v7) {
            v6->f0x8_64 = v6->f0x8_64 + 1;
        }
        v8 = (v5 << 5) + 232 + (uint64_t)v1;
        v9 = *(uint64_u *)(v8 + 8);
        if (v9 != 0) {
            v10 = 0;
            v11 = v9;
            do {
                if (*(uint64_u *)(*(uint64_u *)v8 + v10) != (uint64_t)a2) {
                    v12 = v9;
                    goto continue_b22;
                }
                a2->f0x38_64 = 0;
                if (sub_1413cc2a0(a2) != 0) {
                    v13 = *(ptr_u *)(sub_1413cc2a0(a2) + 32);
                    if (v13 != NULL) {
                        v14 = (uint64_t)v13 & 0xfffffffffffff000;
                        v15 = (void *)(v14 + 32);
                        v16 = (uint64_t)(uint32_t)((int64_t)((uint64_t)v13 - v14 - 56) / 56) << 3;
                        v17 = *(ptr_u *)(*(uint64_u *)v15 + v16 + 40);
                        v18 = v17->f0x90_64;
                        if (v18 != 0) {
                            if (((uint8_t)v18 & 1) == 0) {
                                v19 = (uint64_t)(v17->f0x98_64 != 0) + 1;
                            } else {
                                v19 = *(uint64_u *)((v18 & 0xfffffffffffffffe) + 8);
                            }
                            if (v19 != 0) {
                                v20 = 0;
                                do {
                                    v21 = *(uint64_u *)(*(uint64_u *)v15 + v16 + 40) + 144;
                                    if ((*(uint8_t *)v21 & 1) != 0) {
                                        v21 = (*(uint64_u *)v21 & 0xfffffffffffffffe) + 16;
                                    }
                                    v3 = *(uint64_u *)(v21 + (v20 << 3));
                                    if (v3 == sub_1413cc2a0(a2)) {
                                        sub_1413c7750(v13, v20, 1);
                                        goto L_b20;
                                    }
                                    v20 = v20 + 1;
                                } while (v20 < v19);
                            }
                        }
                    L_b20:
                        v9 = v11;
                    }
                }
                v12 = v9;
                v3 = (v3 & 0xffffffffffffff00) | 1;
            continue_b22:
                v9 = v12 - 1;
                v10 = v10 + 16;
                v11 = v9;
            } while (v12 != 1);
            v2 = v4;
        }
        if (v7) goto continue_b27;
        v22 = v6->f0x8_64;
        v6->f0x8_64 = v22 - 1;
        if (v22 == 1) {
            sub_1413793c0(v6);
        }
    continue_b27:
        v4 = v2 + 1;
        v2 = v4;
    } while (v2 < 3);
    return v3;
}
