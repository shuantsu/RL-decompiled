/* class_141ce8f10::class_141ce8f10 @ 0x14092d670
 * name: class_141ce8f10::class_141ce8f10 (vtable); C name class_141ce8f10__ctor
 * 1255 bytes, 48 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0a30, unwind sub_1419d0a40, unwind sub_1419d0a50
 * calls:
 *   0x14092d71a sub_14038f5c0
 *   0x14092d73a memset (import)
 *   0x14092d742 class_141b8b9a0::class_141b8b9a0
 *   0x14092d75c sub_140942d60
 *   0x14092d831 (indirect)
 *   0x14092d84c sub_140929330
 *   0x14092d855 sub_14054abe0
 *   0x14092d899 sub_140324c10
 *   0x14092d8ee (indirect)
 *   0x14092d913 (indirect)
 *   0x14092d935 (indirect)
 *   0x14092d93e sub_140598030
 *   0x14092d986 sub_140324c10
 *   0x14092d9a7 memcpy (import)
 *   0x14092d9b5 sub_1403ad960
 *   0x14092d9ef sub_140324c10
 *   0x14092da10 memcpy (import)
 *   0x14092da21 sub_1403ad960
 *   0x14092da4a sub_1403963c0
 *   0x14092da61 sub_140324820
 *   0x14092da7b sub_140324820
 *   0x14092daad sub_1402d7bd0
 *   0x14092dacd sub_140324c10
 *   0x14092daee (indirect)
 *   0x14092db06 (indirect)
 *   0x14092db11 sub_140506fb0
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141ce8a90 u"Adjacency information not built for static mesh with a mater..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141ce8f10 g_141ce8f10 stored
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141ce8f10 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ce8f10__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8f10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x10_64, f0x14_32, f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x34_32 */

struct s_14092d670_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[640];
    uint64_t f0x288_64; /* struct s_14092d670_32 * */
    uint8_t _pad_0x290[64];
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d670_1) == 732, "");

struct s_14092d670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d670_32) == 104, "");

struct class_141b8bcf8; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x290_16, f0x292_8, f0x294_32, f0x298_64, f0x2a0_16, f0x2a2_8, f0x2a4_32, f0x2a8_64, f0x2b0_16, f0x2b2_8, f0x2b4_32, f0x2b8_64, f0x2c0_16, f0x2c2_8, f0x2c4_32, … (36 in all) */

struct s_14092d670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d670_33) == 420, "");

struct s_14092d670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[156];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[28];
    uint64_t f0x260_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d670_34) == 616, "");

struct s_14092d670_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d670_35) == 8, "");

struct s_14092d670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* struct s_14092d670_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d670_36) == 448, "");

struct s_140598030_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14092d670_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* struct s_14092d670_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d670_37) == 448, "");

struct s_140506fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14092d670 class_141ce8f10__ctor (1255 bytes)
// likely: the result (heuristic)
struct class_141ce8f10 *class_141ce8f10__ctor(struct class_141ce8f10 *this, struct s_14092d670_1 *a2, int32_t a3)
{
    uint32_t v1, v16, v20;
    uint64_t v2, v3, v4, v5, v9, v11, v17, v19, v21, v23, v24, v29;
    struct class_141b8bcf8 *v6, *v7;
    int32_t v8, v12, v18, v22, v25, v26, v27, v28, v32;
    struct s_14092d670_34 *v10;
    struct s_14092d670_1 *v13;
    struct s_14092d670_35 *v14;
    struct s_14092d670_32 *v15;
    void *v30;
    struct s_140506fb0_0 *v31;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141ce8f10;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = (uint64_t)a2;
    this->f0x30_32 = a3;
    this->f0x34_32 = 0;
    if (a3 >= (int32_t)a2->f0x2d8_32) {
        v1 = 0;
    } else {
        v2 = a3;
        v3 = (v2 << 6) + a2->f0x2d0_64;
        if (*(uint64_u *)(v3 + 32) != 0 || *(uint32_u *)(v3 + 8) != 0 || *(uint32_u *)(v3 + 24) != 0) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        v4 = *(uint64_u *)(v3 + 40);
        if (v4 != 0) {
            v5 = *(uint64_u *)(*(uint64_u *)(a2->f0x288_64 + 96) + (v2 << 3));
            this->f0x18_64 = v4;
            v6 = (struct class_141b8bcf8 *)sub_14038f5c0(800) /* likely */;
            shadow_1 = (uint64_t)v6;
            if (v6 != NULL) {
                memset(v6, 0, 800) /* likely */;
                class_141b8b9a0__ctor((struct class_141b8b9a0 *)v6);
                v6->vt = (void *)&g_141b8bcf8;
                sub_140942d60((void *)v6 + 632);
                v6->f0x288_64 = 0;
                v6->f0x290_16 = 0;
                v6->f0x292_8 = 0;
                v6->f0x294_32 = 0;
                v6->f0x298_64 = 0;
                v6->f0x2a0_16 = 0;
                v6->f0x2a2_8 = 0;
                v6->f0x2a4_32 = 0;
                v6->f0x2a8_64 = 0;
                v6->f0x2b0_16 = 0;
                v6->f0x2b2_8 = 0;
                v6->f0x2b4_32 = 0;
                v6->f0x2b8_64 = 0;
                v6->f0x2c0_16 = 0;
                v6->f0x2c2_8 = 0;
                v6->f0x2c4_32 = 0;
                v6->f0x2c8_64 = 0;
                v6->f0x2d0_16 = 0;
                v6->f0x2d2_8 = 0;
                v6->f0x2d4_32 = 0;
                v6->f0x2d8_64 = 0;
                v6->f0x2e0_16 = 0;
                v6->f0x2e2_8 = 0;
                v6->f0x2e4_32 = 0;
                v6->f0x2e8_64 = 0;
                v6->f0x2f0_16 = 0;
                v6->f0x2f2_8 = 0;
                v6->f0x2f4_64 = 0;
                v6->f0x300_64 = 0;
                v6->f0x308_16 = 0;
                v6->f0x30a_8 = 0;
                v6->f0x30c_32 = 0;
                v6->f0x310_64 = 0;
                v6->f0x318_16 = 0;
                v6->f0x31a_8 = 0;
                v6->f0x31c_32 = 0;
            }
            v7 = (struct class_141b8bcf8 *)this->f0x20_64;
            if (v7 != NULL) {
                v7->vt->vf0_deleting_dtor(v7, 1) /* likely */;
            }
            this->f0x20_64 = (uint64_t)v6;
            sub_140929330(v5, v6, *(uint64_u *)(this->f0x28_64 + 648), this->f0x18_64);
            sub_14054abe0(this->f0x20_64);
        }
    }
    v8 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 648) + 96) + ((int64_t)(int32_t)this->f0x30_32 << 3)) + 416);
    this->f0x10_32 = 0;
    if (this->f0x14_32 != (uint32_t)v8) {
        this->f0x14_32 = v8;
        v9 = this->f0x8_64;
        if (v9 != 0 || v8 >= 1) {
            this->f0x8_64 = sub_140324c10(v9, (uint32_t)(v8 << 4), 8) /* likely */;
        }
    }
    v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 648) + 96) + ((int64_t)(int32_t)this->f0x30_32 << 3));
    if ((int32_t)v10->f0x1a0_32 < 1) {
        return this;
    }
    v11 = 0;
    v12 = 0;
    do {
        *(uint32_u *)local_48 = 1;
        v13 = (struct s_14092d670_1 *)this->f0x28_64;
        v14 = (struct s_14092d670_35 *)VCALL(v13, 180)(v13, *(uint32_u *)(v11 + v10->f0x198_64 + 52), this->f0x30_32) /* likely */;
        *(ptr_u *)&local_48[8] = v14;
        if (v14 == NULL) {
            v14 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
            *(ptr_u *)&local_48[8] = v14;
        } else if (v1 != 0) {
            if ((uint32_t)VCALL(v14, 102)(v14, 6, 0) /* likely */ == 0) {
                v14 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                *(ptr_u *)&local_48[8] = v14;
            }
        }
        if ((uint32_t)sub_140598030(v14, VCALL(&v10->f0x260_64, 10)((void *)v10 + 608) /* likely */) != 0 && v10->f0x240_32 == 0) {
            v15 = *(ptr_u *)(this->f0x28_64 + 648);
            if (v15 != NULL) {
                sub_1403ad960(v15, &local_58, 0);
                v16 = *(uint32_u *)local_50;
            } else {
                local_58 = (uint64_t)v15;
                *(uint32_u *)local_50 = 5;
                *(uint32_u *)&local_50[4] = 5;
                v17 = sub_140324c10(v15, 10, 8) /* likely */;
                local_58 = v17;
                v18 = *(uint32_u *)local_50;
                if (v18 == 0) {
                    v16 = v18;
                } else {
                    memcpy(v17, u"None", (int64_t)v18 << 1) /* likely */;
                    v16 = *(uint32_u *)local_50;
                }
            }
            v19 = v16 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            if (v14 != NULL) {
                sub_1403ad960(v14, &local_68, 0);
                v14 = NULL;
                v20 = *(uint32_u *)local_60;
            } else {
                local_68 = (uint64_t)v14;
                *(uint32_u *)local_60 = 5;
                *(uint32_u *)&local_60[4] = 5;
                v21 = sub_140324c10(0, 10, 8) /* likely */;
                local_68 = v21;
                v22 = *(uint32_u *)local_60;
                if (v22 == 0) {
                    v20 = v22;
                } else {
                    memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
                    v20 = *(uint32_u *)local_60;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Adjacency information not built for static mesh with a material that requires it. Using default material instead.\n\tMaterial: %s\n\tStaticMesh: %s", v20 != 0 ? local_68 : (uint64_t)&g_141a682c0, v19) /* likely */;
            *(uint64_u *)local_60 = 0;
            v23 = local_68;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_68 = (uint64_t)v14;
            }
            *(uint64_u *)local_50 = 0;
            v24 = local_58;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                local_58 = (uint64_t)v14;
            }
            v14 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
            *(ptr_u *)&local_48[8] = v14;
        }
        v25 = this->f0x10_32;
        v26 = v25 + 1;
        this->f0x10_32 = v26;
        v27 = this->f0x14_32;
        if (v26 > v27) {
            v28 = (uint32_t)sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 16);
            this->f0x14_32 = v28;
            v29 = this->f0x8_64;
            if (v29 != 0 || v28 >= 1) {
                this->f0x8_64 = sub_140324c10(v29, (uint32_t)(v28 << 4), 8) /* likely */;
            }
        }
        *(uint128_u *)(((int64_t)v25 << 4) + this->f0x8_64) = *(uint128_u *)local_48;
        v30 = (void *)VCALL(v14, 95)(v14) /* likely */;
        v31 = (struct s_140506fb0_0 *)VCALL(v30, 104)(v30, 2) /* likely */;
        if (v31 == NULL) goto continue_b46;
        if ((uint32_t)sub_140506fb0(v31) != 0) {
            this->f0x34_32 = 1;
        }
    continue_b46:
        v32 = v12 + 1;
        v11 = v11 + 80;
        v12 = v32;
    } while (v12 < (int32_t)v10->f0x1a0_32);
    return this;
}
