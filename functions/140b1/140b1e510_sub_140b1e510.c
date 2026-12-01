/* sub_140b1e510 @ 0x140b1e510
 * 1896 bytes, 69 blocks, 454 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b1e5a9 sub_140324c10
 *   0x140b1e60b sub_140afc070
 *   0x140b1e617 sub_140afe170
 *   0x140b1e683 sub_140324c10
 *   0x140b1e6a6 memcpy (import)
 *   0x140b1e6b6 sub_1403c4d50
 *   0x140b1e6c4 sub_140324820
 *   0x140b1e732 sub_140398300
 *   0x140b1e7b5 sub_140398300
 *   0x140b1e7c8 sub_140324820
 *   0x140b1e833 sub_140398300
 *   0x140b1e868 sub_1402d7bd0
 *   0x140b1e88d sub_140324c10
 *   0x140b1e8b6 memcpy (import)
 *   0x140b1e8cb sub_140324820
 *   0x140b1e930 sub_140398300
 *   0x140b1e965 sub_1402d7bd0
 *   0x140b1e98a sub_140324c10
 *   0x140b1e9b3 memcpy (import)
 *   0x140b1e9c8 sub_140324820
 *   0x140b1ea4b sub_140398300
 *   0x140b1ea80 sub_1402d7bd0
 *   0x140b1eaa5 sub_140324c10
 *   0x140b1eace memcpy (import)
 *   0x140b1eae3 sub_140324820
 *   0x140b1eb00 sub_1403963c0
 *   0x140b1eb13 sub_140324820
 *   0x140b1eb24 sub_140324820
 *   0x140b1eb33 sub_140324820
 *   0x140b1eb4c sub_140324960
 * structure: 34 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a700 u"X=%3.3f Y=%3.3f Z=%3.3f"
 *   0x141d44b34 u"\r\n"
 *   0x141d44b3c u"\r\n"
 *   0x141d44b44 u"\r\n"
 *   0x141d44b4c u"\r\n"
 *   0x141d44b54 u"\r\n"
 *   0x141d44b5c u"\r\n"
 *   0x141d44b70 u"*** PLEASE SUBMIT IMMEDIATELY ***%sTrail Index Error\t\t\t- %s%..."
 *   0x141d44ca0 u"\r\n"
 *   0x141d44ca8 u"\r\n"
 *   0x141d44cb0 u"\r\n"
 *   0x141d44cb8 u"\r\n"
 *   0x141d44cc0 u"\tIndexCount\t\t\t\t- %d%s\tIndexStride\t\t\t\t- %d%s\tIndexData\t\t\t\t- 0..."
 *   0x141d44d80 u"\r\n"
 *   (10 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142508d60 g_142508d60 read|write 8
 * class: class_141d39008 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140b1e510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b1e510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e510_1) == 44, "");

struct class_141d39008; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xc4_32, f0xc8_32, f0xd0_64, f0xe0_64, f0x178_32, f0x17c_32, f0x180_32, f0x184_32, f0x188_32, f0x18c_32, f0x190_32, f0x194_32, f0x198_32, f0x19c_32, f0x1a0_32, … (18 in all) */

struct s_140b1e510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b1e510_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e510_32) == 24, "");

struct s_140b1e510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e510_33) == 42, "");

struct s_140b1e510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b1e510_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e510_34) == 24, "");

struct s_140b1e510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b1e510_36 * */
    uint8_t _pad_0x58[520];
    uint64_t f0x260_64; /* struct s_140b1e510_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e510_35) == 616, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b1e510_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b1e510_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e510_36) == 136, "");

struct s_140b1e510_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e510_37) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b1e510_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e510_38) == 44, "");

// 0x140b1e510 sub_140b1e510 (1896 bytes)
// likely: that there is no result (heuristic)
void sub_140b1e510(struct class_141d39008 *this, struct s_140b1e510_1 *a2)
{
    int32_t v1, v11, v18, v20, v21, v22, v27, v29, v30, v31, v36, v38, v39, v51, v58;
    uint128_t v2;
    void *v3, *v7, *v54;
    struct s_140b1e510_33 *v4;
    struct s_140b1e510_35 *v5;
    uint32_t v6, v12, v14, v15, v17, v26, v35, v52;
    struct s_140b1e510_36 *v8;
    struct s_140b1e510_37 *v9;
    uint64_t v10, v13, v16, v23, v24, v25, v32, v33, v34, v40, v41, v42, v43, v44, v45, v46, v48, v49,
        v50, v55;
    bool v19, v28, v37;
    uint16_t v47, v53, v56, v57;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;

    local_98 = (uint64_t)a2;
    v1 = this->f0x19c_32;
    this->f0x19c_32 = v1 > 0 ? v1 : 1;
    v2 = *(uint128_u *)(this->f0x10_64 + 80);
    v3 = (void *)a2->f0x20_64;
    if (v3 == NULL || (int32_t)a2->f0x18_32 < (int32_t)this->f0x180_32) {
        if (this->f0x180_32 >= 0x10000) {
            local_b8 = 0;
            local_b0 = 21;
            local_ac = 21;
            v4 = (struct s_140b1e510_33 *)sub_140324c10(0, 42, 8) /* likely */;
            local_b8 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x20002a002a002a;
            *(uint64_u *)((void *)v4 + 8) = 0x4e004b004e0055;
            *(uint64_u *)((void *)v4 + 16) = 0x20004e0057004f;
            *(uint64_u *)((void *)v4 + 24) = 0x53005900530050;
            v4->f0x20_64 = 0x2a002a002a0020;
            v4->f0x28_16 = 0;
            v5 = *(ptr_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 16);
            if (v5 == NULL) {
                v6 = 21;
            } else {
                v7 = *(ptr_u *)&g_142508d60;
                if (v7 == NULL) {
                    *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
                    sub_140afe170();
                    v7 = *(ptr_u *)&g_142508d60;
                    if (v7 == NULL) goto L_b10;
                }
                v8 = (struct s_140b1e510_36 *)v5->f0x50_64;
                if (v8 == NULL) {
                    v6 = 21;
                    goto L_b18;
                }
                while (v8 != v7) {
                    v8 = (struct s_140b1e510_36 *)v8->f0x80_64;
                    if (v8 == NULL) {
                        v6 = 21;
                        goto L_b18;
                    }
                }
            L_b10:
                v9 = (struct s_140b1e510_37 *)v5->f0x260_64;
                if (v9 == NULL) {
                    v6 = 21;
                } else {
                    if (v9->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v9 + 72, &local_d8);
                    } else {
                        local_d8 = 0;
                        *(uint32_u *)local_d0 = 16;
                        *(uint32_u *)&local_d0[4] = 16;
                        v10 = sub_140324c10(0, 32, 8) /* likely */;
                        local_d8 = v10;
                        v11 = *(uint32_u *)local_d0;
                        if (v11 != 0) {
                            memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                        }
                    }
                    if (v4 != NULL) {
                        sub_140324820(v4) /* likely */;
                    }
                    v4 = (struct s_140b1e510_33 *)local_d8;
                    local_b8 = (uint64_t)v4;
                    v12 = *(uint32_u *)local_d0;
                    local_b0 = v12;
                    local_ac = *(uint32_u *)&local_d0[4];
                    v6 = v12;
                }
            }
        L_b18:
            v13 = a2->f0x10_64;
            v14 = this->f0x17c_32;
            v15 = this->f0x178_32;
            sub_140398300(&local_a8, u"X=%3.3f Y=%3.3f Z=%3.3f", (double)as_f32((uint32_t)v2), (double)as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 5, 5)), (double)as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6))) /* likely */;
            sub_140398300(&local_c8, u"*** PLEASE SUBMIT IMMEDIATELY ***%sTrail Index Error\t\t\t- %s%s\tPosition\t\t\t\t- %s%s\tPrimitiveCount\t\t\t- %d%s\tVertexCount\t\t\t\t- %d%s\tVertexData\t\t\t\t- 0x%08x%s", u"\r\n", v6 != 0 ? (uint64_t)v4 : (uint64_t)&g_141a682c0, u"\r\n", *(uint32_u *)local_a0 != 0 ? local_a8 : (uint64_t)&g_141a682c0, u"\r\n", v15, u"\r\n", v14, u"\r\n", v13, u"\r\n") /* likely */;
            *(uint64_u *)local_a0 = 0;
            v16 = local_a8;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_a8 = 0;
            }
            a2 = (struct s_140b1e510_1 *)local_98;
            sub_140398300(&local_d8, u"\tIndexCount\t\t\t\t- %d%s\tIndexStride\t\t\t\t- %d%s\tIndexData\t\t\t\t- 0x%08x%s\tVertexFactory\t\t\t- 0x%08x%s", this->f0x180_32, u"\r\n", this->f0x184_32, u"\r\n", a2->f0x20_64, u"\r\n", this->f0x228_64, u"\r\n") /* likely */;
            v17 = *(uint32_u *)local_d0;
            if (v17 != 0) {
                v18 = *(uint32_u *)local_c0;
                v19 = v18 == 0;
                v20 = v18 + (v19 ? v17 : v17 - 1);
                *(uint32_u *)local_c0 = v20;
                v21 = *(uint32_u *)&local_c0[4];
                if (v20 <= v21) {
                    v22 = v17;
                    v23 = local_c8;
                } else {
                    v24 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 2);
                    *(uint32_u *)&local_c0[4] = v24;
                    v23 = local_c8;
                    if (v23 != 0 || (int32_t)v24 > 0) {
                        v23 = sub_140324c10(v23, (uint32_t)(v24 << 1), 8) /* likely */;
                        local_c8 = v23;
                        v22 = *(uint32_u *)local_d0;
                    } else {
                        v22 = *(uint32_u *)local_d0;
                    }
                }
                memcpy(v23 + ((int64_t)(v19 ? v18 : v18 - 1) << 1), local_d8, (int64_t)v22 << 1) /* likely */;
            }
            *(uint64_u *)local_d0 = 0;
            v25 = local_d8;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
            }
            sub_140398300(&local_d8, u"\tTrailDataOffset\t\t\t- %d%s\tTaperValuesOffset\t\t- %d%s\tParticleSourceOffset\t- %d%s\tTrailCount\t\t\t\t- %d%s", this->f0x188_32, u"\r\n", this->f0x18c_32, u"\r\n", this->f0x190_32, u"\r\n", this->f0x194_32, u"\r\n") /* likely */;
            v26 = *(uint32_u *)local_d0;
            if (v26 != 0) {
                v27 = *(uint32_u *)local_c0;
                v28 = v27 == 0;
                v29 = v27 + (v28 ? v26 : v26 - 1);
                *(uint32_u *)local_c0 = v29;
                v30 = *(uint32_u *)&local_c0[4];
                if (v29 <= v30) {
                    v31 = v26;
                    v32 = local_c8;
                } else {
                    v33 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 2);
                    *(uint32_u *)&local_c0[4] = v33;
                    v32 = local_c8;
                    if (v32 != 0 || (int32_t)v33 > 0) {
                        v32 = sub_140324c10(v32, (uint32_t)(v33 << 1), 8) /* likely */;
                        local_c8 = v32;
                        v31 = *(uint32_u *)local_d0;
                    } else {
                        v31 = *(uint32_u *)local_d0;
                    }
                }
                memcpy(v32 + ((int64_t)(v28 ? v27 : v27 - 1) << 1), local_d8, (int64_t)v31 << 1) /* likely */;
            }
            *(uint64_u *)local_d0 = 0;
            v34 = local_d8;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
            }
            sub_140398300(&local_d8, u"\tSheets\t\t\t\t\t- %d%s\tTessFactor\t\t\t\t- %d%s\tTessStrength\t\t\t- %d%s\tTessFactorDistance\t\t- %f%s\tActiveParticleCount\t\t- %d%s", this->f0x198_32, u"\r\n", this->f0x19c_32, u"\r\n", this->f0x1a0_32, u"\r\n", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x1a4_32), u"\r\n", this->f0xc4_32, u"\r\n") /* likely */;
            v35 = *(uint32_u *)local_d0;
            if (v35 != 0) {
                v36 = *(uint32_u *)local_c0;
                v37 = v36 == 0;
                v38 = v36 + (v37 ? v35 : v35 - 1);
                *(uint32_u *)local_c0 = v38;
                v39 = *(uint32_u *)&local_c0[4];
                if (v38 <= v39) {
                    v40 = v35;
                    v41 = local_c8;
                } else {
                    v42 = sub_1402d7bd0((uint32_t)v38, (uint32_t)v39, 2);
                    *(uint32_u *)&local_c0[4] = v42;
                    v41 = local_c8;
                    if (v41 != 0 || (int32_t)v42 > 0) {
                        v41 = sub_140324c10(v41, (uint32_t)(v42 << 1), 8) /* likely */;
                        local_c8 = v41;
                        v40 = *(uint32_u *)local_d0;
                    } else {
                        v40 = *(uint32_u *)local_d0;
                    }
                }
                memcpy(v41 + ((int64_t)(v37 ? v36 : v36 - 1) << 1), local_d8, (int64_t)(int32_t)v40 << 1, v40) /* likely */;
            }
            *(uint64_u *)local_d0 = 0;
            v43 = local_d8;
            if (v43 != 0) {
                sub_140324820(v43) /* likely */;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_c0 = 0;
            v44 = local_c8;
            if (v44 != 0) {
                sub_140324820(v44) /* likely */;
                local_c8 = 0;
            }
            if (v4 != NULL) {
                sub_140324820(v4) /* likely */;
            }
        }
        v45 = a2->f0x20_64;
        if (v45 != 0) {
            sub_140324820(v45) /* likely */;
        }
        v3 = (void *)sub_140324960(this->f0x184_32 * this->f0x180_32, 8) /* likely */;
        a2->f0x20_64 = (uint64_t)v3;
        a2->f0x18_32 = this->f0x180_32;
    }
    if ((int32_t)this->f0xc4_32 < 1) {
        a2->f0x28_32 = 0;
    } else {
        v46 = 0;
        v47 = 0;
        v48 = 0;
        v49 = 0;
        do {
            v50 = (int32_t)(*(uint16_u *)(v46 + this->f0xe0_64) * this->f0xc8_32) + (int64_t)(int32_t)this->f0x188_32 + this->f0xd0_64;
            if ((*(uint32_u *)v50 & 0xf0000000) != 0x40000000) goto continue_b65;
            v51 = *(uint32_u *)(v50 + 8);
            if (v51 < 1) goto continue_b65;
            *(uint16_u *)v3 = v47;
            *(uint16_u *)(v3 + 2) = v47 + 1;
            v52 = (uint32_t)v51 + v48;
            v53 = v47 + 2;
            v54 = v3 + 4;
            v55 = (uint32_t)v51;
            for (;;) {
                v56 = v53 + 1;
                v47 = v56;
                *(uint16_u *)v54 = v53;
                v3 = v54 + 2;
                if (v55 != 1) {
                    v53 = v47;
                    v54 = v3;
                    v55 = v55 - 1;
                } else {
                    break;
                }
            }
            if ((int32_t)(v49 + 1) >= (int32_t)this->f0x194_32) {
                v48 = v52;
            } else {
                *(uint16_u *)v3 = v53;
                *(uint16_u *)(v54 + 4) = v56;
                v57 = (uint64_t)v56 + 1;
                *(uint16_u *)(v54 + 6) = v56;
                *(uint16_u *)(v54 + 8) = v57;
                v47 = v57 + 1;
                v3 = v54 + 10;
                v48 = v52 + 4;
            }
        continue_b65:
            v58 = (uint32_t)v49 + 1;
            v46 = v46 + 2;
            v49 = (uint32_t)v58;
        } while (v58 < (int32_t)this->f0xc4_32);
        *(uint32_u *)(local_98 + 40) = v48;
    }
    return;
}
