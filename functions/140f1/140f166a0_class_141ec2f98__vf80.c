/* class_141ec2f98::vf80 @ 0x140f166a0
 * name: class_141ec2f98::vf80 (vtable); C name class_141ec2f98__vf80
 * 692 bytes, 44 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f166b8 class_141c8e340::vf80
 *   0x140f166c0 sub_140709e70
 *   0x140f166d8 sub_1403963c0
 *   0x140f16780 sub_140f4a310
 *   0x140f167ac sub_140ede130
 *   0x140f16854 sub_140709e70
 *   0x140f16880 sub_140324c10
 *   0x140f168a3 memcpy (import)
 *   0x140f168d2 sub_140324c10
 *   0x140f168f5 memcpy (import)
 *   0x140f16905 sub_1403c4d50
 *   0x140f1692b sub_1403963c0
 *   0x140f16940 sub_140324820
 * structure: 26 ifs, 0 switches, 6 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e7f960 u"[InterpTrackInstVehicle_TA] No group actor specified"
 *   0x141e7f9d0 u"[InterpTrackInstVehicle_TA] Failed to find vehicle matching ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ec2f98 (slot 80, overrides class_141c8e340::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141ec2f98 vtable_141ec2f98 [code]
 * interface:
 *   signature: void class_141ec2f98__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec2f98; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_1407118a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f166a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f166a0_32) == 132, "");

struct s_140f166a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f166a0_33) == 1228, "");

struct s_140f166a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f166a0_35 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f166a0_34) == 249, "");

struct s_140f166a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f166a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f166a0_35) == 136, "");

struct s_140f166a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f166a0_36) == 132, "");

struct s_140f166a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f166a0_37) == 1228, "");

struct s_140f166a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f166a0_38) == 60, "");

// 0x140f166a0 class_141ec2f98__vf80 (692 bytes)
// likely: that there is no result (heuristic)
void class_141ec2f98__vf80(struct class_141ec2f98 *this, struct s_1407118a0_1 *a2)
{
    struct s_140f166a0_32 *v1;
    void *v2, *v12;
    struct s_140f166a0_33 *v3;
    uint32_t v4, v14, v25;
    struct s_140f166a0_34 *v5;
    int32_t v6, v7, v8, v15, v16, v17, v18, v19, v20, v21, v22, v23, v27, v29;
    uint64_t v9, v26, v28, v30;
    struct s_140f166a0_35 *v10;
    struct s_140f166a0_36 *v11;
    struct s_140f166a0_37 *v13;
    struct s_140f166a0_38 *v24;
    uint64_t local_28;
    uint8_t local_20[8];

    class_141c8e340__vf80((struct class_141c8e340 *)this, a2);
    if (sub_140709e70(this) == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[InterpTrackInstVehicle_TA] No group actor specified") /* likely */;
        return;
    }
    v1 = *(ptr_u *)&g_1424ffc98;
    v2 = (void *)v1->f0x78_64;
    v3 = *(ptr_u *)v2;
    v4 = *(uint32_u *)&g_1423c1738;
    v5 = NULL;
    v6 = v3->f0x1f4_32 - 1;
    v7 = v3->f0x68_32;
    v8 = 0;
    for (;;) {
    continue_b3:
        if (v5 != NULL) {
            for (;;) {
                v9 = sub_140f4a310();
                if (v9 != 0) {
                    v10 = (struct s_140f166a0_35 *)v5->f0x50_64;
                    if (v10 == NULL) goto L_b20;
                    while ((uint64_t)v10 != v9) {
                        v10 = (struct s_140f166a0_35 *)v10->f0x80_64;
                        if (v10 == NULL) goto L_b20;
                    }
                }
                if ((uint32_t)sub_140ede130(this, v5) != 0) break;
            L_b20:
                v11 = *(ptr_u *)&g_1424ffc98;
                v12 = (void *)v11->f0x78_64;
                v13 = *(ptr_u *)(v12 + ((int64_t)v8 << 3));
                v14 = *(uint32_u *)&g_1423c1738;
                v5 = NULL;
                v15 = v13->f0x68_32;
                while (v5 == NULL) {
                    for (;;) {
                        if (v13->f0x4c8_32 == 0 || v14 != 0) {
                            v16 = v6 + 1;
                            if (v16 < v15) {
                                v6 = v16;
                                goto L_b29;
                            }
                            v6 = v16;
                        }
                        v17 = v8 + 1;
                        if (v17 >= (int32_t)v11->f0x80_32) goto break_b32;
                        v13 = *(ptr_u *)(v12 + ((int64_t)v17 << 3));
                        v18 = v13->f0x68_32;
                        if (v13->f0x4c8_32 != 0 && v14 == 0) {
                            v15 = v18;
                            v8 = v17;
                            break;
                        }
                        v19 = v13->f0x1f4_32;
                        if (v19 >= v18) {
                            v15 = v18;
                            v8 = v17;
                            v6 = v19;
                            break;
                        }
                        v6 = v19;
                        v15 = v18;
                        v8 = v17;
                    L_b29:
                        v5 = *(ptr_u *)(v13->f0x60_64 + ((int64_t)v6 << 3));
                        if (v5 != NULL && (v5->f0xf8_8 & 1) == 0) break;
                        v5 = NULL;
                    }
                }
            }
        } else {
            for (;;) {
                if (v3->f0x4c8_32 == 0 || v4 != 0) {
                    v20 = v6 + 1;
                    if (v20 < v7) {
                        v6 = v20;
                        goto L_b11;
                    }
                    v6 = v20;
                }
                v21 = v8 + 1;
                if (v21 >= (int32_t)v1->f0x80_32) break;
                v3 = *(ptr_u *)(v2 + ((int64_t)v21 << 3));
                v22 = v3->f0x68_32;
                if (v3->f0x4c8_32 != 0 && v4 == 0) {
                    v7 = v22;
                    v8 = v21;
                    goto continue_b3;
                }
                v23 = v3->f0x1f4_32;
                if (v23 >= v22) {
                    v6 = v23;
                    v7 = v22;
                    v8 = v21;
                    goto continue_b3;
                }
                v6 = v23;
                v7 = v22;
                v8 = v21;
            L_b11:
                v5 = *(ptr_u *)(v3->f0x60_64 + ((int64_t)v6 << 3));
                if (v5 != NULL && (v5->f0xf8_8 & 1) == 0) goto continue_b3;
                v5 = NULL;
            }
        }
    break_b32:
        if (this->f0x70_64 != 0) {
            return;
        }
        v24 = (struct s_140f166a0_38 *)sub_140709e70(this);
        if (v24 != NULL) {
            if (v24->f0x38_32 != -1) {
                sub_1403c4d50((void *)v24 + 72, &local_28);
                v25 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v26 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v26;
                v27 = *(uint32_u *)local_20;
                if (v27 == 0) {
                    v25 = v27;
                } else {
                    memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
                    v25 = *(uint32_u *)local_20;
                }
            }
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 5;
            *(uint32_u *)&local_20[4] = 5;
            v28 = sub_140324c10(0, 10, 8) /* likely */;
            local_28 = v28;
            v29 = *(uint32_u *)local_20;
            if (v29 == 0) {
                v25 = v29;
            } else {
                memcpy(v28, u"None", (int64_t)v29 << 1) /* likely */;
                v25 = *(uint32_u *)local_20;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[InterpTrackInstVehicle_TA] Failed to find vehicle matching group actor \"%s\"", v25 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v30 = local_28;
        if (v30 == 0) {
            return;
        }
        sub_140324820(v30) /* likely */;
        return;
    }
}
