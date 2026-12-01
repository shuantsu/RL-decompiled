/* sub_140317a20 @ 0x140317a20
 * 798 bytes, 48 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140317a71 sub_1403a8790
 *   0x140317a7c sub_140382fe0
 *   0x140317ac2 sub_140ddc960
 *   0x140317add (indirect)
 *   0x140317afa memcpy (import)
 *   0x140317b00 sub_1403ad800
 *   0x140317b28 sub_1403a6150
 *   0x140317ba9 sub_1403c4d50
 *   0x140317bcc sub_140ddc960
 *   0x140317bde (indirect)
 *   0x140317c1b sub_140ddc960
 *   0x140317c2d (indirect)
 *   0x140317c6a (indirect)
 *   0x140317c8d sub_1403963c0
 *   0x140317cbe sub_14037f0b0
 *   0x140317cd8 sub_140ddc960
 *   0x140317cea (indirect)
 *   0x140317d09 sub_140ddc960
 *   0x140317d1b (indirect)
 * structure: 25 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b52f40 u"creating Linker"
 *   0x141b53060 u"Couldn't find file for package %s requested by async loading..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: i32@rax sub_140317a20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140317880_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140317a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140317a20_0) == 128, "");

struct s_14037f0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140317a20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140317a20_32) == 76, "");

struct s_140317a20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140317a20_33) == 8, "");

struct s_140317a20_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140317a20_34) == 16, "");

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140317a20 sub_140317a20 (798 bytes)
// likely: the result (heuristic)
int32_t sub_140317a20(struct s_140317a20_0 *a1)
{
    void *v1, *v7, *v15, *v17, *v19, *v21, *v24, *v25, *v30, *v32;
    struct s_14037f0b0_0 *v2;
    uint64_t v3, v5, v6, v9, v10, v13, v23, v28, v29, v31;
    int32_t v4, v11, v16;
    struct s_140317a20_32 *v8;
    uint32_t v12, v14, v18, v22, v27;
    struct s_140317a20_34 *v20;
    struct class_141b6a350 *v26;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x30_64 != 0) {
        return 1;
    }
    a1->f0x70_64 = 0;
    a1->f0x78_64 = (uint64_t)u"creating Linker";
    if (a1->f0x10_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a1->f0x8_64;
    }
    v2 = (struct s_14037f0b0_0 *)sub_1403a8790(0, v1, 0);
    v3 = sub_140382fe0(v2);
    a1->f0x30_64 = v3;
    if (v3 != 0) {
        return 1;
    }
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v4 = a1->f0x10_32;
    local_48 = 0;
    local_40 = v4;
    local_3c = v4;
    if (v4 < 1) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = *(ptr_u *)&g_1423b8e90;
        if (v7 == NULL) {
            sub_140ddc960();
            v7 = *(ptr_u *)&g_1423b8e90;
        }
        v5 = VCALL(v7, 3)(v7, 0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_48 = v5;
        v6 = v5;
    }
    if (v4 != 0) {
        memcpy(v5, a1->f0x8_64, (int64_t)v4 << 1) /* likely */;
    }
    v8 = (struct s_140317a20_32 *)sub_1403ad800();
    if (a1->f0x10_32 == 0) {
        v9 = (uint64_t)&g_141a682c0;
    } else {
        v9 = a1->f0x8_64;
    }
    v10 = *(uint64_u *)sub_1403a6150(shadow_0, v9, 1);
    v11 = v8->f0x48_32;
    if (v11 == 0) {
        v12 = v4;
    } else {
        v13 = v8->f0x40_64;
        v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)v8 + 56 : 0) | v13) + ((((int64_t)v11 - 1) & (int32_t)v10) << 2));
        if (v14 == -1) {
            v12 = v4;
        } else {
            v15 = (void *)v8->f0x0_64;
            v16 = v14;
            for (;;) {
                v17 = v15 + (int64_t)v16 * 24;
                if (*(uint64_u *)v17 == v10) break;
                v18 = *(uint32_u *)(v17 + 16);
                if (v18 == -1) {
                    v12 = v4;
                    goto L_b31;
                }
                v16 = v18;
            }
            v19 = (void *)(v17 == NULL ? 0 : (uint64_t)v17 + 8);
            if (v19 == NULL) {
                v12 = v4;
            } else {
                v20 = (struct s_140317a20_34 *)sub_1403c4d50(v19, &local_38);
                if ((void *)&local_48 == v20) {
                    v12 = v4;
                } else {
                    if (v6 != 0) {
                        v21 = *(ptr_u *)&g_1423b8e90;
                        if (v21 == NULL) {
                            sub_140ddc960();
                            v21 = *(ptr_u *)&g_1423b8e90;
                        }
                        VCALL(v21, 4)(v21, v6) /* likely */;
                    }
                    v6 = v20->f0x0_64;
                    local_48 = v6;
                    v20->f0x0_64 = 0;
                    v22 = v20->f0x8_32;
                    local_40 = v22;
                    local_3c = v20->f0xc_32;
                    v20->f0x8_64 = 0;
                    v12 = v22;
                }
                local_30 = 0;
                v23 = local_38;
                if (v23 != 0) {
                    v24 = *(ptr_u *)&g_1423b8e90;
                    if (v24 != NULL) {
                        VCALL(v24, 4)(v24, v23) /* likely */;
                    } else {
                        sub_140ddc960();
                        v25 = *(ptr_u *)&g_1423b8e90;
                        VCALL(v25, 4)(v25, v23) /* likely */;
                    }
                }
            }
        }
    }
L_b31:
    v26 = *(ptr_u *)&g_1423e7a08;
    v27 = (uint32_t)v26->vt->vf2(v26, v12 != 0 ? v6 : (uint64_t)&g_141a682c0, (a1->f0x24_32 | a1->f0x20_32 | a1->f0x1c_32 | a1->f0x18_32) == 0 ? 0 : (uint64_t)&a1->f0x18_32, &local_58, 0) /* likely */;
    if (v27 == 0) {
        if (a1->f0x10_32 == v27) {
            v28 = (uint64_t)&g_141a682c0;
        } else {
            v28 = a1->f0x8_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Couldn't find file for package %s requested by async loading code.", v28) /* likely */;
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        v29 = 0;
    } else if (*(uint32_u *)&g_1423b8e00 == 0) {
        v29 = 129;
    } else {
        v29 = 0;
    }
    a1->f0x30_64 = sub_14037f0b0(v2, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, v29);
    if (v6 != 0) {
        v30 = *(ptr_u *)&g_1423b8e90;
        if (v30 == NULL) {
            sub_140ddc960();
            v30 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v30, 4)(v30, v6) /* likely */;
    }
    *(uint64_u *)local_50 = 0;
    v31 = local_58;
    if (v31 != 0) {
        v32 = *(ptr_u *)&g_1423b8e90;
        if (v32 == NULL) {
            sub_140ddc960();
            v32 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v32, 4)(v32, v31) /* likely */;
    }
    return 1;
}
