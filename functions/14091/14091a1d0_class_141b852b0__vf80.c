/* class_141b852b0::vf80 @ 0x14091a1d0
 * name: class_141b852b0::vf80 (vtable); C name class_141b852b0__vf80
 * 429 bytes, 28 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091a245 (indirect)
 *   0x14091a26a sub_140324c10
 *   0x14091a29e sub_140324c10
 *   0x14091a2b2 (indirect)
 *   0x14091a2dd sub_140279080
 *   0x14091a31a (indirect)
 * tail calls:
 *   class_141b842f8::vf80
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 80, overrides class_141b842f8::vf80; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 80 of 0x141b86860 vtable_141b86860 [code]
 *   slot 80 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 80 of 0x141bace08 vtable_141bace08 [code]
 *   slot 80 of 0x141c01358 vtable_141c01358 [code]
 *   slot 80 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 80 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x9c_8, f0x18c_32, f0x190_32, f0x288_64, f0x2d0_64, f0x2d8_32 */

struct s_14091a1d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091a1d0_32) == 32, "");

struct s_14091a1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091a1d0_33) == 28, "");

struct s_14091a1d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091a1d0_34) == 108, "");

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_14091a1d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091a1d0_35) == 236, "");

struct s_14091a1d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091a1d0_36) == 32, "");

// 0x14091a1d0 class_141b852b0__vf80 (429 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf80(struct class_141b852b0 *this)
{
    uint64_t v1, v2, v4, v10, v11, v16, v19;
    int32_t v3, v20;
    void *v5, *v15, *v17, *v18;
    struct s_14091a1d0_32 *v6;
    struct s_14091a1d0_33 *v7;
    struct s_14091a1d0_34 *v8;
    struct s_140279080_0 *v9;
    struct s_14091a1d0_36 *v12;
    uint32_t v13, v14;
    uint8_t v21;

    if ((int32_t)this->f0x2d8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v4 = v1 + this->f0x2d0_64;
            v5 = (void *)(v4 + 32);
            v6 = *(ptr_u *)v5;
            if ((int32_t)this->f0x18c_32 < 0) {
                if (v6 == NULL) goto continue_b21;
                v7 = (struct s_14091a1d0_33 *)VCALL(v6, 7)(v6) /* likely */;
                v8 = (struct s_14091a1d0_34 *)this->f0x288_64;
                if (v8->f0x68_32 == this->f0x2d8_32) {
                    if (v7 == NULL) goto continue_b21;
                    if (v7->f0x18_32 != 0) {
                        v9 = (void *)v7 + 88;
                    } else {
                        v9 = (void *)v7 + 176;
                    }
                    v10 = sub_140279080(v9);
                    if ((uint32_t)v10 == *(uint32_u *)(*(uint64_u *)(v8->f0x60_64 + v2) + 232)) goto continue_b21;
                }
                v11 = v1 + this->f0x2d0_64 + 32;
                v12 = *(ptr_u *)v11;
                if (v12 == NULL) goto continue_b21;
                *(uint64_u *)v11 = 0;
                v13 = v12->f0x1c_32;
                v12->f0x1c_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v12, 10)(v12) /* likely */;
                }
            } else {
                if (v6 != NULL) {
                    *(uint64_u *)v5 = 0;
                    v14 = v6->f0x1c_32;
                    v6->f0x1c_32 = v14 - 1;
                    if (v14 == 1) {
                        VCALL(v6, 10)(v6) /* likely */;
                    }
                }
                *(uint32_u *)(v4 + 8) = 0;
                v15 = (void *)(v4 + 12);
                if (*(uint32_u *)v15 != 0) {
                    *(uint32_u *)v15 = 0;
                    v16 = *(uint64_u *)v4;
                    if (v16 != 0) {
                        *(uint64_u *)v4 = sub_140324c10(v16, 0, 8) /* likely */;
                    }
                }
                *(uint32_u *)(v4 + 24) = 0;
                v17 = (void *)(v4 + 28);
                if (*(uint32_u *)v17 == 0) goto continue_b21;
                *(uint32_u *)v17 = 0;
                v18 = (void *)(v4 + 16);
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    *(uint64_u *)v18 = sub_140324c10(v19, 0, 8) /* likely */;
                }
            }
        continue_b21:
            v20 = v3 + 1;
            v1 = v1 + 64;
            v2 = v2 + 8;
            v3 = v20;
        } while (v3 < (int32_t)this->f0x2d8_32);
    }
    if (this->f0x9c_8 > 1) {
        v21 = 2;
    } else {
        v21 = ~(this->f0x190_32 >> 4) & 1;
    }
    this->f0x9c_8 = v21;
    class_141b842f8__vf80((struct class_141b842f8 *)this); return;
}
