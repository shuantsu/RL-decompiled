/* class_141ecc8e0::vf261 @ 0x140f6d150
 * name: class_141ecc8e0::vf261 (vtable); C name class_141ecc8e0__vf261
 * 570 bytes, 42 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6d19b sub_140324c10
 *   0x140f6d240 sub_140f48c50
 *   0x140f6d2a3 sub_1402d7bd0
 *   0x140f6d2cc sub_140324c10
 * structure: 23 ifs, 0 switches, 6 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ecc8e0 (slot 261, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 261 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 261 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141ecc8e0__vf261(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecc8e0; /* likely: a class, its layout is in types.h; fields used here: f0x740_64, f0x748_32, f0x74c_32 */

struct s_140f6d150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d150_1) == 12, "");

struct s_140f6d150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d150_32) == 132, "");

struct s_140f6d150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d150_33) == 1228, "");

struct s_140f6d150_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f6d150_35 * */
    uint8_t _pad_0x58[64];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[92];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[399];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d150_34) == 652, "");

struct s_140f6d150_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f6d150_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d150_35) == 136, "");

struct s_140f6d150_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d150_36) == 132, "");

struct s_140f6d150_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d150_37) == 1228, "");

// 0x140f6d150 class_141ecc8e0__vf261 (570 bytes)
// likely: that there is no result (heuristic)
void class_141ecc8e0__vf261(struct class_141ecc8e0 *this, struct s_140f6d150_1 *a2)
{
    int32_t v1, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v26, v27, v28, v29, v30;
    uint64_t v2, v15, v20, v21;
    struct s_140f6d150_32 *v3;
    uint32_t v4, v23;
    void *v5, *v24;
    struct s_140f6d150_33 *v6;
    struct s_140f6d150_34 *v7;
    struct s_140f6d150_35 *v16;
    struct s_140f6d150_36 *v22;
    struct s_140f6d150_37 *v25;

    v1 = this->f0x74c_32;
    this->f0x748_32 = 0;
    if (v1 <= -1) {
        this->f0x74c_32 = 0;
        v2 = this->f0x740_64;
        if (v2 != 0) {
            this->f0x740_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = *(ptr_u *)&g_1424ffc98;
    v4 = *(uint32_u *)&g_1423c1738;
    v5 = (void *)v3->f0x78_64;
    v6 = *(ptr_u *)v5;
    v7 = NULL;
    v8 = v6->f0x1f4_32 - 1;
    v9 = v6->f0x68_32;
    v10 = 0;
    for (;;) {
    continue_b4:
        if (v7 == NULL) {
            for (;;) {
                if (v6->f0x4c8_32 == 0 || v4 != 0) {
                    v11 = v8 + 1;
                    if (v11 < v9) {
                        v8 = v11;
                        goto L_b12;
                    }
                    v8 = v11;
                }
                v12 = v10 + 1;
                if (v12 >= (int32_t)v3->f0x80_32) {
                    return;
                }
                v6 = *(ptr_u *)(v5 + ((int64_t)v12 << 3));
                v13 = v6->f0x68_32;
                if (v6->f0x4c8_32 != 0 && v4 == 0) {
                    v9 = v13;
                    v10 = v12;
                    goto continue_b4;
                }
                v14 = v6->f0x1f4_32;
                if (v14 >= v13) {
                    v8 = v14;
                    v9 = v13;
                    v10 = v12;
                    goto continue_b4;
                }
                v8 = v14;
                v9 = v13;
                v10 = v12;
            L_b12:
                v7 = *(ptr_u *)(v6->f0x60_64 + ((int64_t)v8 << 3));
                if (v7 != NULL && (v7->f0xf8_8 & 1) == 0) goto continue_b4;
                v7 = NULL;
            }
        }
        for (;;) {
            v15 = sub_140f48c50();
            if (v15 != 0) {
                v16 = (struct s_140f6d150_35 *)v7->f0x50_64;
                if (v16 == NULL) goto L_b27;
                while ((uint64_t)v16 != v15) {
                    v16 = (struct s_140f6d150_35 *)v16->f0x80_64;
                    if (v16 == NULL) goto L_b27;
                }
            }
            if (v7->f0x288_f32 + v7->f0x98_f32 > a2->f0x8_f32) {
                v17 = this->f0x748_32;
                v18 = this->f0x74c_32;
                v19 = v17 + 1;
                this->f0x748_32 = v19;
                if (v19 > v18) {
                    v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 8);
                    this->f0x74c_32 = v20;
                    v21 = this->f0x740_64;
                    if (v21 != 0 || (int32_t)v20 >= 1) {
                        this->f0x740_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(this->f0x740_64 + ((int64_t)v17 << 3)) = v7;
            }
        L_b27:
            v22 = *(ptr_u *)&g_1424ffc98;
            v23 = *(uint32_u *)&g_1423c1738;
            v24 = (void *)v22->f0x78_64;
            v25 = *(ptr_u *)(v24 + ((int64_t)v10 << 3));
            v7 = NULL;
            v26 = v25->f0x68_32;
            while (v7 == NULL) {
                for (;;) {
                    if (v25->f0x4c8_32 == 0 || v23 != 0) {
                        v27 = v8 + 1;
                        if (v27 < v26) {
                            v8 = v27;
                            goto L_b37;
                        }
                        v8 = v27;
                    }
                    v28 = v10 + 1;
                    if (v28 >= (int32_t)v22->f0x80_32) {
                        return;
                    }
                    v25 = *(ptr_u *)(v24 + ((int64_t)v28 << 3));
                    v29 = v25->f0x68_32;
                    if (v25->f0x4c8_32 != 0 && v23 == 0) {
                        v26 = v29;
                        v10 = v28;
                        break;
                    }
                    v30 = v25->f0x1f4_32;
                    if (v30 >= v29) {
                        v26 = v29;
                        v10 = v28;
                        v8 = v30;
                        break;
                    }
                    v8 = v30;
                    v26 = v29;
                    v10 = v28;
                L_b37:
                    v7 = *(ptr_u *)(v25->f0x60_64 + ((int64_t)v8 << 3));
                    if (v7 != NULL && (v7->f0xf8_8 & 1) == 0) break;
                    v7 = NULL;
                }
            }
        }
    }
}
