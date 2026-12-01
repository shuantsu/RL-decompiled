/* sub_1405c1700 @ 0x1405c1700
 * 925 bytes, 48 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c1722 sub_1403b2430
 *   0x1405c17b3 memmove (import)
 *   0x1405c17d0 sub_1402d7bd0
 *   0x1405c1800 sub_140324c10
 *   0x1405c18e0 memmove (import)
 *   0x1405c1920 sub_1402d7bd0
 *   0x1405c1948 sub_140324c10
 *   0x1405c1962 sub_1405c9ba0
 *   0x1405c19d0 sub_140324c10
 *   0x1405c19f3 memcpy (import)
 *   0x1405c1a03 sub_1403c4d50
 *   0x1405c1a29 sub_1403963c0
 *   0x1405c1a3e sub_140324820
 * structure: 25 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c0a160 u"Loaded Actor (%s) with bDeleteMe == true"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7eaa0 slot 8, class_141b7f138 slot 8, class_141b7f7d0 slot 8, class_141b7fe68 slot 8, class_141b8eca0 slot 8, class_141b8f358 slot 8, class_141b8fa10 slot 8, class_141b99500 slot 8, … (174 in all)
 * vtable slots:
 *   slot 8 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 8 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 8 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 8 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 8 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 8 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 8 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 8 of 0x141b99500 vtable_141b99500 [code]
 *   slot 8 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 8 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 8 of 0x141baeaf0 vtable_141baeaf0 [code]
 *   slot 8 of 0x141baf188 vtable_141baf188 [code]
 *   slot 8 of 0x141bd5ae0 vtable_141bd5ae0 [code]
 *   slot 8 of 0x141be8b68 vtable_141be8b68 [code]
 *   slot 8 of 0x141c11f70 vtable_141c11f70 [code]
 *   slot 8 of 0x141c12608 vtable_141c12608 [code]
 * interface:
 *   signature: i64@rax sub_1405c1700(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x28_64, f0x38_32, f0x40_64, f0x70_64, f0x78_32, f0xd8_64, f0xf8_8, f0xf8_32, f0x100_32, f0x104_32, f0x154_64, f0x15c_64, f0x1e0_64, f0x1e8_32, f0x1ec_32 */

struct s_1405c1700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[16];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1700_32) == 249, "");

struct s_1405c1700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* pointer */
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1700_33) == 400, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c1700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1700_34) == 508, "");

// 0x1405c1700 sub_1405c1700 (925 bytes)
// likely: the result (heuristic)
uint64_t sub_1405c1700(struct class_141b7eaa0 *this)
{
    uint32_t v1, v6, v15, v17, v27, v28, v29, v34;
    int32_t v2, v7, v10, v12, v13, v16, v19, v22, v23, v24, v31;
    uint64_t v3, v8, v9, v20, v25, v26, v30, v32;
    void *v4, *v18;
    struct s_1405c1700_32 *v5;
    struct class_141b7eaa0 *v11;
    int64_t v14;
    struct s_1405c1700_33 *v21;
    struct s_1405c1700_34 *v33;
    uint64_t local_38;
    uint8_t local_30[8];

    sub_1403b2430(this);
    v1 = this->f0xf8_32;
    this->f0xf8_32 = (((v1 << 1) ^ v1) & 4) ^ v1;
    this->f0x104_32 = this->f0x104_32 | 1;
    if ((int32_t)this->f0x1e8_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (void *)this->f0x1e0_64;
            v5 = *(ptr_u *)(v4 + v3);
            if (v5 != NULL && v5->f0xe0_64 == (uint64_t)this && (v5->f0xf8_8 & 0x10) == 0) goto continue_b11;
            v6 = v2 - 1;
            v3 = v3 - 8;
            v7 = this->f0x1e8_32 + ~v2;
            if (v7 != 0) {
                memmove(v4 + ((int64_t)v2 << 3), v4 + ((int64_t)(v2 + 1) << 3), (int64_t)v7 << 3, v4) /* likely */;
            }
            this->f0x1e8_32 = this->f0x1e8_32 - 1;
            v8 = sub_1402d7bd0(this->f0x1e8_32, this->f0x1ec_32, 8);
            if ((uint32_t)v8 == this->f0x1ec_32) {
                v2 = v6;
                goto continue_b11;
            }
            this->f0x1ec_32 = v8;
            v9 = this->f0x1e0_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                this->f0x1e0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
                v2 = v6;
            } else {
                v2 = v6;
            }
        continue_b11:
            v10 = v2 + 1;
            v2 = v10;
            v3 = v3 + 8;
        } while (v2 < (int32_t)this->f0x1e8_32);
    }
    if (*(uint32_u *)&g_1423c1728 != 0 && !((this->f0x10_32 >> 25) & 1)) {
        v11 = this;
        while (((uint64_t)v11->f0x10_32 & 0x600) == 0) {
            v11 = (struct class_141b7eaa0 *)v11->f0x40_64;
            if (v11 == NULL) {
                v12 = this->f0x78_32;
                if (v12 == 0) break;
                v13 = 0;
                v14 = 0;
                v15 = *(uint64_u *)this->f0x70_64 != 0;
                v16 = 0;
                do {
                    v17 = v13 + 1;
                    v14 = v14 + 1;
                    if (v14 < v12) {
                        v18 = (void *)(this->f0x70_64 + (v14 << 3));
                        while (v15 == (*(uint64_u *)v18 != 0)) {
                            v17 = v17 + 1;
                            v14 = v14 + 1;
                            if (v14 >= v12) break;
                            v18 = v18 + 8;
                        }
                    }
                    v19 = v17 - v13;
                    if (v15 == 0) goto continue_b27;
                    if (v16 != v13) {
                        v20 = this->f0x70_64;
                        memmove(v20 + ((int64_t)v16 << 3), v20 + ((int64_t)v13 << 3), (int64_t)v19 << 3) /* likely */;
                    }
                    v16 = v16 + v19;
                continue_b27:
                    v13 = v17;
                    v15 = v15 ^ 1;
                } while (v14 < v12);
                this->f0x78_32 = v16;
                break;
            }
        }
    }
    v21 = (struct s_1405c1700_33 *)this->f0xd8_64;
    if (v21 != NULL) {
        v22 = v21->f0x188_32;
        v23 = v22 + 1;
        v21->f0x188_32 = v23;
        v24 = v21->f0x18c_32;
        if (v23 > v24) {
            v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 8);
            v21->f0x18c_32 = v25;
            v26 = v21->f0x180_64;
            if (v26 != 0 || (int32_t)v25 >= 1) {
                v21->f0x180_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v21->f0x180_64 + ((int64_t)v22 << 3)) = this;
    }
    sub_1405c9ba0(this);
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v27 = this->f0x100_32;
        v28 = (((v27 << 5) ^ v27) & 0x80000) ^ v27;
        this->f0x100_32 = (((v27 << 7) ^ v28) & 0x200000) ^ v28;
        if ((this->f0xf8_8 & 0x10) != 0) {
            if (this->f0x38_32 != -1) {
                sub_1403c4d50((void *)this + 72, &local_38);
                v29 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v30 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v30;
                v31 = *(uint32_u *)local_30;
                if (v31 == 0) {
                    v29 = v31;
                } else {
                    memcpy(v30, u"<uninitialized>", (int64_t)v31 << 1) /* likely */;
                    v29 = *(uint32_u *)local_30;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Loaded Actor (%s) with bDeleteMe == true", v29 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_30 = 0;
            v32 = local_38;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
            }
        }
    }
    v33 = (struct s_1405c1700_34 *)this->f0x28_64;
    if (v33 != NULL && (int32_t)v33->f0x1f8_32 <= 818) {
        this->f0x154_64 = this->f0x15c_64;
        v34 = this->f0x100_32;
        this->f0x100_32 = (((v34 << 1) ^ v34) & 0x20000) ^ v34;
        v33 = (struct s_1405c1700_34 *)(uint64_t)v34;
    }
    return (uint64_t)v33;
}
