/* class_141eefd30::vf81 @ 0x140f3fa30
 * name: class_141eefd30::vf81 (vtable); C name class_141eefd30__vf81
 * 992 bytes, 57 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3fa92 sub_1405b61e0
 *   0x140f3fa9e sub_1405ba710
 *   0x140f3fae8 (indirect)
 *   0x140f3fb0e (indirect)
 *   0x140f3fb3d sub_140324c10
 *   0x140f3fb62 memcpy (import)
 *   0x140f3fbb9 sub_140520bc0
 *   0x140f3fbda sub_1403ad960
 *   0x140f3fbff sub_1403963c0
 *   0x140f3fc12 sub_140324820
 *   0x140f3fc21 (indirect)
 *   0x140f3fc4f (indirect)
 *   0x140f3fc6c (indirect)
 *   0x140f3fcb7 (indirect)
 *   0x140f3fcd3 (indirect)
 *   0x140f3fd1f sub_1403ab3f0
 *   0x140f3fd5d sub_140324c10
 *   0x140f3fd7e memcpy (import)
 *   0x140f3fd8c sub_1403ab3f0
 *   0x140f3fdb6 sub_140396550
 *   0x140f3fdc9 sub_140324820
 *   0x140f3fddf sub_140324820
 * structure: 32 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141e80cc0 u"Could not serialize object %s for replay. It is not intended..."
 *   0x141e80f50 u"Replay forged object: got %s, expecting %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141eefd30 (slot 81, overrides class_141b62698::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141eefd30 vtable_141eefd30 [code]
 * interface:
 *   signature: i32@rax class_141eefd30__vf81(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f3fa30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3fa30_1) == 84, "");

struct class_141eefd30; /* likely: a class, its layout is in types.h; fields used here: f0x128_64 */

struct s_140f3fa30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140f3fa30_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140f3fa30_33 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3fa30_32) == 249, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f3fa30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f3fa30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3fa30_33) == 136, "");

struct s_140f3fa30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3fa30_34) == 388, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f3fa30 class_141eefd30__vf81 (992 bytes)
// likely: the result (heuristic)
int32_t class_141eefd30__vf81(struct class_141eefd30 *this, struct s_140f3fa30_1 *a2, struct s_1403ab3f0_0 *a3, void *a4)
{
    uint32_t v1, v7, v9, v12, v20, v28;
    struct s_140f3fa30_32 *v2, *v5, *v11, *v23, *v24, *v27;
    void *v3;
    struct s_140f3fa30_33 *v4, *v25;
    uint64_t v6, v8, v13, v15, v16, v17, v26, v29, v31, v32;
    bool v10;
    int32_t v14, v18, v19, v22, v30;
    struct s_140f3fa30_34 *v21;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_1 = 0xffffffff;
    local_58 = 1;
    if (a2->f0x1c_32 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)a4;
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_1424f7ea8;
            if (v3 == NULL) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
                v3 = *(ptr_u *)&g_1424f7ea8;
                if (v3 == NULL) goto L_b13;
            }
            v4 = (struct s_140f3fa30_33 *)v2->f0x50_64;
            if (v4 == NULL) goto L_b8;
            while (v4 != v3) {
                v4 = (struct s_140f3fa30_33 *)v4->f0x80_64;
                if (v4 == NULL) goto L_b8;
            }
        L_b13:
            if (!((v2->f0x10_32 >> 25) & 1)) {
                v5 = v2;
                while (((uint64_t)v5->f0x10_32 & 0x600) == 0) {
                    v5 = (struct s_140f3fa30_32 *)v5->f0x40_64;
                    if (v5 == NULL) {
                        if ((v2->f0xf8_8 & 9) != 0) break;
                        v6 = sub_140520bc0(this->f0x128_64 + 392, v2);
                        local_58 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v6 != 0);
                        if (v6 == 0) {
                            v7 = 0xffffffff;
                        } else {
                            v7 = *(uint32_u *)v6;
                        }
                        *(uint32_u *)shadow_1 = v7;
                        v1 = 1;
                        goto L_b25;
                    }
                }
            }
        }
    L_b8:
        v8 = *(uint64_u *)a4;
        if (v8 == 0) {
            v1 = 0;
        } else {
            v9 = (uint32_t)this->vt->vf89(this, v8) /* likely */;
            *(uint32_u *)shadow_1 = v9;
            v10 = v9 != -1;
            local_58 = v10;
            if (v10) {
                v1 = 0;
            } else {
                this->vt->vf89(this, *(uint64_u *)a4) /* likely */;
                v11 = *(ptr_u *)a4;
                if (v11 != NULL) {
                    sub_1403ad960(v11, &local_50, 0);
                    v12 = *(uint32_u *)local_48;
                } else {
                    local_50 = 0;
                    *(uint32_u *)local_48 = 5;
                    *(uint32_u *)&local_48[4] = 5;
                    v13 = sub_140324c10(v11, 10, 8) /* likely */;
                    local_50 = v13;
                    v14 = *(uint32_u *)local_48;
                    if (v14 == 0) {
                        v12 = v14;
                    } else {
                        memcpy(v13, u"None", (int64_t)v14 << 1) /* likely */;
                        v12 = *(uint32_u *)local_48;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Could not serialize object %s for replay. It is not intended to be replicated over the network. Try adding the package to the [ReplicatedPackages] section.", v12 != 0 ? local_50 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_48 = 0;
                v15 = local_50;
                if (v15 == 0) {
                    v1 = 0;
                } else {
                    sub_140324820(v15) /* likely */;
                    v1 = 0;
                }
            }
        }
    }
L_b25:
    v16 = VCALL(a2, 2)(a2, v1) /* likely */;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v17 = (uint64_t)&shadow_1[3];
        v18 = 3;
        do {
            VCALL(a2, 1)(a2, v17, 1) /* likely */;
            v19 = v18 - 1;
            v17 = v17 - 1;
            v18 = v19;
        } while (v18 > -1);
    }
    if (a2->f0x18_32 == 0) {
        v20 = local_58;
    } else {
        *(uint64_u *)a4 = 0;
        if ((uint32_t)v16 == 0) {
            *(uint64_u *)a4 = this->vt->vf90(this, *(uint32_u *)shadow_1, 1) /* likely */;
        } else {
            v21 = (struct s_140f3fa30_34 *)this->f0x128_64;
            v22 = *(uint32_u *)shadow_1;
            if (v22 >= 0 && v22 < (int32_t)v21->f0x180_32) {
                v23 = *(ptr_u *)(((int64_t)v22 << 6) + v21->f0x178_64);
                *(ptr_u *)a4 = v23;
                if (v23 != NULL) {
                    if ((uint32_t)VCALL(v23, 14)(v23, v21) /* likely */ != 0) {
                        *(uint64_u *)a4 = 0;
                    }
                }
            }
        }
        v24 = *(ptr_u *)a4;
        if (v24 == NULL || a3 == NULL) {
            return 1;
        }
        v25 = (struct s_140f3fa30_33 *)v24->f0x50_64;
        while (v25 != NULL) {
            if ((void *)v25 == a3) {
                return 1;
            }
            v25 = (struct s_140f3fa30_33 *)v25->f0x80_64;
        }
        sub_1403ab3f0(a3, &local_40, 0);
        v26 = *(uint32_u *)local_38 != 0 ? local_40 : (uint64_t)&g_141a682c0;
        v27 = *(ptr_u *)a4;
        if (v27 != NULL) {
            sub_1403ab3f0(v27, &local_50, 0);
            v28 = *(uint32_u *)local_48;
        } else {
            local_50 = 0;
            *(uint32_u *)local_48 = 5;
            *(uint32_u *)&local_48[4] = 5;
            v29 = sub_140324c10(v27, 10, 8) /* likely */;
            local_50 = v29;
            v30 = *(uint32_u *)local_48;
            if (v30 == 0) {
                v28 = v30;
            } else {
                memcpy(v29, u"None", (int64_t)v30 << 1) /* likely */;
                v28 = *(uint32_u *)local_48;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 979, u"Replay forged object: got %s, expecting %s", v28 != 0 ? local_50 : (uint64_t)&g_141a682c0, v26) /* likely */;
        *(uint64_u *)local_48 = 0;
        v31 = local_50;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
            local_50 = 0;
        }
        *(uint64_u *)local_38 = 0;
        v32 = local_40;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
        }
        *(uint64_u *)a4 = 0;
        v20 = 1;
    }
    return v20;
}
