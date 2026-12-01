/* class_141edd6a0::vf111 @ 0x140f64c00
 * name: class_141edd6a0::vf111 (vtable); C name class_141edd6a0__vf111
 * 995 bytes, 36 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f64c36 class_141c20438::vf111
 *   0x140f64c84 sub_140f73ac0
 *   0x140f64c8c sub_140f6ea30
 *   0x140f64cda sub_140324c10
 *   0x140f64d33 sub_1402d7bd0
 *   0x140f64d5a sub_140324c10
 *   0x140f64ea4 sub_140300220
 *   0x140f64ed2 sub_1403029c0
 *   0x140f64ee8 sub_140300220
 *   0x140f64f1e sub_140300650
 *   0x140f64f52 sub_140300650
 *   0x140f64f8f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f64fa8 sub_140498af0
 *   0x140f64fad void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141eee108 g_141eee108 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141edd6a0 (slot 111, overrides class_141c20438::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141edd6a0__vf111(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141edd6a0; /* likely: a class, its layout is in types.h; fields used here: f0x570_32, f0x6a0_32, f0x6a4_64, f0x6ac_32, f0x798_64, f0x7f8_64, f0x800_64, f0x818_32, f0x898_64, f0x8c8_64 */

struct s_140f64c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* struct s_140f64c00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64c00_32) == 912, "");

struct s_140f64c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64c00_33) == 280, "");

struct s_140f64c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2056];
    uint8_t f0x808_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64c00_34) == 2057, "");

struct s_140f64c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint64_t f0xc4_64;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64c00_35) == 208, "");

struct s_140f64c00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64c00_36) == 172, "");

struct s_140f64c00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64c00_37) == 420, "");

struct s_140f64c00_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64c00_38) == 12, "");

struct s_140f64c00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3317 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64c00_39) == 16, "");

struct class_141eee108; /* likely: a class, its layout is in types.h */

// 0x140f64c00 class_141edd6a0__vf111 (995 bytes)
// likely: that there is no result (heuristic)
void class_141edd6a0__vf111(struct class_141edd6a0 *this, uint128_t a2)
{
    int8_t v1;
    struct s_140f64c00_32 *v2;
    struct s_140f64c00_33 *v3;
    struct s_140f64c00_35 *v4, *v10, *v21;
    int32_t v5, v9, v12, v13, v14, v18;
    uint64_t v6, v8, v15, v16, v17, v19;
    struct s_140f64c00_36 *v7;
    void *v11;
    uint32_t v20, v22, v23, v25, v31;
    struct s_140f64c00_34 *v24;
    struct s_140f64c00_37 *v26;
    uint128_t v27, v28, v29;
    struct s_140f64c00_38 *v30;
    struct class_141eee108 *v32;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint32_t local_b8;
    uint8_t local_b0[24];
    uint64_t local_98;
    uint128_t local_90;
    uint128_t local_80;
    uint128_t local_70;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    class_141c20438__vf111((struct class_141c20438 *)this, a2);
    v1 = this->f0x818_32;
    if ((v1 & 0x40) != 0) {
        v2 = (struct s_140f64c00_32 *)this->f0x898_64;
        if (v2 != NULL) {
            v3 = (struct s_140f64c00_33 *)v2->f0x388_64;
            if (v3 != NULL && v1 <= -1) {
                sub_140f73ac0(this->f0x7f8_64, a2, v3->f0x110_32, v3->f0x114_32, 0);
            }
        }
    }
    sub_140f6ea30(this);
    v4 = (struct s_140f64c00_35 *)this->f0x8c8_64;
    if (v4 != NULL) {
        if (this->f0x800_64 != 0) {
            v5 = v4->f0xbc_32;
            v4->f0xb8_32 = 0;
            if (v5 <= -1) {
                v4->f0xbc_32 = 0;
                v6 = v4->f0xb0_64;
                if (v6 != 0) {
                    v4->f0xb0_64 = sub_140324c10(v6, 0, 8) /* likely */;
                }
            }
            v7 = (struct s_140f64c00_36 *)this->f0x800_64;
            if ((int32_t)v7->f0xa8_32 >= 1) {
                v8 = 0;
                v9 = 0;
                do {
                    v10 = (struct s_140f64c00_35 *)this->f0x8c8_64;
                    v11 = *(ptr_u *)(v8 + v7->f0xa0_64);
                    v12 = v10->f0xb8_32;
                    v13 = v12 + 1;
                    v10->f0xb8_32 = v13;
                    v14 = v10->f0xbc_32;
                    if (v13 <= v14) goto continue_140f64d71;
                    v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 80);
                    v10->f0xbc_32 = v15;
                    v16 = v10->f0xb0_64;
                    if (v16 != 0 || (int32_t)v15 >= 1) {
                        v10->f0xb0_64 = sub_140324c10(v16, (uint32_t)(v15 * 5) << 4, 8) /* likely */;
                    }
                continue_140f64d71:
                    v17 = (int64_t)v12 * 80 + v10->f0xb0_64;
                    *(uint128_u *)v17 = *(uint128_u *)(v11 + 352);
                    *(uint128_u *)(v17 + 16) = *(uint128_u *)(v11 + 368);
                    *(uint128_u *)(v17 + 32) = *(uint128_u *)(v11 + 384);
                    *(uint128_u *)(v17 + 48) = *(uint128_u *)(v11 + 400);
                    *(uint128_u *)(v17 + 64) = *(uint128_u *)(v11 + 416);
                    v18 = v9 + 1;
                    v7 = (struct s_140f64c00_36 *)this->f0x800_64;
                    v8 = v8 + 8;
                    v9 = v18;
                } while (v9 < (int32_t)v7->f0xa8_32);
            }
            v19 = this->f0x8c8_64 + 192;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)v19 = ((v20 ^ this->f0x6a0_32) & 1) ^ v20;
            v21 = (struct s_140f64c00_35 *)this->f0x8c8_64;
            v21->f0xc4_64 = this->f0x6a4_64;
            v21->f0xcc_32 = this->f0x6ac_32;
        }
    }
    *(ptr_u *)local_f8 = this;
    v22 = this->f0x818_32;
    v23 = ((v22 >> 5) & 1) | (*(uint32_u *)&local_d8[8] & 0xfffffffe);
    v24 = (struct s_140f64c00_34 *)this->f0x7f8_64;
    if (v24 == NULL) {
        v25 = 0;
    } else if ((v24->f0x808_8 & 2) != 0) {
        v25 = 2;
    } else {
        v25 = 0;
    }
    *(uint32_u *)&local_d8[8] = ((v22 >> 1) & 8) | (v23 & 0xfffffff1) | v25;
    v26 = (struct s_140f64c00_37 *)this->f0x798_64;
    if (v26 == NULL) {
        *(uint32_u *)&local_e8[12] = 0x7f7fffff;
    } else {
        *(uint32_u *)&local_e8[12] = v26->f0x1a0_32;
    }
    *(uint32_u *)local_d8 = this->f0x570_32;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_98 = (uint64_t)&g_141eee108;
        v27 = *(uint128_u *)local_f8;
        local_90 = v27;
        v28 = *(uint128_u *)local_e8;
        local_80 = v28;
        v29 = *(uint128_u *)local_d8;
        local_70 = v29;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint128_u *)local_f8 = v27;
        *(uint128_u *)local_e8 = v28;
        *(uint128_u *)local_d8 = v29;
        sub_140498af0(local_f8);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_c8, &g_1424f6f60, 56);
        v30 = (struct s_140f64c00_38 *)local_c0;
        v31 = local_b8 - (uint32_t)(uint64_t)v30;
        if (v31 > 55) {
            if (v30 != NULL) {
                v30->f0x0_64 = (uint64_t)&g_141eee108;
                *(uint128_u *)&v30->f0x8_32 = *(uint128_u *)local_f8;
                *(uint128_u *)((void *)v30 + 24) = *(uint128_u *)local_e8;
                *(uint128_u *)((void *)v30 + 40) = *(uint128_u *)local_d8;
            }
        } else {
            if (v30 != NULL) {
                v30->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v30->f0x8_32 = v31;
            }
            sub_1403029c0(local_c8);
            v32 = *(ptr_u *)(sub_140300220(local_b0, &g_1424f6f60, 56) + 8);
            if (v32 != NULL) {
                v32->vt = (void *)&g_141eee108;
                *(uint128_u *)((void *)v32 + 8) = *(uint128_u *)local_f8;
                *(uint128_u *)((void *)v32 + 24) = *(uint128_u *)local_e8;
                *(uint128_u *)((void *)v32 + 40) = *(uint128_u *)local_d8;
            }
            sub_140300650(local_b0);
        }
        sub_140300650(local_c8);
    }
    return;
}
