/* class_141c96838::class_141c96838 @ 0x14075e830
 * name: class_141c96838::class_141c96838 (vtable); C name class_141c96838__ctor
 * 975 bytes, 32 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cce90
 * calls:
 *   0x14075e85f class_141be4af0::class_141be4af0
 *   0x14075e8f0 sub_140324c10
 *   0x14075e94b sub_1402d7bd0
 *   0x14075e971 sub_140324c10
 *   0x14075e999 sub_140410820
 *   0x14075e9d7 (indirect)
 *   0x14075ea0d sub_1405049c0
 *   0x14075eb78 sub_140732d90
 *   0x14075eb84 sub_1407352e0
 *   0x14075ebb6 sub_1404b13e0
 *   0x14075ebe0 (indirect)
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141c96828 g_141c96828 stored
 *   0x141c96838 g_141c96838 stored
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fd9e0 g_1424fd9e0 read|write 8
 * constructor candidate of class_141c96838 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c96838__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14075e830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_14075e830_36 * */
    uint8_t _pad_0x260[24];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e830_1) == 644, "");

struct class_141c96838; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_64, f0xf8_32, f0xf8_64, f0xfc_32, f0x100_64, f0x108_64, f0x110_8, f0x110_32, f0x111_32, f0x115_16, f0x117_8, f0x118_32 */

struct s_14075e830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e830_32) == 16, "");

struct s_14075e830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e830_33) == 56, "");

struct s_14075e830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e830_34) == 448, "");

struct s_14075e830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e830_35) == 56, "");

struct s_14075e830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14075e830_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e830_36) == 72, "");

struct s_14075e830_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14075e830_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e830_37) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14075e830_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14075e830_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e830_38) == 136, "");

struct s_14075e830_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e830_39) == 212, "");

// 0x14075e830 class_141c96838__ctor (975 bytes)
// likely: the result (heuristic)
struct class_141c96838 *class_141c96838__ctor(struct class_141c96838 *this, struct s_14075e830_1 *a2)
{
    struct s_14075e830_1 *v1;
    int32_t v2, v4, v6, v7, v8, v9, v31;
    uint64_t v3, v10, v16;
    void *v5, *v12, *v15, *v33, *v34;
    struct s_14075e830_32 *v11;
    struct s_14075e830_33 *v13;
    uint32_t v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    struct s_14075e830_37 *v32;
    struct s_14075e830_38 *v35;
    struct s_14075e830_39 *v36;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    shadow_2 = 0;
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, 0);
    this->vt = (void *)&g_141c96838;
    this->f0xe8_64 = (uint64_t)a2;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x111_32 = 0xffffffff;
    this->f0x110_8 = 255;
    this->f0x115_16 = 0xffff;
    this->f0x117_8 = 255;
    this->f0x118_32 = this->f0x118_32 & 0xffffc000;
    v1 = (struct s_14075e830_1 *)this->f0xe8_64;
    v2 = v1->f0x280_32;
    this->f0xf8_32 = 0;
    if (this->f0xfc_32 != (uint32_t)v2) {
        this->f0xfc_32 = v2;
        if (v2 >= 1) {
            this->f0xf0_64 = sub_140324c10(0, (uint32_t)(v2 << 6), 8) /* likely */;
        }
    }
    if ((int32_t)v1->f0x280_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v1->f0x278_64);
            v6 = this->f0xf8_32;
            v7 = v6 + 1;
            this->f0xf8_32 = v7;
            v8 = this->f0xfc_32;
            if (v7 > v8) {
                v9 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 64);
                this->f0xfc_32 = v9;
                v10 = this->f0xf0_64;
                if (v10 != 0 || v9 >= 1) {
                    this->f0xf0_64 = sub_140324c10(v10, (uint32_t)(v9 << 6), 8) /* likely */;
                }
            }
            v11 = (struct s_14075e830_32 *)(((int64_t)v6 << 6) + this->f0xf0_64);
            if (v11 != NULL) {
                *(ptr_u *)v11 = (void *)&g_141c96828;
                v12 = (void *)v11 + 16;
                *(ptr_u *)v12 = v5;
                sub_140410820((void *)v11 + 32, v5 + 96);
                v13 = *(ptr_u *)v12;
                if (v13->f0x30_64 != 0 || v13->f0x28_32 != 0) {
                    v14 = 1;
                } else {
                    v14 = 0;
                }
                v11->f0x8_64 = v13->f0x8_64;
                v15 = (void *)v13->f0x8_64;
                if (v15 == NULL) {
                    v11->f0x8_64 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
                    *(uint64_u *)((void *)v11 + 24) = *(uint64_u *)(*(uint64_u *)v12 + 48);
                } else {
                    if (v14 != 0) {
                        if ((uint32_t)VCALL(v15, 102)(v15, 6, 0) /* likely */ != 0) {
                            *(uint64_u *)((void *)v11 + 24) = *(uint64_u *)(*(uint64_u *)v12 + 48);
                            goto continue_b19;
                        }
                        v11->f0x8_64 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
                    }
                    *(uint64_u *)((void *)v11 + 24) = *(uint64_u *)(*(uint64_u *)v12 + 48);
                }
            }
        continue_b19:
            v16 = sub_1405049c0(v11->f0x8_64, &shadow_2);
            v17 = this->f0x118_32;
            v18 = ((v17 | *(uint32_u *)v16) & 1) ^ (v17 & 0xfffffffe);
            this->f0x118_32 = v18;
            v19 = ((v18 | *(uint32_u *)v16) & 2) ^ (v18 & 0xfffffffd);
            this->f0x118_32 = v19;
            v20 = ((v19 | *(uint32_u *)v16) & 4) ^ (v19 & 0xfffffffb);
            this->f0x118_32 = v20;
            v21 = ((v20 | *(uint32_u *)v16) & 8) ^ (v20 & 0xfffffff7);
            this->f0x118_32 = v21;
            v22 = ((v21 | *(uint32_u *)v16) & 0x10) ^ (v21 & 0xffffffef);
            this->f0x118_32 = v22;
            v23 = ((v22 | *(uint32_u *)v16) & 0x20) ^ (v22 & 0xffffffdf);
            this->f0x118_32 = v23;
            v24 = ((v23 | *(uint32_u *)v16) & 0x40) ^ (v23 & 0xffffffbf);
            this->f0x118_32 = v24;
            v25 = ((v24 | *(uint32_u *)v16) & 0x80) ^ (v24 & 0xffffff7f);
            this->f0x118_32 = v25;
            v26 = ((v25 | *(uint32_u *)v16) & 0x100) ^ (v25 & 0xfffffeff);
            this->f0x118_32 = v26;
            v27 = ((v26 | *(uint32_u *)v16) & 0x200) ^ (v26 & 0xfffffdff);
            this->f0x118_32 = v27;
            v28 = ((v27 | *(uint32_u *)v16) & 0x400) ^ (v27 & 0xfffffbff);
            this->f0x118_32 = v28;
            v29 = ((v28 | *(uint32_u *)v16) & 0x800) ^ (v28 & 0xfffff7ff);
            this->f0x118_32 = v29;
            v30 = ((v29 | *(uint32_u *)v16) & 0x1000) ^ (v29 & 0xffffefff);
            this->f0x118_32 = v30;
            this->f0x118_32 = ((v30 | *(uint32_u *)v16) & 0x2000) ^ (v30 & 0xffffdfff);
            v31 = v4 + 1;
            v3 = v3 + 8;
            v4 = v31;
        } while (v4 < (int32_t)v1->f0x280_32);
        a2 = (struct s_14075e830_1 *)shadow_1;
    }
    v32 = *(ptr_u *)(a2->f0x258_64 + 64);
    if (v32 == NULL) {
        v33 = *(ptr_u *)&g_1424fb810;
        VCALL(v33, 92)(v33, a2, (void *)this + 276) /* likely */;
        return this;
    }
    v34 = *(ptr_u *)&g_1424fd9e0;
    if (v34 == NULL) {
        *(uint64_u *)&g_1424fd9e0 = sub_140732d90(u"Engine");
        sub_1407352e0();
        v34 = *(ptr_u *)&g_1424fd9e0;
        if (v34 == NULL) goto L_b29;
    }
    v35 = (struct s_14075e830_38 *)v32->f0x50_64;
    if (v35 == NULL) {
        v33 = *(ptr_u *)&g_1424fb810;
        VCALL(v33, 92)(v33, a2, (void *)this + 276) /* likely */;
        return this;
    }
    while (v35 != v34) {
        v35 = (struct s_14075e830_38 *)v35->f0x80_64;
        if (v35 == NULL) {
            v33 = *(ptr_u *)&g_1424fb810;
            VCALL(v33, 92)(v33, a2, (void *)this + 276) /* likely */;
            return this;
        }
    }
L_b29:
    v36 = (struct s_14075e830_39 *)sub_1404b13e0(v32);
    if (v36 != NULL) {
        this->f0x110_32 = v36->f0xd0_32;
    }
    v33 = *(ptr_u *)&g_1424fb810;
    VCALL(v33, 92)(v33, a2, (void *)this + 276) /* likely */;
    return this;
}
