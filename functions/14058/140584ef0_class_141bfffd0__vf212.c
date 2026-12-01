/* class_141bfffd0::vf212 @ 0x140584ef0
 * name: class_141bfffd0::vf212 (vtable); C name class_141bfffd0__vf212
 * 1285 bytes, 66 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140584f07 class_141bff928::vf212
 *   0x140584f3f sub_14086f180
 *   0x140584f70 sub_140324c10
 *   0x140584f86 sub_1404ba270
 *   0x140584fc1 sub_1405825c0
 *   0x140585002 sub_1402d7bd0
 *   0x140585026 sub_140324c10
 *   0x1405850d5 sub_1402d7bd0
 *   0x1405850fd sub_140324c10
 *   0x14058512a sub_140585570
 *   0x140585138 sub_140324820
 *   0x14058518d sub_14038f5c0
 *   0x1405851ec class_141b5e8a8::class_141b5e8a8
 *   0x140585213 sub_1403ad9a0
 *   0x14058521f sub_1403ae6f0
 *   0x140585241 sub_14053b0c0
 *   0x14058524d sub_14053e3c0
 *   0x14058525f sub_14033a060
 *   0x140585276 sub_1403ada40
 *   0x1405852a7 sub_1403b9410
 *   0x1405852c6 (indirect)
 *   0x1405852f3 (indirect)
 *   0x140585326 sub_1404ba270
 *   0x140585385 sub_1408669f0
 *   0x1405853aa sub_1402d7bd0
 *   0x1405853d2 sub_140324c10
 * structure: 37 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141bf23da u"SplineMeshComponent"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424f72c8 g_1424f72c8 read|write 8
 * class: class_141bfffd0 (slot 212, overrides class_141bff928::vf212; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 212 of 0x141bfffd0 vtable_141bfffd0 [code]
 *   slot 212 of 0x141c00678 vtable_141c00678 [code]
 * interface:
 *   signature: void class_141bfffd0__vf212(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bff928::vf18 at 0x140579b28, through class_141bff928::vf212
 */
struct class_141bfffd0; /* likely: a class, its layout is in types.h; fields used here: f0xfc_32, f0x268_64, f0x270_32, f0x2e0_64, f0x2e8_32, f0x2ec_32, f0x2f0_64, f0x2f8_64, f0x300_32, f0x320_32, f0x328_64, f0x330_32 */

struct s_14086f180_1; /* likely: accessed elsewhere (types.h) */

struct s_1404ba270_0; /* likely: accessed elsewhere (types.h) */

struct s_140584ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140584ef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140584ef0_32) == 88, "");

struct s_140584ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140584ef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140584ef0_33) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140584ef0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[336];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[16];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint8_t _pad_0x178[20];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140584ef0_34) == 400, "");

// 0x140584ef0 class_141bfffd0__vf212 (1285 bytes)
// likely: that there is no result (heuristic)
void class_141bfffd0__vf212(struct class_141bfffd0 *this)
{
    uint64_t v1, v5, v8, v14, v17, v20, v21, v29, v33, v36, v42, v43, v47, v48;
    int32_t v2, v4, v11, v16, v18, v22, v35, v39, v40, v41, v44, v45, v46;
    struct s_14086f180_1 *v3;
    struct s_1404ba270_0 *v6;
    void *v7, *v12, *v23, *v24, *v30;
    uint32_t v9, v10, v34, v37, v38;
    struct s_140584ef0_32 *v13;
    struct s_140584ef0_33 *v15;
    bool v19;
    int64_t v25;
    struct s_1403b9410_0 *v26;
    struct class_141b5e8a8 *v27;
    struct class_141b5e8a8 *v28;
    struct class_141bfffd0 *v31;
    struct s_140584ef0_34 *v32;
    uint64_t local_48;
    uint8_t local_40[8];

    class_141bff928__vf212((struct class_141bff928 *)this);
    if ((int32_t)this->f0x2e8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x2e0_64);
            if (v3 != NULL) {
                sub_14086f180(this, v3);
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x2e8_32);
    }
    this->f0x2e8_32 = 0;
    if (this->f0x2ec_32 != 0) {
        this->f0x2ec_32 = 0;
        v5 = this->f0x2e0_64;
        if (v5 != 0) {
            this->f0x2e0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    v6 = (struct s_1404ba270_0 *)this->f0x328_64;
    if (v6 != NULL) {
        sub_1404ba270(v6, 0);
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if ((int32_t)this->f0x270_32 < 1) {
        v7 = NULL;
    } else {
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v7 = NULL;
        v11 = 0;
        v12 = NULL;
        do {
            v13 = *(ptr_u *)(this->f0x268_64 + v8 + 8);
            if (v13 == NULL) goto continue_b23;
            v14 = sub_1405825c0();
            if (v14 != 0) {
                v15 = (struct s_140584ef0_33 *)v13->f0x50_64;
                if (v15 == NULL) goto continue_b23;
                while ((uint64_t)v15 != v14) {
                    v15 = (struct s_140584ef0_33 *)v15->f0x80_64;
                    if (v15 == NULL) goto continue_b23;
                }
            }
            v16 = v9 + 1;
            *(uint32_u *)local_40 = v16;
            if (v16 > (int32_t)v10) {
                v17 = sub_1402d7bd0((uint32_t)v16, v10, 8);
                v10 = v17;
                *(uint32_u *)&local_40[4] = v17;
                if (v7 != NULL || (int32_t)v17 >= 1) {
                    v7 = (void *)sub_140324c10(v7, (uint32_t)(v17 << 3), 8) /* likely */;
                    local_48 = (uint64_t)v7;
                    v12 = v7;
                }
            }
            *(ptr_u *)(v7 + ((int64_t)(int32_t)v9 << 3)) = v13;
            v9 = v16;
        continue_b23:
            v18 = v11 + 1;
            v8 = v8 + 16;
            v11 = v18;
        } while (v11 < (int32_t)this->f0x270_32);
        v19 = v9 == 0;
        if (!v19) {
            if (!(v19 | ((v9 >> 31) & 1))) {
                v20 = v9;
                do {
                    v21 = *(uint64_u *)v7;
                    if (v21 != 0) {
                        v22 = this->f0x270_32;
                        if (v22 >= 1) {
                            v23 = (void *)this->f0x268_64;
                            v24 = v23 + 8;
                            v25 = 0;
                            do {
                                if (*(uint64_u *)v24 != v21) goto continue_1405850a9;
                                if (*(uint64_u *)(v23 + (v25 << 4)) == 0) break;
                                if (this->f0x2f0_64 == 0) break;
                                v26 = *(ptr_u *)&g_1424f72c8;
                                if (v26 == NULL) {
                                    v27 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                                    if (v27 == NULL) {
                                        v28 = NULL;
                                    } else {
                                        v28 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v27, 0, 880, 0, 0, u"SplineMeshComponent", u"Engine", u"Engine", 0x408408400004000, class_141c01358__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                                    }
                                    *(ptr_u *)&g_1424f72c8 = v28;
                                    v29 = *(uint64_u *)&g_142471e78;
                                    if (v29 == 0) {
                                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                        sub_1403ae6f0();
                                        v29 = *(uint64_u *)&g_142471e78;
                                        v28 = *(ptr_u *)&g_1424f72c8;
                                    }
                                    v30 = *(ptr_u *)&g_1424f66a0;
                                    if (v30 == NULL) {
                                        *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                                        sub_14053e3c0();
                                        v30 = *(ptr_u *)&g_1424f66a0;
                                    }
                                    sub_14033a060(v30, v28, v29);
                                    v26 = *(ptr_u *)&g_1424f72c8;
                                }
                                if ((uint64_t)this != 0xffffffffffffffff) {
                                    v31 = this;
                                } else {
                                    v31 = (struct class_141bfffd0 *)sub_1403ada40();
                                }
                                v32 = (struct s_140584ef0_34 *)sub_1403b9410(v26, v31, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                                VCALL(v32, 171)(v32, this->f0x2f0_64, 0) /* likely */;
                                if ((int32_t)this->f0x300_32 >= 1) {
                                    v33 = 0;
                                    v34 = 0;
                                    do {
                                        VCALL(v32, 170)(v32, v34, *(uint64_u *)(this->f0x2f8_64 + v33)) /* likely */;
                                        v35 = v34 + 1;
                                        v33 = v33 + 8;
                                        v34 = v35;
                                    } while ((int32_t)v34 < (int32_t)this->f0x300_32);
                                }
                                v36 = this->f0x328_64;
                                if (v36 != 0) {
                                    v32->f0x158_64 = v36;
                                    sub_1404ba270(this->f0x328_64, 1);
                                }
                                v37 = ~(this->f0xfc_32 << 13);
                                v38 = ((v37 ^ v32->f0x18c_32) & 0x7fffffff) ^ v37;
                                v32->f0x18c_32 = v38;
                                v32->f0x18c_32 = (((this->f0x320_32 << 27) ^ v38) & 0x10000000) ^ v38;
                                v32->f0x170_32 = this->f0x330_32;
                                v32->f0x174_32 = this->f0x330_32;
                                sub_1408669f0(this, v32);
                                v39 = this->f0x2e8_32;
                                v40 = v39 + 1;
                                this->f0x2e8_32 = v40;
                                v41 = this->f0x2ec_32;
                                if (v40 > v41) {
                                    v42 = sub_1402d7bd0((uint32_t)v40, (uint32_t)v41, 8);
                                    this->f0x2ec_32 = v42;
                                    v43 = this->f0x2e0_64;
                                    if (v43 != 0 || (int32_t)v42 >= 1) {
                                        this->f0x2e0_64 = sub_140324c10(v43, (uint32_t)(v42 << 3), 8) /* likely */;
                                    }
                                }
                                *(ptr_u *)(this->f0x2e0_64 + ((int64_t)v39 << 3)) = v32;
                                goto continue_b37;
                            continue_1405850a9:
                                v25 = v25 + 1;
                                v24 = v24 + 16;
                            } while (v25 < v22);
                        }
                    }
                    v44 = this->f0x2e8_32;
                    v45 = v44 + 1;
                    this->f0x2e8_32 = v45;
                    v46 = this->f0x2ec_32;
                    if (v45 > v46) {
                        v47 = sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 8);
                        this->f0x2ec_32 = v47;
                        v48 = this->f0x2e0_64;
                        if (v48 != 0 || (int32_t)v47 >= 1) {
                            this->f0x2e0_64 = sub_140324c10(v48, (uint32_t)(v47 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(this->f0x2e0_64 + ((int64_t)v44 << 3)) = 0;
                continue_b37:
                    v7 = v7 + 8;
                    v20 = v20 - 1;
                } while (v20 != 0);
                v7 = v12;
            }
            sub_140585570(this);
        }
    }
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
