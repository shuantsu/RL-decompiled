/* class_141c9b858::vf79 @ 0x1407843e0
 * name: class_141c9b858::vf79 (vtable); C name class_141c9b858__vf79
 * 1168 bytes, 60 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140784410 (indirect)
 *   0x140784420 sub_14094d1d0
 *   0x140784445 (indirect)
 *   0x140784481 (indirect)
 *   0x1407844ca sub_1406c85e0
 *   0x1407844d4 sub_1403378d0
 *   0x140784516 sub_1407d3190
 *   0x14078451d sub_1407d3150
 *   0x140784563 (indirect)
 *   0x14078459c sub_1407d3150
 *   0x1407845a3 sub_1407d3190
 *   0x1407845f9 sub_14077d010
 *   0x140784621 (indirect)
 *   0x140784658 sub_1407d3150
 *   0x14078469b sub_140398300
 *   0x1407846df sub_140324c10
 *   0x140784700 memcpy (import)
 *   0x14078472f sub_140324c10
 *   0x140784750 memcpy (import)
 *   0x14078475f sub_1403c4d50
 *   0x14078478c sub_140396550
 *   0x1407847a3 sub_140324820
 *   0x1407847bd sub_140324820
 *   0x1407847d4 (indirect)
 *   0x1407847df sub_1407d3190
 *   0x1407847f6 (indirect)
 *   0x140784817 sub_1407d3150
 *   0x14078481e sub_1407d3190
 *   0x140784835 (indirect)
 *   0x14078484b sub_14094ce20
 * structure: 31 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141a8a700 u"X=%3.3f Y=%3.3f Z=%3.3f"
 *   0x141c98610 u"Path Warning!!! %s Exceeded maximum path visits while trying..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fdf60 g_1424fdf60 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c9b858 (slot 79, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 79 of 0x141c9b858 vtable_141c9b858 [code]
 *   slot 79 of 0x141ec77c0 vtable_141ec77c0 [code]
 * interface:
 *   signature: i32@rax class_141c9b858__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9b858; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0xd0_32, f0xe0_64, f0xe8_64, f0x104_32, f0x108_32, f0x10c_32, f0x120_8, f0x124_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407843e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_1407843e0_32 * */
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407843e0_32) == 109, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407843e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407843e0_33) == 108, "");

struct s_1407843e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1407843e0_35 * */
    uint64_t f0x60_64;
    uint8_t _pad_0x68[20];
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407843e0_34) == 129, "");

struct s_1407843e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407843e0_35) == 104, "");

struct s_1407843e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407843e0_36) == 172, "");

struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

struct s_1407843e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407843e0_37) == 129, "");

struct s_1407843e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407843e0_38) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x1407843e0 class_141c9b858__vf79 (1168 bytes)
// likely: the result (heuristic)
int32_t class_141c9b858__vf79(struct class_141c9b858 *this, uint64_t a2, uint64_t a3)
{
    void *v1, *v11;
    struct s_1407843e0_32 *v2, *v4, *v5, *v15;
    uint32_t v3, v12, v16, v17, v18, v20, v21, v27, v34;
    int32_t v6, v7, v8, v9, v24, v29, v31;
    struct s_1407843e0_34 *v10;
    struct s_1407843e0_35 *v13;
    uint64_t v14, v19, v25, v28, v30, v32, v33, v36, v37, v38, v39;
    bool v22;
    struct s_1407843e0_36 *v23;
    struct s_1407843e0_38 *v26;
    struct s_1407843e0_37 *v35;
    struct s_14094ce20_0 *v40;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    v1 = (void *)this->f0xe8_64;
    local_60 = VCALL(v1, 1)(v1) /* likely */;
    sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v2 = (struct s_1407843e0_32 *)this->f0xe0_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(v2, 79)(v2, this, (void *)this + 232) /* likely */ == 0) {
        return 0;
    }
    v3 = *(uint32_u *)&g_1424fdf60 + 1;
    *(uint32_u *)&g_1424fdf60 = v3;
    shadow_3 = 0;
    v4 = (struct s_1407843e0_32 *)this->f0xe0_64;
    if ((uint32_t)VCALL(v4, 78)(v4, &shadow_3, this->f0x68_64, v3, this, (void *)this + 232) /* likely */ == 0) {
        return 0;
    }
    v5 = (struct s_1407843e0_32 *)this->f0xe0_64;
    local_78 = (uint64_t)v5;
    if (v5 != NULL) {
        v6 = 0;
        do {
            v7 = v5->f0x68_32;
            v8 = v6 >= v7 ? v6 : v7;
            v5 = (struct s_1407843e0_32 *)v5->f0x60_64;
            v6 = v8;
        } while (v5 != NULL);
        if (v8 != 0) {
            v9 = v8;
            goto L_b8;
        }
    }
    v9 = *(uint32_u *)(sub_1403378d0(sub_1406c85e0(), 0) + 104);
L_b8:
    shadow_0 = 0;
    v10 = (struct s_1407843e0_34 *)shadow_3;
    if (v10 == NULL) {
        v11 = (void *)local_78;
    } else {
        v12 = 0;
        do {
            v13 = (struct s_1407843e0_35 *)v10->f0x58_64;
            shadow_3 = (uint64_t)v13;
            if (v13 != NULL) {
                v13->f0x60_64 = 0;
            }
            v10->f0x60_64 = 0;
            v10->f0x58_64 = 0;
            if (v10->f0x80_8 == 0) {
                v14 = sub_1407d3150(v10);
            } else {
                v14 = sub_1407d3190(v10);
            }
            local_70 = v14;
            v15 = (struct s_1407843e0_32 *)this->f0xe0_64;
            v16 = this->f0xd0_32;
            v17 = ~(v16 >> 1) & 1;
            v18 = v16;
            while (v15 != NULL) {
                if (v17 == ((v18 >> 1) & 1) && (v15->f0x6c_8 & 1) == 0) goto continue_b19;
                v19 = VCALL(v15, 80)(v15, v10, (void *)this + 232, &shadow_0) /* likely */;
                v20 = this->f0xd0_32;
                v21 = (v20 >> 1) & 1;
                if ((uint32_t)v19 != v21) {
                    v18 = v20;
                } else {
                    v18 = v20;
                    v17 = v21;
                }
            continue_b19:
                v15 = (struct s_1407843e0_32 *)v15->f0x60_64;
            }
            v22 = v17 != 0;
            if (!v22) {
                shadow_0 = 0;
            }
            if (v10->f0x80_8 != 0) {
                v23 = (struct s_1407843e0_36 *)sub_1407d3190(v10);
            } else {
                v23 = (struct s_1407843e0_36 *)sub_1407d3150(v10);
            }
            if (v23 != NULL) {
                v23->f0xa8_32 = v10->f0x7c_32;
            }
            if (v22) {
                v11 = (void *)local_78;
                goto L_b31;
            }
            v24 = v12 + 1;
            if (v24 <= v9) goto continue_1407845c9;
            sub_140398300(&local_58, u"X=%3.3f Y=%3.3f Z=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x104_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x108_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x10c_32)) /* likely */;
            v25 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            v26 = (struct s_1407843e0_38 *)local_60;
            if (v26 != NULL) {
                if (v26->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v26 + 72, &local_70);
                    v27 = *(uint32_u *)local_68;
                } else {
                    local_70 = 0;
                    *(uint32_u *)local_68 = 16;
                    *(uint32_u *)&local_68[4] = 16;
                    v28 = sub_140324c10(0, 32, 8) /* likely */;
                    local_70 = v28;
                    v29 = *(uint32_u *)local_68;
                    if (v29 == 0) {
                        v27 = v29;
                    } else {
                        memcpy(v28, u"<uninitialized>", (int64_t)v29 << 1) /* likely */;
                        v27 = *(uint32_u *)local_68;
                    }
                }
            } else {
                local_70 = 0;
                *(uint32_u *)local_68 = 5;
                *(uint32_u *)&local_68[4] = 5;
                v30 = sub_140324c10(0, 10, 8) /* likely */;
                local_70 = v30;
                v31 = *(uint32_u *)local_68;
                if (v31 == 0) {
                    v27 = v31;
                } else {
                    memcpy(v30, u"None", (int64_t)v31 << 1) /* likely */;
                    v27 = *(uint32_u *)local_68;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 773, u"Path Warning!!! %s Exceeded maximum path visits while trying to path from %s, Returning best guess.", v27 != 0 ? local_70 : (uint64_t)&g_141a682c0, v25) /* likely */;
            *(uint64_u *)local_68 = 0;
            v32 = local_70;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
                local_70 = 0;
            }
            *(uint64_u *)local_50 = 0;
            v33 = local_58;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
            }
            v11 = (void *)local_78;
            VCALL(v11, 82)(v11, v10, &shadow_0) /* likely */;
            goto L_b31;
        continue_1407845c9:
            sub_14077d010(this, local_70, (void *)this + 232, v10, *(uint32_u *)&g_1424fdf60, &shadow_3, 0xffffffff, 0xffffffff);
            v10 = (struct s_1407843e0_34 *)shadow_3;
            v12 = v24;
        } while (v10 != NULL);
        v11 = (void *)local_78;
    }
L_b31:
    v34 = (uint32_t)VCALL(v11, 81)(v11, &shadow_0, shadow_1, shadow_2) /* likely */;
    v35 = (struct s_1407843e0_37 *)shadow_0;
    if (v34 != 0) {
        if (v35 == NULL) {
            return v34;
        }
        v36 = *(uint64_u *)(*(uint64_u *)v11 + 664);
        if (v35->f0x80_8 != 0) {
            sub_1407d3190(v35, /*out rax*/ &v37);
        } else {
            sub_1407d3150(v35, /*out rax*/ &v37);
        }
        ((fn_t)v36)(v11, this->f0x68_64, v37, this, v35) /* likely */;
        return v34;
    }
    if (v35 != NULL) {
        v38 = *(uint64_u *)(*(uint64_u *)v11 + 664);
        if (v35->f0x80_8 != 0) {
            sub_1407d3190(v35, /*out rax*/ &v39);
        } else {
            sub_1407d3150(v35, /*out rax*/ &v39);
        }
        ((fn_t)v38)(v11, this->f0x68_64, v39, this, v35) /* likely */;
    }
    this->f0x120_8 = 3;
    v40 = *(ptr_u *)&g_1424ffc98;
    if (v40 != NULL) {
        this->f0x124_32 = (uint32_t)sub_14094ce20(v40);
    }
    return v34;
}
