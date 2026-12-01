/* class_142070658::vf1 @ 0x14173bb00
 * name: class_142070658::vf1 (vtable); C name class_142070658__vf1
 * 761 bytes, 54 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173bbef sub_14105ab00
 *   0x14173bc2d sub_14105ab70
 *   0x14173bc37 void AK::MemoryMgr::Free(int, void*)
 *   0x14173bc8b sub_14105b5d0
 *   0x14173bcee sub_14105b5d0
 *   0x14173bcfe sub_14105ab70
 *   0x14173bd3a sub_14173c3d0
 *   0x14173bdc4 sub_14105b5d0
 *   0x14173bdd1 sub_14105ab70
 *   0x14173bddb void AK::MemoryMgr::Free(int, void*)
 * structure: 26 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070658 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142070658 vtable_142070658 [code]
 * interface:
 *   signature: void class_142070658__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070658; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32 */

struct s_14173bb00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14173bb00_32 * */
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[2];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[7];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173bb00_2) == 28, "");

struct s_14173bb00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14173bb00_36 * */
    uint64_t f0x8_64; /* struct s_14173bb00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173bb00_1) == 16, "");

struct s_14173bb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173bb00_32) == 72, "");

struct s_14173bb00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173bb00_33) == 20, "");

struct s_14173bb00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14173bb00_37 * */
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173bb00_34) == 18, "");

struct s_14173bb00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14173bb00_35 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[340];
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173bb00_35) == 416, "");

struct s_14173bb00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105ab70_0 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14173bb00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173bb00_36) == 40, "");

struct s_14105ab70_0; /* likely: accessed elsewhere (types.h) */

struct s_14173bb00_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14173bb00_37 * */
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64; /* pointer */
            uint8_t _pad_0x20[8];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[4];
            uint8_t f0x2d_8;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint8_t f0x38_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173bb00_37) == 57, "");

struct s_14173bb00_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105ab70_0 * */
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[2];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[7];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173bb00_38) == 40, "");

// 0x14173bb00 class_142070658__vf1 (761 bytes)
// likely: that there is no result (heuristic)
void class_142070658__vf1(struct class_142070658 *this, struct s_14173bb00_1 *a2, struct s_14173bb00_2 *a3)
{
    struct s_14173bb00_32 *v1, *v10, *v22;
    uint64_t v2, v3, v6, v11, v17, v21, v27;
    uint32_t v4, v12, v16, v18, v20, v23, v24;
    struct s_14173bb00_33 *v5;
    struct s_14173bb00_34 *v7;
    struct s_14173bb00_35 *v8, *v9;
    struct s_14173bb00_36 *v13, *v14, *v15;
    struct s_14173bb00_37 *v19;
    struct s_14173bb00_38 *v25;
    bool v26;
    uint8_t local_58;
    uint8_t local_57;
    uint16_t local_54;
    uint8_t local_48[8];
    uint32_t local_40;
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14173bb00_32 *)a3->f0x0_64;
    v2 = v1->f0x40_64;
    v3 = v1->f0x10_64;
    v4 = v1->f0x2c_32;
    v5 = (struct s_14173bb00_33 *)this->f0x18_64;
    v6 = (uint64_t)this->f0x20_32 * 48 + (uint64_t)v5;
    if ((uint64_t)v5 != v6) {
        while (v2 != v5->f0x0_64 || v3 != v5->f0x8_64 || v4 != v5->f0x10_32) {
            v5 = (void *)v5 + 48;
            if ((uint64_t)v5 == v6) break;
        }
    }
    v7 = (struct s_14173bb00_34 *)((uint64_t)v5 == v6 ? 0 : (uint64_t)v5 + 24);
    shadow_0 = (uint64_t)v7;
    if (v7 != NULL) {
        v8 = (struct s_14173bb00_35 *)this->f0x10_64;
        while (v8 != NULL) {
            v9 = (struct s_14173bb00_35 *)v8->f0x8_64;
            if (((uint8_t)(v8->f0x19c_32 >> 1) & 1) == 0) goto continue_b35;
            v10 = (struct s_14173bb00_32 *)a3->f0x0_64;
            if ((void *)v8 == v10) goto continue_b35;
            v11 = v10->f0x10_64;
            v12 = v10->f0x2c_32;
            if (v10->f0x40_64 != v8->f0x40_64 || v11 != v8->f0x10_64 || v12 != v8->f0x2c_32) goto continue_b35;
            sub_14105ab00(v8);
            v13 = (struct s_14173bb00_36 *)a2->f0x8_64;
            if (v13 != NULL) {
                v14 = NULL;
                do {
                    v15 = (struct s_14173bb00_36 *)v13->f0x20_64;
                    if (v13->f0x0_64 != (uint64_t)v8) {
                        v14 = v13;
                    } else {
                        if ((uint64_t)v13 != a2->f0x8_64) {
                            v14->f0x20_64 = (uint64_t)v15;
                        } else {
                            a2->f0x8_64 = (uint64_t)v15;
                        }
                        if ((uint64_t)v13 == a2->f0x0_64) {
                            a2->f0x0_64 = (uint64_t)v14;
                        }
                        sub_14105ab70(v13->f0x0_64);
                        AK__MemoryMgr__Free(0) /* likely */;
                    }
                    v13 = v15;
                } while (v13 != NULL);
                v7 = (struct s_14173bb00_34 *)shadow_0;
            }
            v16 = 0;
            do {
                v17 = a3->f0x14_32;
                local_58 = 176;
                local_57 = v16;
                local_54 = 64;
                sub_14105b5d0(this, v8, &local_58, v17, 0, 1) /* likely */;
                v18 = v16 + 1;
                v16 = v18;
            } while (v16 < 16);
            v7->f0x10_16 = 0;
            v19 = (struct s_14173bb00_37 *)v7->f0x8_64;
            while (v19 != NULL) {
                if (v19->f0x18_64 != (uint64_t)v8) goto continue_b33;
                if (v19->f0x28_8 == 144 && v19->f0x2d_8 != 0 && (v19->f0x38_8 & 4) == 0) {
                    v20 = v19->f0x30_32;
                    v21 = a3->f0x14_32;
                    *(uint64_u *)local_48 = v19->f0x28_64;
                    *(uint8_t *)local_48 = 128;
                    local_40 = v20;
                    sub_14105b5d0(this, v8, local_48, v21, 1, 1) /* likely */;
                }
            continue_b33:
                v19 = (struct s_14173bb00_37 *)v19->f0x0_64;
            }
            sub_14105ab70(v8);
        continue_b35:
            v8 = v9;
        }
    }
    v22 = (struct s_14173bb00_32 *)a3->f0x0_64;
    v23 = a3->f0x14_32;
    v24 = a3->f0x18_32 & 0x3fffffff;
    *(uint128_u *)local_38 = 0;
    sub_14173c3d0(v22, local_38, v23, v24);
    if (*(uint64_u *)&local_38[8] == 0) {
        return;
    }
    do {
        v25 = *(ptr_u *)&local_38[8];
        v26 = v25 == NULL;
        if (!v26) {
            v27 = v25->f0x20_64;
            if (v27 != 0) {
                *(uint64_u *)&local_38[8] = v27;
            } else {
                *(uint64_u *)&local_38[8] = 0;
                *(uint64_u *)local_38 = 0;
            }
            v25->f0x20_64 = 0;
        }
        if (a3->f0x8_8 == 176 && a3->f0x9_8 == v25->f0x9_8 && v25->f0x8_8 == 176) {
            if (a3->f0xc_8 == v25->f0xc_8) goto L_b49;
        }
        sub_14105b5d0(this, v22, (void *)v25 + 8, v25->f0x14_32, 0, 1) /* likely */;
    L_b49:
        if (!v26) {
            sub_14105ab70(v25->f0x0_64);
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } while (*(uint64_u *)&local_38[8] != 0);
    return;
}
