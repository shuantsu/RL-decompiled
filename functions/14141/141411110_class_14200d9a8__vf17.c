/* class_14200d9a8::vf17 @ 0x141411110
 * name: class_14200d9a8::vf17 (vtable); C name class_14200d9a8__vf17
 * 669 bytes, 51 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414111ac sub_14135f680
 *   0x1414111bb sub_14137b5a0
 *   0x1414111db sub_1413f6650
 *   0x1414111ed (indirect)
 *   0x141411214 (indirect)
 *   0x141411223 (indirect)
 *   0x141411240 sub_14135f700
 *   0x1414112c2 sub_14135f680
 *   0x1414112d1 sub_14137b5a0
 *   0x1414112f1 sub_1413f6650
 *   0x141411303 (indirect)
 *   0x141411329 (indirect)
 *   0x141411338 (indirect)
 *   0x141411353 sub_14135f700
 *   0x1414113a3 sub_14137b5a0
 * structure: 25 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200d9a8 (slot 17, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 17 of 0x14200d9a8 vtable_14200d9a8 [code]
 * interface:
 *   signature: void class_14200d9a8__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d9a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32, f0x2c_32 */

struct s_141411110_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411110_1) == 65, "");

struct s_141411110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411110_32) == 72, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141411110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411110_33) == 32, "");

struct s_141411110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411110_34) == 24, "");

struct s_141411110_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411110_35) == 72, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141411110_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[44];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411110_36) == 72, "");

struct s_141411110_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411110_37) == 32, "");

// 0x141411110 class_14200d9a8__vf17 (669 bytes)
// likely: that there is no result (heuristic)
void class_14200d9a8__vf17(struct class_14200d9a8 *this, struct s_141411110_1 *a2)
{
    void *v1, *v4, *v7, *v12, *v13, *v17, *v21, *v26, *v27;
    uint32_t v2, v6, v15, v20;
    uint64_t v3, v8, v16, v18, v22;
    struct s_141411110_32 *v5;
    struct s_14135f680_0 *v9;
    struct s_14137b5a0_0 *v10;
    struct s_141411110_34 *v11;
    struct s_14135f700_0 *v14;
    struct s_141411110_36 *v19, *v25, *v28;
    struct s_14135f680_0 *v23;
    struct s_14137b5a0_0 *v24;
    struct s_14137b5a0_0 *v29;
    uint8_t local_38[16];

    v1 = (void *)this->f0x20_64;
    *(uint128_u *)local_38 = 0;
    if (this->f0x28_32 != 0) {
        v2 = 0;
        do {
            v3 = ((uint64_t)v2 << 4) + (uint64_t)v1;
            v4 = (void *)(v3 + 8);
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b22;
            v6 = v5->f0x44_32;
            if (v6 == -1) goto continue_b22;
            if (a2->f0x40_8 == 0 || v6 >= a2->f0x8_32) {
                sub_1413f6650(a2, local_38, v6);
                v7 = *(ptr_u *)local_38;
            } else {
                v8 = ((uint64_t)v6 << 4) + a2->f0x10_64;
                v9 = *(ptr_u *)v8;
                if (v9 != NULL) {
                    sub_14135f680(v9);
                }
                v10 = *(ptr_u *)local_38;
                if (v10 != NULL) {
                    sub_14137b5a0(v10);
                }
                v7 = *(ptr_u *)v8;
                *(ptr_u *)local_38 = v7;
                *(uint64_u *)&local_38[8] = *(uint64_u *)(v8 + 8);
            }
            if (v7 != NULL) {
                if (((uint32_t)VCALL(v7, 2)(v7) /* likely */ & 0xff00) == 256) {
                    v11 = *(ptr_u *)v4;
                    v12 = *(ptr_u *)(*(uint64_u *)local_38 + 24);
                    if (v12 != NULL) {
                        VCALL(v12, 1)(v12) /* likely */;
                    }
                    v13 = (void *)v11->f0x10_64;
                    if (v13 != NULL) {
                        VCALL(v13, 2)(v13) /* likely */;
                    }
                    v11->f0x10_64 = (uint64_t)v12;
                    *(uint32_u *)(*(uint64_u *)v4 + 68) = 0xffffffff;
                    goto continue_b22;
                }
            }
            v14 = *(ptr_u *)v4;
            if (v14 != NULL) {
                sub_14135f700(v14);
            }
            *(uint64_u *)v4 = 0;
            *(uint32_u *)v3 = 0xffa7dd39;
        continue_b22:
            v15 = v2 + 1;
            v2 = v15;
        } while (v2 < this->f0x28_32);
    }
    v16 = ((uint64_t)this->f0x28_32 << 4) + (uint64_t)v1;
    if (this->f0x2c_32 != 0) {
        v17 = (void *)(v16 + 24);
        v18 = 0;
        do {
            v19 = *(ptr_u *)v17;
            if (v19 == NULL) goto continue_b45;
            v20 = v19->f0x44_32;
            if (v20 == -1) goto continue_b45;
            if (a2->f0x40_8 == 0 || v20 >= a2->f0x8_32) {
                sub_1413f6650(a2, local_38, v20);
                v21 = *(ptr_u *)local_38;
            } else {
                v22 = ((uint64_t)v20 << 4) + a2->f0x10_64;
                v23 = *(ptr_u *)v22;
                if (v23 != NULL) {
                    sub_14135f680(v23);
                }
                v24 = *(ptr_u *)local_38;
                if (v24 != NULL) {
                    sub_14137b5a0(v24);
                }
                v21 = *(ptr_u *)v22;
                *(ptr_u *)local_38 = v21;
                *(uint64_u *)&local_38[8] = *(uint64_u *)(v22 + 8);
            }
            if (v21 != NULL) {
                if (((uint32_t)VCALL(v21, 2)(v21) /* likely */ & 0xff00) == 256) {
                    v25 = *(ptr_u *)v17;
                    v26 = *(ptr_u *)(*(uint64_u *)local_38 + 24);
                    if (v26 != NULL) {
                        VCALL(v26, 1)(v26) /* likely */;
                    }
                    v27 = (void *)v25->f0x10_64;
                    if (v27 != NULL) {
                        VCALL(v27, 2)(v27) /* likely */;
                    }
                    v25->f0x10_64 = (uint64_t)v26;
                    *(uint32_u *)(*(uint64_u *)v17 + 68) = 0xffffffff;
                    goto continue_b45;
                }
            }
            v28 = *(ptr_u *)v17;
            if (v28 != NULL) {
                sub_14135f700(v28);
            }
            *(uint64_u *)v17 = 0;
            *(uint32_u *)(v17 - 8) = 0xffa7dd39;
        continue_b45:
            v18 = v18 + 1;
            v17 = v17 + 40;
        } while (v18 < this->f0x2c_32);
    }
    v29 = *(ptr_u *)local_38;
    if (v29 != NULL) {
        sub_14137b5a0(v29);
    }
    return;
}
