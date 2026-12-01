/* class_141bab1c8::vf8 @ 0x1405c1aa0
 * name: class_141bab1c8::vf8 (vtable); C name class_141bab1c8__vf8
 * 927 bytes, 48 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c1abf sub_1405c1700
 *   0x1405c1b1d sub_140732d90
 *   0x1405c1b29 sub_1407352e0
 *   0x1405c1b63 (indirect)
 *   0x1405c1b9b sub_140420590
 *   0x1405c1bc8 sub_1402ee560
 *   0x1405c1be3 sub_1402ee560
 *   0x1405c1c0c sub_140396190
 *   0x1405c1c18 sub_140311750
 *   0x1405c1c27 sub_140398300
 *   0x1405c1c59 (indirect)
 *   0x1405c1c6a sub_140324820
 *   0x1405c1c80 sub_140324820
 *   0x1405c1c96 sub_140324820
 *   0x1405c1cac sub_140324820
 *   0x1405c1cd0 sub_14041da10
 *   0x1405c1d75 sub_140324c10
 *   0x1405c1d96 memcpy (import)
 *   0x1405c1dc2 sub_140324c10
 *   0x1405c1de3 memcpy (import)
 *   0x1405c1df2 sub_1403c4d50
 *   0x1405c1e10 (indirect)
 *   0x1405c1e20 sub_140324820
 * structure: 26 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c0abc8 u"BrushRotationFixed"
 *   0x141c0abf0 u"UnrealEd"
 *   0x141c0ac08 "MapCheck_Message_BrushRotationFixed"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fd9e0 g_1424fd9e0 read|write 8
 * class: class_141bab1c8 (slot 8, overrides sub_1405c1700; also inherited by 18 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141bab1c8 vtable_141bab1c8 [code]
 *   slot 8 of 0x141bab880 vtable_141bab880 [code]
 *   slot 8 of 0x141bdead8 vtable_141bdead8 [code]
 *   slot 8 of 0x141bf0350 vtable_141bf0350 [code]
 *   slot 8 of 0x141c0e2e0 vtable_141c0e2e0 [code]
 *   slot 8 of 0x141c0e998 vtable_141c0e998 [code]
 *   slot 8 of 0x141c0f050 vtable_141c0f050 [code]
 *   slot 8 of 0x141c0f708 vtable_141c0f708 [code]
 *   slot 8 of 0x141c118b8 vtable_141c118b8 [code]
 *   slot 8 of 0x141c72380 vtable_141c72380 [code]
 *   slot 8 of 0x141c72a38 vtable_141c72a38 [code]
 *   slot 8 of 0x141c730f0 vtable_141c730f0 [code]
 *   slot 8 of 0x141c99db8 vtable_141c99db8 [code]
 *   slot 8 of 0x141c9a550 vtable_141c9a550 [code]
 *   slot 8 of 0x141cfd4d8 vtable_141cfd4d8 [code]
 *   slot 8 of 0x141cfdb90 vtable_141cfdb90 [code]
 * interface:
 *   signature: i64@rax class_141bab1c8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab1c8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x9c_16, f0x9c_64, f0xa0_16, f0xa4_16, f0xa4_32, f0x278_64 */

struct s_1405c1aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405c1aa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1aa0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405c1aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405c1aa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1aa0_33) == 136, "");

struct s_1405c1aa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1aa0_34) == 168, "");

struct s_1405c1aa0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1aa0_35) == 12, "");

struct s_1405c1aa0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1aa0_36) == 8, "");

struct s_1405c1aa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1405c1aa0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1aa0_37) == 104, "");

struct s_1405c1aa0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1aa0_38) == 108, "");

struct s_1405c1aa0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1aa0_39) == 448, "");

// 0x1405c1aa0 class_141bab1c8__vf8 (927 bytes)
// likely: the result (heuristic)
uint64_t class_141bab1c8__vf8(struct class_141bab1c8 *this)
{
    struct s_1405c1aa0_32 *v1;
    void *v2;
    struct s_1405c1aa0_33 *v3;
    uint64_t v4, v6, v7, v8, v9, v10, v13, v15, v19, v21, v23, v25;
    struct s_1405c1aa0_35 *v5;
    struct s_1405c1aa0_37 *v11, *v12, *v17;
    int32_t v14, v16, v22, v24;
    struct s_1405c1aa0_38 *v18;
    uint32_t v20;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    sub_1405c1700((struct class_141b7eaa0 *)this);
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        if (this->f0x9c_16 != 0 || this->f0xa0_16 != 0 || this->f0xa4_16 != 0) {
            v1 = (struct s_1405c1aa0_32 *)this->f0x40_64;
            if (v1 != NULL) {
                v2 = *(ptr_u *)&g_1424fd9e0;
                if (v2 == NULL) {
                    *(uint64_u *)&g_1424fd9e0 = sub_140732d90(u"Engine");
                    sub_1407352e0();
                    v2 = *(ptr_u *)&g_1424fd9e0;
                    if (v2 == NULL) goto L_b11;
                }
                v3 = (struct s_1405c1aa0_33 *)v1->f0x50_64;
                if (v3 == NULL) goto L_b25;
                while (v3 != v2) {
                    v3 = (struct s_1405c1aa0_33 *)v3->f0x80_64;
                    if (v3 == NULL) goto L_b25;
                }
            L_b11:
                if ((uint32_t)this->vt->vf176_Bytes(this) /* likely */ == 0) {
                    this->f0x9c_64 = 0;
                    this->f0xa4_32 = 0;
                } else {
                    local_68 = this->f0x9c_64;
                    *(uint32_u *)local_60 = this->f0xa4_32;
                    this->f0x9c_64 = 0;
                    this->f0xa4_32 = 0;
                    sub_140420590(this, &local_68, 0);
                }
                v4 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e70 + 160);
                v5 = (struct s_1405c1aa0_35 *)sub_1402ee560(this, &local_38);
                if (v5->f0x8_32 == 0) {
                    v6 = (uint64_t)&g_141a682c0;
                } else {
                    v6 = v5->f0x0_64;
                }
                sub_1402ee560(this, &local_48);
                sub_140398300(&local_68, sub_140311750(*(uint64_u *)sub_140396190(&local_58, "MapCheck_Message_BrushRotationFixed", u"UnrealEd", 0)), v6) /* likely */;
                ((fn_t)v4)(*(uint64_u *)&g_1423b8e70, 8, this, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, u"BrushRotationFixed", 0) /* likely */;
                *(uint64_u *)local_60 = 0;
                v7 = local_68;
                if (v7 != 0) {
                    sub_140324820(v7) /* likely */;
                    local_68 = 0;
                }
                local_50 = 0;
                v8 = local_58;
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                    local_58 = 0;
                }
                local_40 = 0;
                v9 = local_48;
                if (v9 != 0) {
                    sub_140324820(v9) /* likely */;
                    local_48 = 0;
                }
                local_30 = 0;
                v10 = local_38;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                }
            }
        }
    }
L_b25:
    v11 = (struct s_1405c1aa0_37 *)this->f0x278_64;
    if (v11 == NULL) {
        return (uint64_t)v11;
    }
    if (v11->f0x60_64 == 0) {
        return (uint64_t)v11;
    }
    v11 = (struct s_1405c1aa0_37 *)sub_14041da10(this);
    if ((uint32_t)(uint64_t)v11 != 0) {
        v12 = (struct s_1405c1aa0_37 *)this->f0x278_64;
        v11 = (struct s_1405c1aa0_37 *)v12->f0x60_64;
        if (*(int32_u *)((void *)v11 + 104) >= 1) {
            v13 = 0;
            v14 = 0;
            do {
                v15 = *(uint64_u *)(v12->f0x60_64 + 96) + v13 + 272;
                if (*(uint64_u *)v15 == 0) {
                    *(uint64_u *)v15 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
                }
                v16 = v14 + 1;
                v12 = (struct s_1405c1aa0_37 *)this->f0x278_64;
                v11 = (struct s_1405c1aa0_37 *)v12->f0x60_64;
                v13 = v13 + 344;
                v14 = v16;
            } while (v14 < *(int32_u *)((void *)v11 + 104));
        }
    }
    v17 = (struct s_1405c1aa0_37 *)this->f0x278_64;
    v18 = (struct s_1405c1aa0_38 *)v17->f0x60_64;
    if (v18->f0x40_64 != (uint64_t)this) {
        return (uint64_t)v11;
    }
    v19 = *(uint64_u *)(v18->f0x0_64 + 392);
    if (v18 != NULL) {
        if (v18->f0x38_32 != -1) {
            sub_1403c4d50((void *)v18 + 72, &local_68);
            v20 = *(uint32_u *)local_60;
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 16;
            *(uint32_u *)&local_60[4] = 16;
            v21 = sub_140324c10(0, 32, 8) /* likely */;
            local_68 = v21;
            v22 = *(uint32_u *)local_60;
            if (v22 == 0) {
                v20 = v22;
            } else {
                memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                v20 = *(uint32_u *)local_60;
            }
        }
    } else {
        local_68 = 0;
        *(uint32_u *)local_60 = 5;
        *(uint32_u *)&local_60[4] = 5;
        v23 = sub_140324c10(0, 10, 8) /* likely */;
        local_68 = v23;
        v24 = *(uint32_u *)local_60;
        if (v24 == 0) {
            v20 = v24;
        } else {
            memcpy(v23, u"None", (int64_t)v24 << 1) /* likely */;
            v20 = *(uint32_u *)local_60;
        }
    }
    v11 = (struct s_1405c1aa0_37 *)((fn_t)v19)(v18, v20 != 0 ? local_68 : (uint64_t)&g_141a682c0, v17, 1) /* likely */;
    *(uint64_u *)local_60 = 0;
    v25 = local_68;
    if (v25 != 0) {
        v11 = (struct s_1405c1aa0_37 *)sub_140324820(v25) /* likely */;
    }
    return (uint64_t)v11;
}
