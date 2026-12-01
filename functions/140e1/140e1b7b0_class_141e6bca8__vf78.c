/* class_141e6bca8::vf78 @ 0x140e1b7b0
 * name: class_141e6bca8::vf78 (vtable); C name class_141e6bca8__vf78
 * 872 bytes, 51 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6570
 * calls:
 *   0x140e1b7fa sub_140398300
 *   0x140e1b806 atexit
 *   0x140e1b80c sub_1403ab830
 *   0x140e1b8db sub_140398300
 *   0x140e1b8fd sub_1402ec580
 *   0x140e1b916 sub_140324820
 *   0x140e1b985 sub_1402f6750
 *   0x140e1b99a sub_140324820
 *   0x140e1b9c8 sub_1403ad9a0
 *   0x140e1b9d4 sub_1403ae6f0
 *   0x140e1ba16 sub_140300bd0
 *   0x140e1ba5f sub_1403b2b70
 *   0x140e1ba9d sub_1403ad9a0
 *   0x140e1baa9 sub_1403ae6f0
 * structure: 25 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e52160 u"%sGame"
 *   0x141e52170 u"%s\\%s\\%s.%s"
 *   0x1422b1470 u"Example"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x142515488 g_142515488 read|arg 8
 *   0x142515490 g_142515490 read 4
 *   0x142515498 g_142515498 read|write 4
 * class: class_141e6bca8 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141e6bca8 vtable_141e6bca8 [code]
 * interface:
 *   signature: void class_141e6bca8__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6bca8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

struct s_140e1b7b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b7b0_32) == 36, "");

struct s_140e1b7b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b7b0_33) == 332, "");

struct s_140e1b7b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b7b0_34) == 328, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e1b7b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e1b7b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b7b0_35) == 88, "");

struct s_140e1b7b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b7b0_36) == 401, "");

struct s_140e1b7b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b7b0_37) == 24, "");

struct s_140e1b7b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e1b7b0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b7b0_38) == 88, "");

struct s_140e1b7b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e1b7b0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b7b0_39) == 136, "");

// 0x140e1b7b0 class_141e6bca8__vf78 (872 bytes)
// likely: that there is no result (heuristic)
void class_141e6bca8__vf78(struct class_141e6bca8 *this)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v8, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v28;
    void *v3, *v17, *v22, *v24, *v25;
    struct s_140e1b7b0_32 *v5;
    bool v7;
    int32_t v9, v23, v27;
    int64_t v11;
    struct s_140e1b7b0_35 *v26;
    struct s_140e1b7b0_37 *v29;
    struct s_140e1b7b0_39 *v30;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = *(uint32_u *)&g_142515498;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142515498 = v1 | 1;
        sub_140398300(&g_142515488, u"%sGame", &g_1422b1470) /* likely */;
        atexit(sub_141a49870);
    }
    v2 = sub_1403ab830();
    v3 = (void *)this->f0x78_64;
    v4 = ((int64_t)(int32_t)this->f0x80_32 << 6) + (uint64_t)v3;
    v5 = v3 + 24;
    while ((uint64_t)v3 != v4) {
        v6 = v5->f0x20_32;
        v7 = v6 == 0;
        if ((v7 ? 0 : v6 - 1) == 0) {
            v8 = *(uint32_u *)&g_142515490 != 0 ? *(uint64_u *)&g_142515488 : (uint64_t)&g_141a682c0;
        } else if (v7) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = v5->f0x18_64;
        }
        v9 = *(uint32_u *)(*(uint64_u *)&g_1423b0d98 + 328) - 1;
        if (v9 < 0) goto continue_b30;
        v10 = (int64_t)v9 << 4;
        v11 = v9;
        do {
            v12 = *(uint64_u *)(*(uint64_u *)&g_1423b0d98 + 320) + v10;
            if (*(uint32_u *)(v12 + 8) == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = *(uint64_u *)v12;
            }
            sub_140398300(&local_48, u"%s\\%s\\%s.%s", v13, v2, v8, v2) /* likely */;
            if (sub_1402ec580(*(uint64_u *)&g_1423b0d78, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, 0) != 0) {
                v14 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
                if (v5->f0x10_32 == 0) {
                    v15 = (uint64_t)&g_141a682c0;
                } else {
                    v15 = v5->f0x8_64;
                }
                if (v5->f0x0_32 == 0) {
                    v16 = (uint64_t)&g_141a682c0;
                } else {
                    v16 = *(uint64_u *)((void *)v5 - 8);
                }
                if (*(uint32_u *)((void *)v5 - 16) == 0) {
                    v17 = (void *)&g_141a682c0;
                } else {
                    v17 = *(ptr_u *)v3;
                }
                sub_1402f6750(*(uint64_u *)&g_1423b0d78, v17, v16, v15, v14);
                *(uint64_u *)local_40 = 0;
                v18 = local_48;
                if (v18 == 0) goto continue_b30;
                sub_140324820(v18) /* likely */;
                local_48 = 0;
                goto continue_b30;
            }
            *(uint64_u *)local_40 = 0;
            v19 = local_48;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                local_48 = 0;
            }
            v11 = v11 - 1;
            v10 = v10 - 16;
        } while (v11 > -1);
    continue_b30:
        v3 = v3 + 64;
        v5 = (void *)v5 + 64;
    }
    v20 = *(uint64_u *)&g_142471e78;
    if (v20 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v20 = *(uint64_u *)&g_142471e78;
    }
    local_48 = v20;
    *(uint32_u *)local_40 = 0xffffffff;
    local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v21 = local_38;
    v22 = (void *)local_48;
    v23 = *(uint32_u *)local_40;
    v24 = *(ptr_u *)&g_1424f1f60;
    v25 = *(ptr_u *)&g_142471e78;
    for (;;) {
    break_b34:
        if (v23 < 0) break;
        if (v23 >= *(int32_u *)&g_1424f1f68) break;
        v26 = *(ptr_u *)(v24 + ((int64_t)v23 << 3));
        if ((*(uint8_t *)(v26->f0x50_64 + 400) & 0x20) != 0) {
            sub_1403b2b70(v26);
            v24 = *(ptr_u *)&g_1424f1f60;
            v25 = *(ptr_u *)&g_142471e78;
        }
        for (;;) {
            v27 = v23 + 1;
            if (v27 >= *(int32_u *)&g_1424f1f68) {
                v23 = v27;
                break;
            }
            v28 = (int64_t)v27 << 3;
            v29 = *(ptr_u *)(v24 + v28);
            if (v29 == NULL || (v29->f0x10_64 & v21) != 0) {
                v23 = v27;
                continue;
            }
            if (v25 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v25 = *(ptr_u *)&g_142471e78;
                v24 = *(ptr_u *)&g_1424f1f60;
            }
            if (v22 == v25 || v22 == NULL) {
                v23 = v27;
                break;
            }
            v30 = *(ptr_u *)(*(uint64_u *)(v24 + v28) + 80);
            if (v30 == NULL) {
                v23 = v27;
                continue;
            }
            for (;;) {
                if (v30 == v22) {
                    v23 = v27;
                    goto break_b34;
                }
                v30 = (struct s_140e1b7b0_39 *)v30->f0x80_64;
                if (v30 == NULL) {
                    v23 = v27;
                    break;
                }
            }
        }
    }
    return;
}
