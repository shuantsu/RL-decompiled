/* class_141ede1f0::vf80 @ 0x140f3d870
 * name: class_141ede1f0::vf80 (vtable); C name class_141ede1f0__vf80
 * 876 bytes, 27 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3d8d7 sub_140efca70
 *   0x140f3db3d sub_140f48390
 *   0x140f3db69 sub_140f04da0
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ede1f0 (slot 80, overrides class_141eddf40::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141ede1f0 vtable_141ede1f0 [code]
 * interface:
 *   signature: void class_141ede1f0__vf80(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ede1f0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x80_64, f0x90_64, f0xa8_64 */

struct s_140f3d870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[200];
    uint64_t f0x270_64; /* struct s_140f3d870_36 * */
    uint8_t _pad_0x278[1096];
    uint64_t f0x6c0_64;
    uint8_t _pad_0x6c8[208];
    uint64_t f0x798_64; /* struct s_140f3d870_33 * */
    uint8_t _pad_0x7a0[96];
    uint64_t f0x800_64; /* struct s_140f3d870_34 * */
    uint8_t _pad_0x808[52];
    uint32_t f0x83c_32;
    uint8_t _pad_0x840[84];
    uint32_t f0x894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d870_32) == 2200, "");

struct s_140f3d870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d870_33) == 429, "");

struct s_140efca70_1; /* likely: accessed elsewhere (types.h) */

struct s_140f3d870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint64_t f0xa0_64; /* struct s_140f3d870_35 * */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[128];
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d870_34) == 312, "");

struct s_140f3d870_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d870_35) == 32, "");

struct s_140f3d870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d870_36) == 132, "");

struct s_140f3d870_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f3d870_38 * */
    uint8_t _pad_0x58[544];
    uint32_t f0x278_32;
    uint8_t f0x27c_8;
    uint8_t _pad_0x27d[27];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d870_37) == 668, "");

struct s_140f3d870_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f3d870_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d870_38) == 136, "");

struct s_140f3d870_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d870_39) == 16, "");

// 0x140f3d870 class_141ede1f0__vf80 (876 bytes)
// likely: that there is no result (heuristic)
void class_141ede1f0__vf80(struct class_141ede1f0 *this, int32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v8, v16, v19, v21, v22, v23;
    bool v3;
    struct s_140f3d870_32 *v4, *v7, *v14;
    struct s_140efca70_1 *v6;
    struct s_140f3d870_34 *v9;
    void *v10, *v11, *v12, *v13;
    struct s_140f3d870_36 *v15;
    int32_t v17, v24;
    struct s_140f3d870_37 *v18;
    struct s_140f3d870_38 *v20;
    uint8_t local_58[64];

    v1 = a2;
    v2 = v1 << 2;
    v3 = a3 == 0;
    if (!v3) {
        *(uint32_u *)(v2 + this->f0x80_64) = 0;
    }
    v4 = (struct s_140f3d870_32 *)this->f0x40_64;
    v5 = v1 * 112 + this->f0x90_64;
    if (*(uint32_u *)(v2 + this->f0x80_64) == 0 || (*(uint8_t *)(v4->f0x798_64 + 428) & 8) != 0) {
        v6 = (struct s_140efca70_1 *)sub_140efca70(v4, local_58);
        *(uint128_u *)v5 = *(uint128_u *)v6;
        *(uint128_u *)(v5 + 16) = *(uint128_u *)((void *)v6 + 16);
        *(uint128_u *)(v5 + 32) = *(uint128_u *)((void *)v6 + 32);
        *(uint128_u *)(v5 + 48) = *(uint128_u *)((void *)v6 + 48);
    }
    v7 = (struct s_140f3d870_32 *)this->f0x40_64;
    *(uint128_u *)(v5 + 64) = *(uint128_u *)((void *)v7 + 1696);
    *(uint128_u *)(v5 + 80) = *(uint128_u *)((void *)v7 + 1712);
    *(uint64_u *)(v5 + 96) = v7->f0x6c0_64;
    if (!v3) {
        *(uint64_u *)(v5 + 104) = *(uint64_u *)(this->f0x40_64 + 416);
    }
    v8 = v1 * 384 + this->f0xa8_64;
    v9 = *(ptr_u *)(this->f0x40_64 + 2048);
    if (v9 != NULL) {
        if ((v9->f0x98_8 & 1) != 0 && v9->f0x130_64 != 0) {
            if (v9->f0xa8_32 == 4) {
                v10 = *(ptr_u *)v9->f0xa0_64;
                *(uint128_u *)(v8 + 40) = *(uint128_u *)(v10 + 352);
                *(uint128_u *)(v8 + 56) = *(uint128_u *)(v10 + 368);
                *(uint128_u *)(v8 + 72) = *(uint128_u *)(v10 + 384);
                *(uint128_u *)(v8 + 88) = *(uint128_u *)(v10 + 400);
                *(uint128_u *)(v8 + 104) = *(uint128_u *)(v10 + 416);
                v11 = *(ptr_u *)(v9->f0xa0_64 + 8);
                *(uint128_u *)(v8 + 120) = *(uint128_u *)(v11 + 352);
                *(uint128_u *)(v8 + 136) = *(uint128_u *)(v11 + 368);
                *(uint128_u *)(v8 + 152) = *(uint128_u *)(v11 + 384);
                *(uint128_u *)(v8 + 168) = *(uint128_u *)(v11 + 400);
                *(uint128_u *)(v8 + 184) = *(uint128_u *)(v11 + 416);
                v12 = *(ptr_u *)(v9->f0xa0_64 + 16);
                *(uint128_u *)(v8 + 200) = *(uint128_u *)(v12 + 352);
                *(uint128_u *)(v8 + 216) = *(uint128_u *)(v12 + 368);
                *(uint128_u *)(v8 + 232) = *(uint128_u *)(v12 + 384);
                *(uint128_u *)(v8 + 248) = *(uint128_u *)(v12 + 400);
                *(uint128_u *)(v8 + 264) = *(uint128_u *)(v12 + 416);
                v13 = *(ptr_u *)(v9->f0xa0_64 + 24);
                *(uint128_u *)(v8 + 280) = *(uint128_u *)(v13 + 352);
                *(uint128_u *)(v8 + 296) = *(uint128_u *)(v13 + 368);
                *(uint128_u *)(v8 + 312) = *(uint128_u *)(v13 + 384);
                *(uint128_u *)(v8 + 328) = *(uint128_u *)(v13 + 400);
                *(uint128_u *)(v8 + 344) = *(uint128_u *)(v13 + 416);
            }
            *(uint32_u *)(v8 + 376) = v9->f0x12c_32;
        }
    }
    *(uint128_u *)(v8 + 360) = *(uint128_u *)(this->f0x40_64 + 2152);
    *(uint32_u *)(v8 + 380) = *(uint32_u *)(this->f0x40_64 + 2196);
    if (v3) {
        return;
    }
    v14 = (struct s_140f3d870_32 *)this->f0x40_64;
    *(uint128_u *)v8 = *(uint128_u *)((void *)v14 + 2076);
    *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)v14 + 2092);
    *(uint32_u *)(v8 + 32) = v14->f0x83c_32;
    v15 = *(ptr_u *)(this->f0x40_64 + 624);
    if ((int32_t)v15->f0x80_32 < 1) {
        return;
    }
    v16 = 0;
    v17 = 0;
    do {
        v18 = *(ptr_u *)(v16 + v15->f0x78_64);
        if (v18 == NULL) goto continue_b23;
        v19 = sub_140f48390();
        if (v19 != 0) {
            v20 = (struct s_140f3d870_38 *)v18->f0x50_64;
            if (v20 == NULL) goto continue_b23;
            while ((uint64_t)v20 != v19) {
                v20 = (struct s_140f3d870_38 *)v20->f0x80_64;
                if (v20 == NULL) goto continue_b23;
            }
        }
        v21 = sub_140f04da0(this, v18) + 8;
        v22 = v1 * 12;
        v23 = *(uint64_u *)v21 + v22;
        *(uint32_u *)v23 = *(uint32_u *)v23 ^ (((v18->f0x278_32 >> 4) ^ *(uint32_u *)v23) & 1);
        *(uint32_u *)(*(uint64_u *)v21 + v22 + 4) = v18->f0x298_32;
        *(uint8_t *)(*(uint64_u *)v21 + v22 + 8) = v18->f0x27c_8;
    continue_b23:
        v24 = v17 + 1;
        v16 = v16 + 8;
        v17 = v24;
    } while (v17 < (int32_t)v15->f0x80_32);
    return;
}
