/* class_141c81748::vf107 @ 0x140722510
 * name: class_141c81748::vf107 (vtable); C name class_141c81748__vf107
 * 1282 bytes, 64 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140722597 sub_1402d7bd0
 *   0x1407225b6 sub_140324c10
 *   0x1407225cf memset (import)
 *   0x140722637 sub_14038f5c0
 *   0x140722697 class_141b5e8a8::class_141b5e8a8
 *   0x1407226bd sub_1403ad9a0
 *   0x1407226c9 sub_1403ae6f0
 *   0x1407226dc sub_1406c5120
 *   0x1407226ea sub_14033a060
 *   0x140722732 (indirect)
 *   0x140722743 (indirect)
 *   0x1407227a3 sub_1402d7bd0
 *   0x1407227c8 sub_140324c10
 *   0x1407227ec memset (import)
 *   0x140722806 sub_1403963c0
 *   0x140722831 sub_1402d7bd0
 *   0x140722855 sub_140324c10
 *   0x1407228ea (indirect)
 *   0x14072294f sub_14065b670
 *   0x140722983 sub_14064b9e0
 *   0x1407229cf sub_140324820
 *   0x1407229e9 sub_140324820
 * structure: 39 ifs, 0 switches, 8 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c7d300 u"WARNING: Reached maximum group actor depth in USeqAct_Interp..."
 *   0x141c7daa2 u"InterpGroupInstAI"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422daef8 g_1422daef8 read|write 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fd7e0 g_1424fd7e0 read|write 8
 * class: class_141c81748 (slot 107, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 107 of 0x141c81748 vtable_141c81748 [code]
 *   slot 107 of 0x141ee0db0 vtable_141ee0db0 [code]
 * interface:
 *   signature: void class_141c81748__vf107(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c81748::vf106 at 0x14071e368, through class_141c81748::vf107
 * virtual caller (likely): class_141c81748::vf106 at 0x14071e391, through class_141c81748::vf107
 * virtual caller (likely): class_141c81748::vf106 at 0x14071e3e8, through class_141c81748::vf107
 * virtual caller (likely): class_141c81748::vf106 at 0x14071e410, through class_141c81748::vf107
 * virtual caller (likely): class_141c81748::vf106 at 0x14071e451, through class_141c81748::vf107
 */
struct class_141c81748; /* likely: a class, its layout is in types.h; fields used here: f0x21c_32, f0x224_32, f0x228_64, f0x230_32, f0x238_64, f0x240_64, f0x248_32 */

struct s_140722510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722510_32) == 232, "");

struct s_140722510_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140722510_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722510_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140722510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140722510_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722510_34) == 136, "");

struct s_140722510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140722510_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722510_35) == 232, "");

struct s_140722510_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140722510_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722510_36) == 232, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140722510_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722510_37) == 104, "");

struct s_140722510_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[912];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722510_38) == 924, "");

// 0x140722510 class_141c81748__vf107 (1282 bytes)
// likely: that there is no result (heuristic)
void class_141c81748__vf107(struct class_141c81748 *this, uint128_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v6, v23, v45;
    struct s_140722510_32 *v2;
    uint128_t v3;
    int32_t v4, v8, v9, v13, v24, v27, v28, v30, v36, v39, v42, v46, v47;
    void *v5, *v7, *v11, *v25, *v26, *v29, *v33, *v38, *v48;
    uint64_t v10, v12, v14, v18, v20, v31, v32, v34, v35, v41, v44, v49, v50;
    struct s_140722510_33 *v15;
    struct class_141b5e8a8 *v16;
    struct class_141b5e8a8 *v17;
    struct s_140722510_34 *v19;
    int64_t v21;
    struct s_140722510_36 *v22;
    struct s_140722510_37 *v37;
    float v40;
    struct s_140722510_38 *v43;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;

    v1 = a5;
    v2 = (struct s_140722510_32 *)this->f0x238_64;
    if (v2 == NULL) {
        return;
    }
    if (0.0f > as_f32((uint32_t)a2)) {
        v3 = 0;
    } else {
        v3 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v2->f0xe0_f32)), 0, 32);
    }
    local_60 = 0;
    local_54 = 0;
    v4 = *(uint32_u *)&g_1422daef8;
    local_58 = v4;
    if (v4 < 1) {
        v5 = NULL;
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v4, 0, 16);
        local_54 = v8;
        if (v8 < 1) {
            v5 = NULL;
            v6 = v8;
            v7 = NULL;
        } else {
            v5 = (void *)sub_140324c10(0, (uint32_t)(v8 << 4), 8) /* likely */;
            local_60 = (uint64_t)v5;
            v6 = v8;
            v7 = v5;
        }
    }
    memset(v5, 0, (int64_t)v4 << 4) /* likely */;
    local_78 = 0;
    if ((int32_t)this->f0x248_32 < 1) {
        v9 = v4;
    } else {
        v10 = 0;
        v11 = *(ptr_u *)&g_1424fd7e0;
        v12 = 0;
        v9 = v4;
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v10 + this->f0x240_64);
            if (v1 != 0) {
                if (v11 == NULL) {
                    v16 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    local_68 = (uint64_t)v16;
                    if (v16 == NULL) {
                        v17 = NULL;
                    } else {
                        v17 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v16, 0, 168, 0, 0, u"InterpGroupInstAI", u"Engine", u"Engine", 0x408408400004000, class_141c83588__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424fd7e0 = v17;
                    v18 = *(uint64_u *)&g_142471e78;
                    if (v18 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v18 = *(uint64_u *)&g_142471e78;
                        v17 = *(ptr_u *)&g_1424fd7e0;
                    }
                    sub_14033a060(sub_1406c5120(), v17, v18);
                    v11 = *(ptr_u *)&g_1424fd7e0;
                    if (v11 == NULL) {
                        v10 = v14;
                        v12 = (uint32_t)v13;
                        goto L_b20;
                    }
                    v10 = v14;
                    v12 = (uint32_t)v13;
                }
                v19 = (struct s_140722510_34 *)v15->f0x50_64;
                if (v19 == NULL) goto continue_b36;
                while (v19 != v11) {
                    v19 = (struct s_140722510_34 *)v19->f0x80_64;
                    if (v19 == NULL) goto continue_b36;
                }
            }
        L_b20:
            if (VCALL(v15, 78)(v15, v10, v12) /* likely */ == 0) {
                v20 = 0;
                v21 = 0;
            } else {
                v22 = *(ptr_u *)(VCALL(v15, 78)(v15) /* likely */ + 224);
                if (v22 == NULL) {
                    v20 = 0;
                    v21 = 0;
                } else {
                    v20 = 0;
                    v21 = 0;
                    do {
                        v20 = (uint32_t)v20 + 1;
                        v21 = v21 + 1;
                        v22 = (struct s_140722510_36 *)v22->f0xe0_64;
                    } while (v22 != NULL);
                    if (v21 < 0) goto L_b26;
                }
            }
            if ((int32_t)v20 >= v9) {
            L_b26:
                v23 = v20 + 1;
                *(uint32_u *)&g_1422daef8 = v23;
                local_58 = v23;
                if ((int32_t)v23 > (int32_t)v6) {
                    v24 = (uint32_t)sub_1402d7bd0(v23, v6, 16);
                    local_54 = v24;
                    if (v7 != NULL || v24 >= 1) {
                        v7 = (void *)sub_140324c10(v7, (uint32_t)(v24 << 4), 8) /* likely */;
                        local_60 = (uint64_t)v7;
                        v6 = v24;
                    } else {
                        v6 = v24;
                    }
                }
                memset(v7 + ((int64_t)v9 << 4), 0, (int64_t)(int32_t)((uint32_t)v20 - v9 + 1) << 4) /* likely */;
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING: Reached maximum group actor depth in USeqAct_Interp::UpdateInterp()! Increase max to %d.", *(uint32_u *)&g_1422daef8) /* likely */;
                v9 = v23;
                v4 = v23;
            }
            v25 = v7 + (v21 << 4);
            v26 = v25 + 8;
            v27 = *(uint32_u *)v26;
            v28 = v27 + 1;
            *(uint32_u *)v26 = v28;
            v29 = v25 + 12;
            v30 = *(uint32_u *)v29;
            if (v28 > v30) {
                v31 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v30, 8);
                *(uint32_u *)v29 = v31;
                v32 = *(uint64_u *)v25;
                if (v32 != 0 || (int32_t)v31 >= 1) {
                    *(uint64_u *)v25 = sub_140324c10(v32, (uint32_t)(v31 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(*(uint64_u *)v25 + ((int64_t)v27 << 3)) = v15;
            v12 = (uint32_t)v13;
            v10 = v14;
            v11 = *(ptr_u *)&g_1424fd7e0;
        continue_b36:
            v13 = (uint32_t)v12 + 1;
            local_78 = v13;
            v10 = v10 + 8;
            local_70 = v10;
            v12 = (uint32_t)v13;
            v14 = v10;
        } while (v13 < (int32_t)this->f0x248_32);
    }
    if (v9 >= 1) {
        v33 = v7 + 8;
        v34 = (uint32_t)v4;
        do {
            if (*(int32_u *)v33 < 1) goto continue_b43;
            v35 = 0;
            v36 = 0;
            do {
                v37 = *(ptr_u *)(v35 + *(uint64_u *)(v33 - 8));
                v38 = (void *)v37->f0x60_64;
                VCALL(v38, 78)(v38, v3, v37, a3, a4) /* likely */;
                v39 = v36 + 1;
                v35 = v35 + 8;
                v36 = v39;
            } while (v36 < *(int32_u *)v33);
        continue_b43:
            v33 = v33 + 16;
            v34 = v34 - 1;
        } while (v34 != 0);
    }
    if ((this->f0x224_32 & 0x100) != 0) {
        v40 = *(float_u *)(this->f0x238_64 + 228);
        if (v40 >= this->f0x21c_f32 && as_f32((uint32_t)v3) > v40) {
            if ((int32_t)this->f0x230_32 >= 1) {
                v41 = 0;
                v42 = 0;
                do {
                    v43 = *(ptr_u *)(v41 + this->f0x228_64);
                    if ((uint32_t)sub_14065b670(v43) == 0) goto continue_b55;
                    if ((int32_t)v43->f0x398_32 < 1) goto continue_b55;
                    v44 = 0;
                    v45 = 0;
                    do {
                        if ((*(uint32_u *)(v43->f0x390_64 + v44 + 144) & 0x1000) != 0) {
                            sub_14064b9e0(v43, v45, 1);
                        }
                        v46 = v45 + 1;
                        v44 = v44 + 152;
                        v45 = v46;
                    } while ((int32_t)v45 < (int32_t)v43->f0x398_32);
                continue_b55:
                    v47 = v42 + 1;
                    v41 = v41 + 8;
                    v42 = v47;
                } while (v42 < (int32_t)this->f0x230_32);
            }
        }
    }
    this->f0x21c_32 = v3;
    if (v4 >= 1) {
        v48 = v7;
        v49 = v4;
        do {
            *(uint64_u *)(v48 + 8) = 0;
            v50 = *(uint64_u *)v48;
            if (v50 != 0) {
                sub_140324820(v50) /* likely */;
                *(uint64_u *)v48 = 0;
            }
            v48 = v48 + 16;
            v49 = v49 - 1;
        } while (v49 != 0);
    }
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
