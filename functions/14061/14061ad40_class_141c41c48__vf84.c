/* class_141c41c48::vf84 @ 0x14061ad40
 * name: class_141c41c48::vf84 (vtable); C name class_141c41c48__vf84
 * 964 bytes, 52 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061ad87 sub_14060dcb0
 *   0x14061ad8f sub_14061b230
 *   0x14061ada1 sub_140601c80
 *   0x14061add8 sub_140300bd0
 *   0x14061ae4b sub_1403ad9a0
 *   0x14061ae57 sub_1403ae6f0
 *   0x14061aeb5 (indirect)
 *   0x14061aefb sub_1403ad9a0
 *   0x14061af07 sub_1403ae6f0
 *   0x14061af85 sub_140601c80
 *   0x14061afa7 sub_1403c39d0
 *   0x14061afd7 sub_140601c80
 *   0x14061aff9 sub_1403c39d0
 *   0x14061b02b sub_140324c10
 *   0x14061b04c memcpy (import)
 *   0x14061b078 sub_140324c10
 *   0x14061b099 memcpy (import)
 *   0x14061b0a8 sub_1403c4d50
 *   0x14061b0cd sub_140396550
 *   0x14061b0e0 sub_140324820
 * structure: 29 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c3f060 u"%s initialized."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * class: class_141c41c48 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141c41c48 vtable_141c41c48 [code]
 * interface:
 *   signature: i32@rax class_141c41c48__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c41c48; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x80_64, f0x88_32, f0x90_64, f0x98_64, f0xa0_32, f0xa8_64, f0x140_32, f0x158_64, f0x390_64, f0x398_8 */

struct s_14061ad40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ad40_32) == 20, "");

struct s_14061ad40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ad40_33) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14061ad40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14061ad40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ad40_34) == 88, "");

struct s_14061ad40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14061ad40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ad40_35) == 136, "");

struct s_14061ad40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ad40_36) == 24, "");

struct s_14061ad40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14061ad40_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ad40_37) == 88, "");

struct s_14061ad40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14061ad40_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ad40_38) == 136, "");

struct s_14061ad40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ad40_39) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14061ad40 class_141c41c48__vf84 (964 bytes)
// likely: the result (heuristic)
int32_t class_141c41c48__vf84(struct class_141c41c48 *this)
{
    uint64_t v1, v9, v15, v26, v28, v30;
    void *v2, *v4, *v7, *v13, *v20, *v23;
    int32_t v3, v5, v8, v14, v27, v29;
    uint32_t v6, v18, v21, v25;
    struct s_14061ad40_33 *v10;
    struct s_14061ad40_34 *v11;
    struct s_14061ad40_35 *v12;
    struct s_14061ad40_36 *v16;
    struct s_14061ad40_38 *v17;
    bool v19, v22;
    struct s_14061ad40_39 *v24;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;

    this->f0x140_32 = this->f0x140_32 | 3;
    this->f0x398_8 = 0;
    this->f0x158_64 = 0;
    this->f0x390_64 = 0;
    sub_14060dcb0((void *)this + 328, 1);
    sub_14061b230(this);
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        local_48 = sub_140601c80();
        *(uint32_u *)local_40 = 0xffffffff;
        local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_48);
        v1 = local_38 | 0x200;
        v2 = (void *)local_48;
        v3 = *(uint32_u *)local_40;
        v4 = *(ptr_u *)&g_1424f1f60;
        if (v3 >= 0) {
            if (v3 >= *(int32_u *)&g_1424f1f68) {
                v5 = v3;
            } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v4 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
                v5 = v3;
            } else {
                v6 = v3;
                v7 = *(ptr_u *)&g_142471e78;
                for (;;) {
                    v8 = v6 + 1;
                    if (v8 >= *(int32_u *)&g_1424f1f68) {
                        v5 = v8;
                        break;
                    }
                    v9 = (int64_t)v8 << 3;
                    v10 = *(ptr_u *)(v4 + v9);
                    if (v10 == NULL || (v10->f0x10_64 & v1) != 0) {
                        v6 = v8;
                        continue;
                    }
                    if (v7 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v7 = *(ptr_u *)&g_142471e78;
                        v4 = *(ptr_u *)&g_1424f1f60;
                    }
                    if (v2 == v7) {
                        v5 = v8;
                        break;
                    }
                    v11 = *(ptr_u *)(v4 + v9);
                    if (v2 == NULL) {
                        v5 = v8;
                        break;
                    }
                    v12 = (struct s_14061ad40_35 *)v11->f0x50_64;
                    if (v12 == NULL) {
                        v6 = v8;
                        continue;
                    }
                    for (;;) {
                        if (v12 == v2) {
                            v5 = v8;
                            goto break_b16;
                        }
                        v12 = (struct s_14061ad40_35 *)v12->f0x80_64;
                        if (v12 == NULL) {
                            v6 = v8;
                            break;
                        }
                    }
                }
            }
            for (;;) {
            break_b16:
                if (v5 < 0 || v5 >= *(int32_u *)&g_1424f1f68) break;
                this->vt->vf87_DumpTempAllocsToFile(this, *(uint64_u *)(v4 + ((int64_t)v5 << 3))) /* likely */;
                v4 = *(ptr_u *)&g_1424f1f60;
                v13 = *(ptr_u *)&g_142471e78;
                for (;;) {
                    v14 = v5 + 1;
                    if (v14 >= *(int32_u *)&g_1424f1f68) {
                        v5 = v14;
                        break;
                    }
                    v15 = (int64_t)v14 << 3;
                    v16 = *(ptr_u *)(v4 + v15);
                    if (v16 == NULL || (v16->f0x10_64 & v1) != 0) {
                        v5 = v14;
                        continue;
                    }
                    if (v13 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v13 = *(ptr_u *)&g_142471e78;
                        v4 = *(ptr_u *)&g_1424f1f60;
                    }
                    if (v2 == v13 || v2 == NULL) {
                        v5 = v14;
                        break;
                    }
                    v17 = *(ptr_u *)(*(uint64_u *)(v4 + v15) + 80);
                    if (v17 == NULL) {
                        v5 = v14;
                        continue;
                    }
                    for (;;) {
                        if (v17 == v2) {
                            v5 = v14;
                            goto break_b16;
                        }
                        v17 = (struct s_14061ad40_38 *)v17->f0x80_64;
                        if (v17 == NULL) {
                            v5 = v14;
                            break;
                        }
                    }
                }
            }
        }
    }
    v18 = this->f0x88_32;
    v19 = v18 == 0;
    if ((int32_t)(v19 ? 0 : v18 - 1) >= 1) {
        if (v19) {
            v20 = (void *)&g_141a682c0;
        } else {
            v20 = (void *)this->f0x80_64;
        }
        this->f0x90_64 = sub_1403c39d0(sub_140601c80(), 0, v20, 0, 0, 0, 1) /* likely */;
    }
    v21 = this->f0xa0_32;
    v22 = v21 == 0;
    if ((int32_t)(v22 ? 0 : v21 - 1) >= 1) {
        if (v22) {
            v23 = (void *)&g_141a682c0;
        } else {
            v23 = (void *)this->f0x98_64;
        }
        this->f0xa8_64 = sub_1403c39d0(sub_140601c80(), 0, v23, 0, 0, 0, 1) /* likely */;
    }
    v24 = (struct s_14061ad40_39 *)this->f0x50_64;
    if (v24 != NULL) {
        if (v24->f0x38_32 != -1) {
            sub_1403c4d50((void *)v24 + 72, &local_48);
            v25 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v26 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v26;
            v27 = *(uint32_u *)local_40;
            if (v27 == 0) {
                v25 = v27;
            } else {
                memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
                v25 = *(uint32_u *)local_40;
            }
        }
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 5;
        *(uint32_u *)&local_40[4] = 5;
        v28 = sub_140324c10(v24, 10, 8) /* likely */;
        local_48 = v28;
        v29 = *(uint32_u *)local_40;
        if (v29 == 0) {
            v25 = v29;
        } else {
            memcpy(v28, u"None", (int64_t)v29 << 1) /* likely */;
            v25 = *(uint32_u *)local_40;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"%s initialized.", v25 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_40 = 0;
    v30 = local_48;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return 1;
}
