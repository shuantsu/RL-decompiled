/* class_141f23a68::vf18 @ 0x1410a1690
 * name: class_141f23a68::vf18 (vtable); C name class_141f23a68__vf18
 * 854 bytes, 52 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a1754 sub_14108f600
 *   0x1410a176e sub_141094910
 *   0x1410a179a sub_14108e6a0
 *   0x1410a17b7 sub_141094a20
 *   0x1410a17ca sub_141093eb0
 *   0x1410a17e0 sub_14108f3b0
 *   0x1410a17fe sub_140fe2950
 *   0x1410a1810 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1410a1820 sub_1410a3860
 *   0x1410a18a5 sub_14108d5b0
 *   0x1410a18b3 sub_14108d5b0
 *   0x1410a18c5 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a1905 sub_14108d8d0
 *   0x1410a1930 sub_14108db60
 *   0x1410a198b (indirect)
 * tail calls:
 *   sub_14108e910
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * class: class_141f23a68 (slot 18, overrides _purecall) [likely]
 * vtable slots:
 *   slot 18 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: void class_141f23a68__vf18(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14108efa0 at 0x14108f13d, through class_141f21b98::vf18
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x50_32, f0x5c_32, f0x62_8, f0x68_64, f0x70_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64 */

struct s_1410a1690_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a1690_32 * */
    uint64_t f0x8_64; /* struct s_1410a1690_33 * */
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1690_32) == 73, "");

struct s_1410a1690_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[90];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[13];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1690_33) == 120, "");

struct s_1410a1690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[36];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1690_34) == 88, "");

struct s_1410a1690_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1690_35) == 40, "");

struct s_14108e6a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe2950_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a1690 class_141f23a68__vf18 (854 bytes)
// likely: that there is no result (heuristic)
void class_141f23a68__vf18(struct class_141f23a68 *this, uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v13, v15, v16;
    int64_t v2, v5, v8, v24, v26, v28, v29;
    uint32_t v3, v4, v14;
    struct s_1410a1690_32 *v6, *v7, *v19;
    struct s_1410a1690_34 *v9, *v11;
    struct s_1410a1690_35 *v10;
    struct s_14108e6a0_0 *v12;
    uint8_t v17, v18, v22, v23, v25, v27;
    struct s_1410a1690_33 *v20, *v21, *v30;
    uint8_t local_1b8[16];
    uint8_t local_1a8[48];
    uint8_t local_178[264];
    uint64_t local_70;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    v1 = this->f0x70_64;
    *(uint64_u *)a4 = *(uint64_u *)a4 - v1;
    v2 = a2 - v1;
    this->f0x50_32 = this->f0x50_32 + 1;
    if ((this->f0x62_8 & 2) == 0) {
        v3 = a3;
    } else {
        v4 = this->f0x5c_32 != -1 ? this->f0x5c_32 : a3;
        shadow_2 = v4;
        v3 = v4;
    }
    v5 = v3 + (uint64_t)v2;
    this->f0xb0_64 = 0;
    v6 = (struct s_1410a1690_32 *)this->f0xa0_64;
    shadow_0 = v5;
    if (v6 == NULL) {
        sub_14108e910(this, v2, v3); return;
    }
    v7 = NULL;
    do {
        v8 = *(uint64_u *)(v6->f0x8_64 + 112);
        if (v2 <= v8 && v5 > v8) {
            v9 = (struct s_1410a1690_34 *)this->f0x68_64;
            this->f0xa8_64 = (uint64_t)v6;
            if ((sub_14108f600(v9) >> 14) & 1) {
                sub_141094910(local_178, this, 0);
                v10 = (struct s_1410a1690_35 *)local_70;
                if (v10 != NULL) {
                    v11 = (struct s_1410a1690_34 *)this->f0x68_64;
                    v12 = (struct s_14108e6a0_0 *)this->f0x10_64;
                    v13 = this->f0x70_64;
                    v14 = v11->f0x54_32;
                    if (v12 != NULL) {
                        v13 = v13 + sub_14108e6a0(v12);
                    }
                    v15 = v11->f0x8_64 - v13;
                    if (v10->f0x20_64 == 0) {
                        v16 = 0;
                    } else {
                        v16 = sub_141093eb0(&local_70, v15 - sub_141094a20(local_178, 0));
                    }
                    sub_14108f3b0(v10, (uint32_t)v16, local_1a8, v14);
                    sub_140fe2950(*(uint64_u *)&g_142517c18, *(uint32_u *)(this->f0x68_64 + 44), 0x4000, local_1a8);
                    v5 = shadow_0;
                }
                AK__TempAlloc__DumpTempAllocsToFile();
                v3 = shadow_2;
            }
            sub_1410a3860(this);
            a4 = (void *)shadow_3;
        }
        v17 = v6->f0x48_8;
        if ((v17 & 2) == 0) {
            v18 = *(uint8_t *)(v6->f0x8_64 + 98);
            if (((v18 & 3) == 0 || (v18 & 0x10) != 0) && (v17 & 1) == 0) {
                v19 = (struct s_1410a1690_32 *)v6->f0x0_64;
                if ((uint64_t)v6 == this->f0xa8_64) {
                    v7 = v6;
                    v6 = v19;
                    goto continue_b48;
                }
                if ((uint64_t)v6 != this->f0xa0_64) {
                    v7->f0x0_64 = (uint64_t)v19;
                } else {
                    this->f0xa0_64 = (uint64_t)v19;
                }
                if ((uint64_t)v6 == this->f0x98_64) {
                    this->f0x98_64 = (uint64_t)v7;
                }
                v20 = (struct s_1410a1690_33 *)v6->f0x8_64;
                v6->f0x8_64 = 0;
                if (v20 != NULL) {
                    sub_14108d5b0(v20);
                }
                v21 = (struct s_1410a1690_33 *)v6->f0x8_64;
                if (v21 != NULL) {
                    sub_14108d5b0(v21);
                    v6->f0x8_64 = 0;
                }
                AK__MemoryMgr__Free(0) /* likely */;
                v6 = v19;
                goto continue_b48;
            }
        }
        *(uint128_u *)local_1b8 = *(uint128_u *)a4;
        v22 = v6->f0x48_8;
        if ((v22 & 1) == 0) {
            v23 = v22;
        } else {
            v24 = v6->f0x20_64;
            if (v2 > v24 || v5 <= v24) {
                v23 = v22;
            } else {
                sub_14108d8d0(v6->f0x8_64, (void *)v6 + 40);
                v25 = v6->f0x48_8 & 0xfe;
                v6->f0x48_8 = v25;
                v23 = v25;
            }
        }
        if ((v23 & 2) != 0) {
            v26 = v6->f0x38_64;
            if (v5 > v26 && v2 <= v26) {
                sub_14108db60(v6->f0x8_64, (void *)v6 + 64, (uint32_t)v26 - (uint32_t)v2) /* likely */;
                v6->f0x48_8 = v6->f0x48_8 & 0xfd;
            }
        }
        v27 = *(uint8_t *)(v6->f0x8_64 + 98);
        if ((v27 & 3) != 0 && (v27 & 0x10) == 0) {
            if (v6->f0x18_8 != 0) {
                v28 = v6->f0x10_64;
                if (*(uint8_t *)&local_1b8[8] != 0) {
                    v29 = *(uint64_u *)local_1b8;
                    *(uint64_u *)local_1b8 = v28 < v29 ? v28 : v29;
                } else {
                    *(uint64_u *)local_1b8 = v28;
                    *(uint8_t *)&local_1b8[8] = 1;
                }
            }
            v30 = (struct s_1410a1690_33 *)v6->f0x8_64;
            VCALL(v30, 18)(v30, v2, v3, local_1b8) /* likely */;
        }
        v7 = v6;
        v6 = (struct s_1410a1690_32 *)v6->f0x0_64;
    continue_b48:
        a4 = (void *)shadow_3;
    } while (v6 != NULL);
    sub_14108e910(this, v2, v3); return;
}
