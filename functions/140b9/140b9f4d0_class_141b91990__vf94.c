/* class_141b91990::vf94 @ 0x140b9f4d0
 * name: class_141b91990::vf94 (vtable); C name class_141b91990__vf94
 * 988 bytes, 55 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9f51a (indirect)
 *   0x140b9f54c sub_140324c10
 *   0x140b9f561 (indirect)
 *   0x140b9f623 memmove (import)
 *   0x140b9f683 (indirect)
 *   0x140b9f6b6 (indirect)
 *   0x140b9f6d6 (indirect)
 *   0x140b9f736 sub_14094d1d0
 *   0x140b9f76b sub_140395e40
 *   0x140b9f793 (indirect)
 *   0x140b9f7a9 sub_140324820
 *   0x140b9f7c6 sub_140324820
 *   0x140b9f7e0 sub_1409490c0
 *   0x140b9f81e sub_14072ec30
 *   0x140b9f837 sub_14094d1d0
 *   0x140b9f84a sub_14094d1d0
 *   0x140b9f872 sub_1403a9c70
 *   0x140b9f883 (indirect)
 * structure: 33 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d64d90 u"UNetConnection::CleanUp"
 *   0x141d64dc0 u"Engine"
 *   0x141d64dd0 u"PeerDisconnecting"
 * globals:
 *   0x1423b8e3c g_1423b8e3c read 4
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fc0c8 g_1424fc0c8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142509e18 g_142509e18 write 8
 * class: class_141b91990 (slot 94, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 94 of 0x141b91990 vtable_141b91990 [code]
 *   slot 94 of 0x141b92158 vtable_141b92158 [code]
 *   slot 94 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 * interface:
 *   signature: i64@rax class_141b91990__vf94(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf12 at 0x140ba4aa6, through class_141b91990::vf94
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xc0_64, f0x130_64, f0xb0e8_64, f0xb0f0_32, f0xb158_64, f0xb1b8_64, f0xb1c0_32, f0xb1c4_32 */

struct s_140b9f4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[84];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f4d0_32) == 304, "");

struct s_140b9f4d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f4d0_33) == 24, "");

struct s_140b9f4d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140b9f4d0_35 * */
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f4d0_34) == 152, "");

struct s_140b9f4d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45400];
    uint64_t f0xb158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f4d0_35) == 45408, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b9f4d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f4d0_36) == 672, "");

struct s_140395780_0; /* likely: accessed elsewhere (types.h) */

struct s_1409490c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b9f4d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f4d0_37) == 1152, "");

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

struct s_140b9f4d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64; /* struct s_140b9f4d0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f4d0_38) == 1560, "");

struct s_140b9f4d0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f4d0_39) == 8, "");

// 0x140b9f4d0 class_141b91990__vf94 (988 bytes)
// likely: the result (heuristic)
uint64_t class_141b91990__vf94(struct class_141b91990 *this)
{
    uint64_t v1, v5, v15, v17, v25, v28, v30, v31;
    int32_t v2, v4, v7, v8, v11, v14, v16;
    void *v3, *v13, *v21, *v22;
    struct s_140b9f4d0_32 *v6;
    int64_t v9, v18;
    uint32_t v10, v12;
    struct s_140b9f4d0_33 *v19;
    struct s_140b9f4d0_34 *v20;
    struct s_1409490c0_0 *v23;
    struct s_140b9f4d0_39 *v24;
    struct s_14072ec30_0 *v26;
    struct s_14094d1d0_0 *v27;
    struct s_140395780_0 *v29;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    if ((int32_t)this->f0xb1c0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0xb1b8_64);
            VCALL(v3, 94)(v3) /* likely */;
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0xb1c0_32);
    }
    this->f0xb1c0_32 = 0;
    if (this->f0xb1c4_32 != 0) {
        this->f0xb1c4_32 = 0;
        v5 = this->f0xb1b8_64;
        if (v5 != 0) {
            this->f0xb1b8_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    this->vt->vf93(this, u"UNetConnection::CleanUp") /* likely */;
    v6 = (struct s_140b9f4d0_32 *)this->f0xc0_64;
    if (v6 != NULL) {
        if (v6->f0xd0_64 == 0) {
            v7 = v6->f0xc8_32;
            if (v7 != 0) {
                v8 = 0;
                v9 = 0;
                v10 = *(uint64_u *)v6->f0xc0_64 != (uint64_t)this;
                v11 = 0;
                do {
                    v12 = v8 + 1;
                    v9 = v9 + 1;
                    if (v9 < v7) {
                        v13 = (void *)(v6->f0xc0_64 + (v9 << 3));
                        while (v10 == (*(uint64_u *)v13 != (uint64_t)this)) {
                            v12 = v12 + 1;
                            v9 = v9 + 1;
                            if (v9 >= v7) break;
                            v13 = v13 + 8;
                        }
                    }
                    v14 = v12 - v8;
                    if (v10 == 0) goto continue_b19;
                    if (v11 != v8) {
                        v15 = v6->f0xc0_64;
                        memmove(v15 + ((int64_t)v11 << 3), v15 + ((int64_t)v8 << 3), (int64_t)v14 << 3) /* likely */;
                    }
                    v11 = v11 + v14;
                continue_b19:
                    v8 = v12;
                    v10 = v10 ^ 1;
                } while (v9 < v7);
                v6->f0xc8_32 = v11;
            }
        } else {
            v6->f0xd0_64 = 0;
        }
    }
    v16 = this->f0xb0f0_32 - 1;
    if (v16 < 0) {
        v17 = (uint32_t)v16;
    } else {
        v18 = v16;
        do {
            v17 = this->f0xb0e8_64;
            v19 = *(ptr_u *)(v17 + (v18 << 3));
            if (v19 == NULL) goto continue_b26;
            v17 = v19->f0x10_64;
            if ((v17 & 0x2000000000000000) == 0) {
                v19->f0x10_64 = v17 | 0x2000000000000000;
                v17 = VCALL(v19, 86)(v19) /* likely */;
            }
        continue_b26:
            v18 = v18 - 1;
        } while (v18 > -1);
    }
    this->f0x130_64 = 0;
    v20 = (struct s_140b9f4d0_34 *)this->f0xb158_64;
    if (v20 != NULL) {
        v21 = (void *)v20->f0x90_64;
        if (v21 != NULL) {
            VCALL(v21, 0)(v21, 1) /* likely */;
            v20->f0x90_64 = 0;
            v22 = *(ptr_u *)&g_1423b8e88;
            VCALL(v22, 6)(v22, (void *)v20 + 152, 0, 0) /* likely */;
        }
        v17 = v20->f0x60_64;
        if (v17 != 0) {
            if (*(uint64_u *)(v17 + 0xb158) == (uint64_t)v20) {
                *(uint64_u *)(v17 + 0xb158) = 0;
            }
        }
        v20->f0x60_64 = 0;
    }
    if (*(uint32_u *)&g_1423b8e3c == 0) {
        this->f0xc0_64 = 0;
        return v17;
    }
    v17 = this->f0xc0_64;
    if (v17 == 0 || *(uint32_u *)(v17 + 300) == 0) {
        v23 = *(ptr_u *)&g_1424ffc98;
        if (v23 != NULL) {
            v17 = sub_1409490c0(v23, this);
            v23 = *(ptr_u *)&g_1424ffc98;
        }
        if (this->f0x78_64 == 0) {
            if (v23 != NULL) {
                v17 = sub_14094d1d0(v23, 0);
                if (v17 != 0) {
                    v17 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
                    v24 = *(ptr_u *)(v17 + 1552);
                    if (v24 != NULL) {
                        v25 = *(uint64_u *)(v24->f0x0_64 + 536);
                        v17 = ((fn_t)v25)(v24, sub_1403a9c70(v24, *(uint64_u *)&g_1424fc0c8, 0), 0, 0) /* likely */;
                    }
                }
            }
        } else {
            *(ptr_u *)&g_142509e18 = this;
            v17 = this->f0x78_64;
            *(uint64_u *)(v17 + 1144) = 0;
            v26 = *(ptr_u *)&g_1424ffc98;
            if (v26 != NULL) {
                v17 = sub_14072ec30(v26, this->f0x78_64, 1, 1);
            }
            this->f0x78_64 = 0;
            *(uint64_u *)&g_142509e18 = 0;
        }
    } else {
        this->f0x78_64 = 0;
        v27 = *(ptr_u *)&g_1424ffc98;
        if (v27 == NULL) {
            this->f0xc0_64 = 0;
            return v17;
        }
        v17 = sub_14094d1d0(v27, 0);
        if (v17 == 0) {
            this->f0xc0_64 = 0;
            return v17;
        }
        v28 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1424fb810 + 664);
        v29 = (struct s_140395780_0 *)sub_140395e40(&local_38, u"PeerDisconnecting", u"Engine", 0);
        local_48 = 0;
        local_40 = 0;
        v17 = ((fn_t)v28)(*(uint64_u *)&g_1424fb810, 1, &local_48, v29) /* likely */;
        local_40 = 0;
        v30 = local_48;
        if (v30 != 0) {
            v17 = sub_140324820(v30) /* likely */;
            local_48 = 0;
        }
        local_30 = 0;
        v31 = local_38;
        if (v31 != 0) {
            v17 = sub_140324820(v31) /* likely */;
        }
    }
    this->f0xc0_64 = 0;
    return v17;
}
