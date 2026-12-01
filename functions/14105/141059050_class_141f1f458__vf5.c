/* class_141f1f458::vf5 @ 0x141059050
 * name: class_141f1f458::vf5 (vtable); C name class_141f1f458__vf5
 * 692 bytes, 52 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410590d1 EnterCriticalSection (import)
 *   0x1410590e1 LeaveCriticalSection (import)
 *   0x141059109 LeaveCriticalSection (import)
 *   0x141059148 sub_14102bf80
 *   0x1410591a6 sub_14102bf80
 *   0x1410591fc sub_14104e7b0
 *   0x141059220 SetEvent (import)
 *   0x141059241 sub_141066cc0
 *   0x14105925f sub_14104e7b0
 *   0x141059274 sub_14104e910
 *   0x14105928c sub_14104e960
 *   0x14105929b sub_14104e960
 *   0x1410592ca sub_14104e960
 *   0x1410592ea (indirect)
 * tail calls:
 *   class_141f1c4b0::vf5
 * structure: 33 ifs, 0 switches, 5 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f1f458 (slot 5, overrides class_141f1c4b0::vf5; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 5 of 0x141f1dba0 vtable_141f1dba0 [code]
 *   slot 5 of 0x141f1f458 vtable_141f1f458 [code]
 * interface:
 *   signature: void class_141f1f458__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f458; /* likely: a class, its layout is in types.h; fields used here: f0x380_64, f0x388_32, f0x3cc_32, f0x3d4_32, f0x3dc_8 */

struct s_141059050_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141059050_32) == 76, "");

struct s_141059050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141059050_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141059050_33) == 24, "");

struct s_141059050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141059050_34) == 40, "");

struct s_141059050_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141059050_35) == 12, "");

struct s_141066cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14102bf80_0; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

// 0x141059050 class_141f1f458__vf5 (692 bytes)
// likely: that there is no result (heuristic)
void class_141f1f458__vf5(struct class_141f1f458 *this, void *a2)
{
    uint32_t v1, v6, v7, v11, v12, v23, v24, v25, v26, v29;
    struct s_141059050_34 *v2;
    struct s_141059050_32 *v3;
    int32_t v4, v9, v14;
    void *v5;
    struct s_141059050_33 *v8;
    uint64_t v10, v16, v18;
    bool v13;
    struct s_141059050_35 *v15, *v19, *v20, *v21, *v27, *v28;
    struct s_141066cc0_0 *v17;
    struct s_14104e960_0 *v22;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x3d4_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v4 = v3->f0x0_32;
            if (v4 < 0) {
                v5 = (void *)v3 + 8;
                EnterCriticalSection(v5) /* likely */;
                if ((int32_t)v3->f0x0_32 < 0) break;
                LeaveCriticalSection(v5) /* likely */;
            } else {
                v6 = v3->f0x0_32;
                v3->f0x0_32 = (uint32_t)v4 == v6 ? (uint32_t)(v4 + 1) : v6;
                if ((uint32_t)v4 == v6) break;
            }
        }
        v7 = v3->f0x48_32;
        if (v7 == 0) {
            v8 = NULL;
        } else {
            v8 = *(ptr_u *)(v3->f0x40_64 + ((uint64_t)(v1 % v7) << 3));
            while (v8 != NULL) {
                if (v8->f0x10_32 == v1) goto L_b9;
                v8 = (struct s_141059050_33 *)v8->f0x8_64;
            }
            v8 = NULL;
        L_b9:
            if (v8 != NULL) {
                v8->f0x14_32 = v8->f0x14_32 + 1;
            }
        }
        v9 = v3->f0x0_32;
        if (v9 >= 0) {
            v10 = (uint32_t)v9;
            do {
                v11 = v10 - 1;
                v12 = v3->f0x0_32;
                v13 = (uint32_t)v10 == v12;
                v3->f0x0_32 = v13 ? v11 : v12;
                if (!v13) goto continue_1410590ff;
                if (v11 != 0) goto L_b18;
                if ((int32_t)v3->f0x30_32 < 1) goto L_b18;
                SetEvent(v3->f0x38_64) /* likely */;
                goto L_b18;
            continue_1410590ff:
                v14 = v3->f0x0_32;
                v10 = (uint32_t)v14;
            } while (v14 > -1);
        }
        LeaveCriticalSection((void *)v3 + 8) /* likely */;
    L_b18:
        v2 = (struct s_141059050_34 *)(v8 == NULL ? 0 : (uint64_t)v8 - 16);
    }
    if ((this->f0x3dc_8 & 4) != 0 && this->f0x3d4_32 != 0) {
        if (v2 == NULL) {
            class_141f1c4b0__vf5((struct class_141f1c4b0 *)this); return;
        }
        if ((uint8_t)sub_14102bf80(v2, a2) == 0) goto L_b47;
    }
    this->f0x3dc_8 = this->f0x3dc_8 & 0xfb;
    v15 = (struct s_141059050_35 *)this->f0x380_64;
    this->f0x3d4_32 = 0;
    if (v15 != NULL) {
        while (v15->f0x8_32 != 0) {
            v16 = v15->f0x0_64 + (uint64_t)v15->f0x8_32 * 40;
            v17 = *(ptr_u *)(v16 - 16);
            if (v17 != NULL) {
                v18 = *(uint64_u *)(v16 - 8);
                shadow_0 = 0;
                sub_141066cc0(v17, v18, &shadow_0);
                v19 = (struct s_141059050_35 *)this->f0x380_64;
                sub_14104e7b0(v19->f0x0_64 + (((uint64_t)v19->f0x8_32 * 5 - 5) << 3));
                v19->f0x8_32 = v19->f0x8_32 - 1;
                v20 = (struct s_141059050_35 *)shadow_0;
                if (v20 == NULL) goto continue_b42;
                sub_14104e910(v20);
                v21 = (struct s_141059050_35 *)this->f0x380_64;
                this->f0x380_64 = (uint64_t)v20;
                if (v21 != NULL) {
                    sub_14104e960(v21);
                }
                v22 = (struct s_14104e960_0 *)shadow_0;
                if (v22 != NULL) {
                    sub_14104e960(v22);
                }
            } else {
                if ((uint8_t)sub_14102bf80(*(uint64_u *)(v16 - 40), a2) == 0) break;
                v23 = this->f0x388_32;
                v24 = v23 - 1;
                this->f0x388_32 = v24;
                if (v23 != 1) {
                    v25 = v24;
                    for (;;) {
                        v26 = v25 - 1;
                        if (v26 > 31) {
                            this->f0x388_32 = v26;
                            v25 = v26;
                        } else {
                            if (((uint64_t)this->f0x3cc_32 >> ((uint64_t)v26 & 0x3f)) & 1) break;
                            this->f0x388_32 = v26;
                            if (v25 == 1) break;
                            v25 = v26;
                        }
                    }
                }
                v27 = (struct s_141059050_35 *)this->f0x380_64;
                sub_14104e7b0(v27->f0x0_64 + (((uint64_t)v27->f0x8_32 * 5 - 5) << 3));
                v27->f0x8_32 = v27->f0x8_32 - 1;
            }
        continue_b42:
            v15 = (struct s_141059050_35 *)this->f0x380_64;
        }
        v28 = (struct s_141059050_35 *)this->f0x380_64;
        if (v28->f0x8_32 == 0) {
            this->f0x380_64 = 0;
            if (v28 != NULL) {
                sub_14104e960(v28);
            }
        }
    }
    if (v2 == NULL) {
        class_141f1c4b0__vf5((struct class_141f1c4b0 *)this); return;
    }
L_b47:
    v29 = v2->f0x24_32;
    v2->f0x24_32 = v29 - 1;
    if (v29 != 1) {
        class_141f1c4b0__vf5((struct class_141f1c4b0 *)this); return;
    }
    VCALL(&v2->f0x10_64, 3)((void *)v2 + 16) /* likely */;
    class_141f1c4b0__vf5((struct class_141f1c4b0 *)this); return;
}
