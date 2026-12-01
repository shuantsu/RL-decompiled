/* class_141b62628::vf0 @ 0x140374930
 * name: class_141b62628::vf0 (vtable); C name class_141b62628__vf0
 * 1047 bytes, 52 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140374966 sub_14031b9c0
 *   0x1403749b2 sub_140324c10
 *   0x1403749d3 memcpy (import)
 *   0x1403749e1 sub_1403ab3f0
 *   0x140374a19 sub_140324c10
 *   0x140374a3a memcpy (import)
 *   0x140374a48 sub_1403ab3f0
 *   0x140374a7a sub_1403963c0
 *   0x140374a8d sub_140324820
 *   0x140374aa3 sub_140324820
 *   0x140374ab9 sub_140324820
 *   0x140374b48 sub_14036d0c0
 *   0x140374b6c sub_140324c10
 *   0x140374b92 sub_14031b9c0
 *   0x140374ba3 sub_1402d4220
 *   0x140374bef sub_140324c10
 *   0x140374c10 memcpy (import)
 *   0x140374c1e sub_1403ab3f0
 *   0x140374c56 sub_140324c10
 *   0x140374c77 memcpy (import)
 *   0x140374c85 sub_1403ab3f0
 *   0x140374cbe sub_140396550
 *   0x140374cd3 sub_140324820
 *   0x140374ce9 sub_140324820
 *   0x140374cff sub_140324820
 *   0x140374d15 sub_140324820
 *   0x140374d26 sub_140324820
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141b5f980 u"%s\r\n\t%s\r\n\t%s:%04X\r\n\t%s"
 *   0x141b5f9b8 u"%s\r\n\t%s\r\n\t%s:%04X%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141b62628 (slot 0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 0 of 0x141b62628 vtable_141b62628 [code]
 *   slot 0 of 0x141b72eb8 vtable_141b72eb8 [code]
 * interface:
 *   signature: void class_141b62628__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b62628; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_32, f0x28_64 */

struct s_140374930_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374930_32) == 12, "");

struct s_140374930_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[152];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[28];
            uint64_t f0xb8_64; /* pointer */
            uint8_t _pad_0xc0[56];
            uint64_t f0xf8_64;
            uint32_t f0x100_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374930_33) == 260, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140374930_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374930_34) == 6, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_140374930_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374930_35) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140374930 class_141b62628__vf0 (1047 bytes)
// likely: that there is no result (heuristic)
void class_141b62628__vf0(struct class_141b62628 *this, uint64_t a2, uint32_t a3)
{
    struct s_140374930_33 *v1, *v13, *v29;
    int32_t v2, v3, v7, v17, v22, v33, v38;
    uint64_t v4, v12, v14, v16, v18, v21, v23, v24, v25, v26, v28, v30, v32, v34, v37, v39, v40, v41;
    uint32_t v5, v9, v15, v20, v31, v36;
    void *v6, *v8;
    struct s_140374930_34 *v10;
    struct s_140374930_35 *v11;
    struct s_1403ab3f0_0 *v19, *v35;
    struct s_140374930_32 *v27;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (a3 != 761) {
        if (*(uint32_u *)&g_1423b8e30 != 0) {
            v1 = (struct s_140374930_33 *)this->f0x18_64;
            v2 = this->f0x28_32 - v1->f0x98_32;
            shadow_2 = v2;
            v3 = v1->f0x100_32;
            if (v3 != 0) {
                v4 = v1->f0xf8_64;
                v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)v1 + 240 : 0) | v4) + ((((int64_t)v3 - 1) & v2) << 2));
                v6 = (void *)v1->f0xb8_64;
                v7 = v5;
                while (v7 != -1) {
                    v8 = v6 + (int64_t)v7 * 12;
                    if (*(uint32_u *)v8 == (uint32_t)v2) {
                        return;
                    }
                    v9 = *(uint32_u *)(v8 + 4);
                    v7 = v9;
                }
            }
            sub_14036d0c0((void *)v1 + 184, shadow_3, &shadow_2, 0);
        }
        local_68 = 0;
        local_60 = 3;
        local_5c = 3;
        v10 = (struct s_140374930_34 *)sub_140324c10(0, 6, 8) /* likely */;
        local_68 = (uint64_t)v10;
        v10->f0x0_32 = 0xa000d;
        v10->f0x4_16 = 0;
        v11 = (struct s_140374930_35 *)sub_1402d4220(&local_68, &local_58, sub_14031b9c0(this, &local_48));
        if (v11->f0x8_32 == 0) {
            v12 = (uint64_t)&g_141a682c0;
        } else {
            v12 = v11->f0x0_64;
        }
        v13 = (struct s_140374930_33 *)this->f0x18_64;
        v14 = this->f0x28_64 - v13->f0x98_64;
        if (v13 != NULL) {
            sub_1403ab3f0(v13, &local_88, 0);
            v15 = *(uint32_u *)local_80;
        } else {
            local_88 = (uint64_t)v13;
            *(uint32_u *)local_80 = 5;
            *(uint32_u *)&local_80[4] = 5;
            v16 = sub_140324c10(v13, 10, 8) /* likely */;
            local_88 = v16;
            v17 = *(uint32_u *)local_80;
            if (v17 == 0) {
                v15 = v17;
            } else {
                memcpy(v16, u"None", (int64_t)v17 << 1) /* likely */;
                v15 = *(uint32_u *)local_80;
            }
        }
        v18 = v15 != 0 ? local_88 : (uint64_t)&g_141a682c0;
        v19 = (struct s_1403ab3f0_0 *)this->f0x20_64;
        if (v19 != NULL) {
            sub_1403ab3f0(v19, &local_78, 0);
            v20 = *(uint32_u *)local_70;
        } else {
            local_78 = (uint64_t)v19;
            *(uint32_u *)local_70 = 5;
            *(uint32_u *)&local_70[4] = 5;
            v21 = sub_140324c10(v19, 10, 8) /* likely */;
            local_78 = v21;
            v22 = *(uint32_u *)local_70;
            if (v22 == 0) {
                v20 = v22;
            } else {
                memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
                v20 = *(uint32_u *)local_70;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 769, u"%s\r\n\t%s\r\n\t%s:%04X%s", a2, v20 != 0 ? local_78 : (uint64_t)&g_141a682c0, v18, v14, v12) /* likely */;
        *(uint64_u *)local_70 = 0;
        v23 = local_78;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_80 = 0;
        v24 = local_88;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            local_88 = 0;
        }
        local_50 = 0;
        v25 = local_58;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            local_58 = 0;
        }
        local_40 = 0;
        v26 = local_48;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
            local_48 = 0;
        }
        if (v10 != NULL) {
            sub_140324820(v10) /* likely */;
        }
    } else {
        v27 = (struct s_140374930_32 *)sub_14031b9c0(this, &local_48);
        if (v27->f0x8_32 == 0) {
            v28 = (uint64_t)&g_141a682c0;
        } else {
            v28 = v27->f0x0_64;
        }
        v29 = (struct s_140374930_33 *)this->f0x18_64;
        v30 = this->f0x28_64 - v29->f0x98_64;
        if (v29 != NULL) {
            sub_1403ab3f0(v29, &local_78, 0);
            v31 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 5;
            *(uint32_u *)&local_70[4] = 5;
            v32 = sub_140324c10(v29, 10, 8) /* likely */;
            local_78 = v32;
            v33 = *(uint32_u *)local_70;
            if (v33 == 0) {
                v31 = v33;
            } else {
                memcpy(v32, u"None", (int64_t)v33 << 1) /* likely */;
                v31 = *(uint32_u *)local_70;
            }
        }
        v34 = v31 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        v35 = (struct s_1403ab3f0_0 *)this->f0x20_64;
        if (v35 != NULL) {
            sub_1403ab3f0(v35, &local_88, 0);
            v36 = *(uint32_u *)local_80;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 5;
            *(uint32_u *)&local_80[4] = 5;
            v37 = sub_140324c10(v35, 10, 8) /* likely */;
            local_88 = v37;
            v38 = *(uint32_u *)local_80;
            if (v38 == 0) {
                v36 = v38;
            } else {
                memcpy(v37, u"None", (int64_t)v38 << 1) /* likely */;
                v36 = *(uint32_u *)local_80;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%s\r\n\t%s\r\n\t%s:%04X\r\n\t%s", a2, v36 != 0 ? local_88 : (uint64_t)&g_141a682c0, v34, v30, v28) /* likely */;
        *(uint64_u *)local_80 = 0;
        v39 = local_88;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
            local_88 = 0;
        }
        *(uint64_u *)local_70 = 0;
        v40 = local_78;
        if (v40 != 0) {
            sub_140324820(v40) /* likely */;
            local_78 = 0;
        }
        local_40 = 0;
        v41 = local_48;
        if (v41 != 0) {
            sub_140324820(v41) /* likely */;
        }
    }
    return;
}
