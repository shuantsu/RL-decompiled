/* class_141b92480::vf85 @ 0x140452150
 * name: class_141b92480::vf85 (vtable); C name class_141b92480__vf85
 * 1496 bytes, 58 blocks, 366 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140452183 class_141b915d0::vf85
 *   0x14045219f (indirect)
 *   0x1404521b2 sub_14094d1d0
 *   0x1404521e6 sub_140324c10
 *   0x140452202 memcpy (import)
 *   0x14045222f sub_140462d20
 *   0x140452237 sub_1403ada40
 *   0x140452263 sub_1403b9410
 *   0x14045228e (indirect)
 *   0x14045229f (indirect)
 *   0x1404522d6 (indirect)
 *   0x140452301 sub_1402d7bd0
 *   0x140452329 sub_140324c10
 *   0x14045236b sub_140398300
 *   0x140452379 sub_1402d3f90
 *   0x14045238e sub_140324820
 *   0x1404523df (indirect)
 *   0x1404523fd (indirect)
 *   0x14045242f (indirect)
 *   0x14045244d (indirect)
 *   0x14045247f (indirect)
 *   0x140452498 (indirect)
 *   0x1404524a5 (indirect)
 *   0x1404524e3 (indirect)
 *   0x140452514 sub_1402d7bd0
 *   0x14045253c sub_140324c10
 *   0x140452566 sub_140ba0680
 *   0x140452575 sub_14039fd60
 *   0x1404525a1 class_141d66400::class_141d66400
 *   0x1404525c1 (indirect)
 *   0x1404525d9 (indirect)
 *   0x1404525f0 (indirect)
 *   0x14045260e (indirect)
 *   0x140452626 (indirect)
 *   0x14045263e (indirect)
 *   0x14045265e (indirect)
 *   0x140452688 sub_140324c10
 *   0x1404526a9 (indirect)
 *   0x1404526c2 (indirect)
 *   0x1404526d6 sub_140324820
 *   0x1404526e8 (indirect)
 *   0x1404526f8 sub_14095efe0
 *   0x140452703 sub_140461de0
 *   0x140452718 sub_140324820
 * structure: 27 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b8b880 u"No WorldInfo!!"
 *   0x141b8b8a0 u"Couldn't open demo file %s for writing"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b5160 g_1422b5160 read 4
 *   0x1422b5164 g_1422b5164 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423de6c0 g_1423de6c0 read|write 8
 *   0x1423de6c8 g_1423de6c8 read|write 4
 *   0x1423de6cc g_1423de6cc read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b92480 (slot 85, overrides class_141b915d0::vf85) [likely]
 * vtable slots:
 *   slot 85 of 0x141b92480 vtable_141b92480 [code]
 * interface:
 *   signature: i32@rax class_141b92480__vf85(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140452150_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140452150_3) == 16, "");

struct s_14094c490_0; /* likely: accessed elsewhere (types.h) */

struct class_141b92480; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xcc_32, f0xe0_64, f0x2c0_64, f0x2c8_32, f0x2e0_64, f0x36c_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140452150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4288];
    uint64_t f0x10c8_64; /* struct s_140452150_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140452150_32) == 4304, "");

struct s_140452150_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140452150_33) == 84, "");

struct s_140452150_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140452150_34) == 108, "");

struct s_140452150_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140452150_35) == 105, "");

struct s_14095efe0_0; /* likely: accessed elsewhere (types.h) */

// 0x140452150 class_141b92480__vf85 (1496 bytes)
// likely: the result (heuristic)
int32_t class_141b92480__vf85(struct class_141b92480 *this, uint64_t a2, struct s_14094c490_0 *a3, struct s_140452150_3 *a4)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    struct s_140452150_32 *v3;
    void *v4, *v5, *v22, *v35, *v38;
    uint64_t v6, v10, v11, v14, v18, v27, v28, v30, v36, v39, v41, v44, v45, v46, v47, v48, v49;
    int32_t v7, v8, v9, v15, v16, v19, v20, v23, v24, v29, v31, v32, v33, v34, v40, v50;
    struct s_140452150_33 *v12, *v13, *v17, *v21;
    struct s_140452150_34 *v25, *v26;
    struct s_140452150_35 *v37, *v43;
    uint32_t v42;
    uint8_t local_138;
    uint8_t local_137;
    uint64_t local_130;
    uint8_t local_128[8];
    uint8_t local_120[4];
    uint8_t local_11c[4];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_f0;
    uint32_t local_b8;
    uint64_t local_78;
    uint64_t local_70;

    if ((uint32_t)class_141b915d0__vf85((struct class_141b915d0 *)this, a2, a3) == 0) {
        return 0;
    }
    if ((uint32_t)this->vt->vf99(this, 0, a2, a3, a4) /* likely */ == 0) {
        return 0;
    }
    if (sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) != 0) {
        local_118 = 0;
        v1 = (struct s_1403b9410_0 *)sub_140462d20();
        v2 = (struct s_1403b9410_1 *)sub_1403ada40();
        v3 = (struct s_140452150_32 *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        VCALL(v3, 95)(v3, this, 3, a3, 0xf4240) /* likely */;
        VCALL(v3, 82)(v3) /* likely */;
        v4 = *(ptr_u *)&g_1423b8e88;
        v5 = *(ptr_u *)v4;
        if (this->f0x2c8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = this->f0x2c0_64;
        }
        this->f0x2e0_64 = VTCALL(v5, 3)(v4, v6, 0, *(uint64_u *)&g_1422b1418, 0) /* likely */;
        v7 = this->f0xc8_32;
        v8 = v7 + 1;
        this->f0xc8_32 = v8;
        v9 = this->f0xcc_32;
        if (v8 > v9) {
            v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 8);
            this->f0xcc_32 = v10;
            v11 = this->f0xc0_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                this->f0xc0_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(this->f0xc0_64 + ((int64_t)v7 << 3)) = v3;
        v12 = (struct s_140452150_33 *)this->f0x2e0_64;
        if (v12 != NULL) {
            v12->f0x50_32 = 1;
            *(uint32_u *)local_11c = *(uint32_u *)&g_1422b5160;
            *(uint32_u *)local_120 = *(uint32_u *)&g_1422b5164;
            v13 = (struct s_140452150_33 *)this->f0x2e0_64;
            if (v13->f0x50_32 == 0) {
                VCALL(v13, 1)(v13, local_11c, 4) /* likely */;
            } else {
                v14 = (uint64_t)&local_11c[3];
                v15 = 3;
                do {
                    VCALL(v13, 1)(v13, v14, 1) /* likely */;
                    v16 = v15 - 1;
                    v14 = v14 - 1;
                    v15 = v16;
                } while (v15 > -1);
            }
            v17 = (struct s_140452150_33 *)this->f0x2e0_64;
            if (v17->f0x50_32 == 0) {
                VCALL(v17, 1)(v17, local_120, 4) /* likely */;
            } else {
                v18 = (uint64_t)&local_120[3];
                v19 = 3;
                do {
                    VCALL(v17, 1)(v17, v18, 1) /* likely */;
                    v20 = v19 - 1;
                    v18 = v18 - 1;
                    v19 = v20;
                } while (v19 > -1);
            }
            this->f0x36c_32 = 0xffffffff;
            v21 = (struct s_140452150_33 *)this->f0x2e0_64;
            if (v21->f0x50_32 == 0) {
                VCALL(v21, 1)(v21, (void *)this + 876, 4) /* likely */;
            } else {
                v22 = (void *)this + 879;
                v23 = 3;
                do {
                    VCALL(v21, 1)(v21, v22, 1) /* likely */;
                    v24 = v23 - 1;
                    v22 = v22 - 1;
                    v23 = v24;
                } while (v23 > -1);
            }
            v25 = (struct s_140452150_34 *)this->f0xe0_64;
            VCALL(v25, 85)(v25) /* likely */;
            v26 = (struct s_140452150_34 *)this->f0xe0_64;
            if ((int32_t)v26->f0x68_32 < 1) {
                v27 = __clobbered_rdx;
                v28 = 0;
            } else {
                v27 = 0;
                v29 = 0;
                do {
                    v30 = v26->f0x60_64 + v27;
                    *(uint32_u *)(v30 + 44) = *(uint32_u *)(v30 + 40);
                    v31 = v29 + 1;
                    v27 = v27 + 88;
                    v26 = (struct s_140452150_34 *)this->f0xe0_64;
                    v29 = v31;
                } while (v29 < (int32_t)v26->f0x68_32);
                v28 = (uint32_t)v31;
            }
            VCALL(v26, 84)(v26, v27, v28) /* likely */;
            v32 = *(uint32_u *)&g_1423de6c8;
            v33 = v32 + 1;
            *(uint32_u *)&g_1423de6c8 = v33;
            v34 = *(uint32_u *)&g_1423de6cc;
            if (v33 <= v34) {
                v35 = *(ptr_u *)&g_1423de6c0;
            } else {
                v36 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 8);
                *(uint32_u *)&g_1423de6cc = v36;
                v35 = *(ptr_u *)&g_1423de6c0;
                if (v35 != NULL || (int32_t)v36 >= 1) {
                    v35 = (void *)sub_140324c10(v35, (uint32_t)(v36 << 3), 8) /* likely */;
                    *(ptr_u *)&g_1423de6c0 = v35;
                }
            }
            *(uint64_u *)(v35 + ((int64_t)v32 << 3)) = this == NULL ? 0 : (uint64_t)this + 104;
            sub_140ba0680(v3, 1, 1, 0);
            local_130 = 0;
            *(uint64_u *)local_128 = 0;
            local_137 = (uint8_t)sub_14039fd60();
            v37 = (struct s_140452150_35 *)v3->f0x10c8_64;
            if (v37 != NULL && (v37->f0x68_8 & 2) == 0) {
                class_141d66400__ctor((struct class_141d66400 *)&local_108, v37, 0);
                local_138 = 26;
                VCALL(&local_108, 1)(&local_108, &local_138, 1) /* likely */;
                VCALL(&local_108, 1)(&local_108, &local_137, 1) /* likely */;
                VCALL(&local_108, 6)(&local_108, (int64_t)*(int32_u *)local_128, (int64_t)*(int32_u *)&local_128[4]) /* likely */;
                v38 = (void *)local_108;
                if (local_b8 == 0) {
                    v39 = 4;
                } else {
                    VTCALL(v38, 1)(&local_108, &local_128[3], 1) /* likely */;
                    VCALL(&local_108, 1)(&local_108, &local_128[2], 1) /* likely */;
                    VCALL(&local_108, 1)(&local_108, &local_128[1], 1) /* likely */;
                    v38 = (void *)local_108;
                    v39 = 1;
                }
                ((fn_t)*(uint64_u *)(v38 + 8))(&local_108, local_128, v39) /* likely */;
                v40 = *(uint32_u *)local_128;
                v41 = local_130;
                if (local_f0 == 0) {
                    v42 = v40;
                } else {
                    *(uint32_u *)&local_128[4] = v40;
                    if (v41 != 0 || v40 >= 1) {
                        v41 = sub_140324c10(v41, (uint32_t)v40, 8) /* likely */;
                        local_130 = v41;
                        v42 = *(uint32_u *)local_128;
                    } else {
                        v42 = v40;
                    }
                }
                VCALL(&local_108, 1)(&local_108, v41, v42) /* likely */;
                v43 = (struct s_140452150_35 *)v3->f0x10c8_64;
                VCALL(v43, 85)(v43, &local_108, 1) /* likely */;
                local_70 = 0;
                v44 = local_78;
                if (v44 != 0) {
                    sub_140324820(v44) /* likely */;
                }
            }
            VCALL(v3, 85)(v3, 0, 0) /* likely */;
            sub_14095efe0(*(uint64_u *)&g_1424ffc98, v3);
            sub_140461de0(this, v3);
            *(uint64_u *)local_128 = 0;
            v45 = local_130;
            if (v45 != 0) {
                sub_140324820(v45) /* likely */;
            }
            return 1;
        }
        if (this->f0x2c8_32 == 0) {
            v46 = (uint64_t)&g_141a682c0;
        } else {
            v46 = this->f0x2c0_64;
        }
        sub_140398300(&local_118, u"Couldn't open demo file %s for writing", v46) /* likely */;
        sub_1402d3f90(a4, &local_118);
        local_110 = 0;
        v47 = local_118;
        if (v47 != 0) {
            sub_140324820(v47) /* likely */;
        }
    } else {
        v48 = a4->f0x0_64;
        if (v48 != (uint64_t)u"No WorldInfo!!") {
            a4->f0xc_32 = 15;
            a4->f0x8_32 = 15;
            v49 = sub_140324c10(v48, 30, 8) /* likely */;
            a4->f0x0_64 = v49;
            v50 = a4->f0x8_32;
            if (v50 != 0) {
                memcpy(v49, u"No WorldInfo!!", (int64_t)v50 << 1) /* likely */;
            }
        }
    }
    return 0;
}
