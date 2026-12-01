/* class_141e71590::vf80 @ 0x140e42a90
 * name: class_141e71590::vf80 (vtable); C name class_141e71590__vf80
 * 3173 bytes, 210 blocks, 772 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e42ad5 sub_1403c4d50
 *   0x140e42afa sub_1403963c0
 *   0x140e42b0d sub_140324820
 *   0x140e42bf2 (indirect)
 *   0x140e42ca0 sub_1403a7600
 *   0x140e42cce virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140e42d03 atexit
 *   0x140e42d4d sub_140324c10
 *   0x140e42d97 sub_140e35710
 *   0x140e42dc9 sub_1402d7bd0
 *   0x140e42df5 sub_140324c10
 *   0x140e42e23 sub_1403ab3f0
 *   0x140e42e3f sub_1403c4d50
 *   0x140e42e69 sub_140396550
 *   0x140e42e7c sub_140324820
 *   0x140e42ee8 sub_1402d7bd0
 *   0x140e42f10 sub_140324c10
 *   0x140e42f36 sub_14030d350
 *   0x140e42f4d sub_1403ab3f0
 *   0x140e42f69 sub_1403c4d50
 *   0x140e42f93 sub_140396550
 *   0x140e42fa6 sub_140324820
 *   0x140e42fbc sub_140324820
 *   0x140e43053 sub_140e35710
 *   0x140e4307d sub_1402d7bd0
 *   0x140e430a5 sub_140324c10
 *   0x140e43123 sub_140324c10
 *   0x140e431a6 sub_140e35710
 *   0x140e431d0 sub_1402d7bd0
 *   0x140e431f8 sub_140324c10
 *   0x140e43284 sub_14094ca00
 *   0x140e432a8 sub_140e35710
 *   0x140e43305 sub_140e35710
 *   0x140e43343 sub_1409d1f50
 *   0x140e4334e sub_140e35710
 *   0x140e433ce sub_1402d7bd0
 *   0x140e433f6 sub_140324c10
 *   0x140e434e5 memmove (import)
 *   0x140e43565 sub_140e35710
 *   0x140e43602 sub_140e35710
 *   0x140e43644 sub_1409d1f50
 *   0x140e43697 sub_1409d4a10
 *   0x140e436c9 sub_1409d1f50
 *   0x140e436e8 sub_140324820
 * structure: 111 ifs, 0 switches, 12 loops, 11 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4e6d0 u"InputKey: Key=%s Event=%d"
 *   0x141e4e770 u"Received pressed event for key %s that was already pressed (..."
 *   0x141e4e840 u"Received released event for key %s but key was never pressed..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fd270 g_1424fd270 read 8
 *   0x1424fd278 g_1424fd278 read 8
 *   0x1424fd280 g_1424fd280 read 8
 *   0x1424fd288 g_1424fd288 read 8
 *   0x1424fd290 g_1424fd290 read 8
 *   0x1424fd298 g_1424fd298 read 8
 *   0x1424fd3c8 g_1424fd3c8 read 8
 *   0x1424fd3d0 g_1424fd3d0 read 8
 *   0x1424fd3d8 g_1424fd3d8 read 8
 *   0x1424fd3e0 g_1424fd3e0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   (4 more)
 * class: class_141e71590 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141e71590 vtable_141e71590 [code]
 * interface:
 *   signature: i32@rax class_141e71590__vf80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e71590; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x110_64, f0x118_32, f0x11c_32, f0x120_32, f0x124_8, f0x128_64, f0x1d0_32, f0x1d4_64, f0x320_8, f0x320_32, f0x360_64, f0x368_64, f0x370_64, f0x3b0_64, … (22 in all) */

struct s_140e42a90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e42a90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_33) == 125, "");

struct s_140e42a90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_34) == 16, "");

struct s_140e42a90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_35) == 12, "");

struct s_140e42a90_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_36) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e42a90_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_37) == 12, "");

struct s_140e42a90_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_38) == 12, "");

struct s_140e42a90_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e42a90_43 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_39) == 12, "");

struct s_140e42a90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_40) == 116, "");

struct s_140e42a90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140e42a90_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_41) == 1912, "");

struct s_140e42a90_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_42) == 304, "");

struct s_140e42a90_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_43) == 16, "");

struct s_140e42a90_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_44) == 44, "");

struct s_140e42a90_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e42a90_49 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_45) == 12, "");

struct s_140e42a90_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_46) == 116, "");

struct s_140e42a90_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140e42a90_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_47) == 1912, "");

struct s_140e42a90_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_48) == 304, "");

struct s_140e42a90_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_49) == 16, "");

struct s_140e42a90_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[14];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_50) == 44, "");

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_140e42a90_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_51) == 44, "");

struct s_140e42a90_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_52) == 44, "");

struct s_140e42a90_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42a90_53) == 44, "");

// 0x140e42a90 class_141e71590__vf80 (3173 bytes)
// likely: the result (heuristic)
int32_t class_141e71590__vf80(struct class_141e71590 *this, int32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3, v4, v5, v6, v12, v13, v14, v15, v18, v20, v21, v28, v29, v30, v32, v34, v35, v36,
        v38, v39, v41, v46, v50, v55, v58, v59, v64, v69, v72, v73, v87, v88, v95, v96, v97, v99, v104,
        v108, v112, v113, v117, v118;
    struct s_140e42a90_32 *v2;
    void *v7, *v16, *v23, *v45, *v54, *v68, *v90, *v100, *v106;
    uint32_t v8, v9, v10, v11, v37, v70, v71, v77, v79, v82, v83, v84, v86, v103, v105, v109, v111, v114,
        v115;
    struct s_140e42a90_35 *v17;
    struct s_140e42a90_36 *v19;
    int32_t v22, v24, v25, v26, v27, v42, v43, v44, v51, v52, v53, v56, v65, v66, v67, v89, v91, v92,
        v93, v94, v98, v101, v107, v119;
    struct s_140e42a90_37 *v31;
    struct s_140e42a90_38 *v33;
    struct s_140e42a90_34 *v40;
    struct s_140e42a90_39 *v47;
    struct s_140e42a90_42 *v48;
    struct s_140e42a90_43 *v49;
    int64_t v57, v102;
    bool v60, v78, v80, v116;
    struct s_140e42a90_45 *v61;
    struct s_140e42a90_48 *v62;
    struct s_140e42a90_49 *v63;
    struct s_140e42a90_50 *v74;
    uint8_t v75;
    uint128_t v76;
    struct s_140e42a90_51 *v81;
    struct s_140e42a90_53 *v85;
    struct s_140e42a90_52 *v110;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    v1 = a2;
    if ((this->f0x320_8 & 2) != 0) {
        v2 = (struct s_140e42a90_32 *)sub_1403c4d50(&shadow_2, &local_70);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"InputKey: Key=%s Event=%d", v3, a4) /* likely */;
        local_68 = 0;
        v4 = local_70;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        a3 = shadow_2;
    }
    if (a4 == 2) {
        v5 = this->f0x100_64;
        v6 = v5 + ((int64_t)(int32_t)this->f0x108_32 << 3);
        if (v5 < v6) {
            v7 = (void *)v5;
            while (*(uint64_u *)v7 != a3) {
                v7 = v7 + 8;
                if ((uint64_t)v7 >= v6) {
                    shadow_3 = 0;
                    v8 = 0;
                    goto L_b16;
                }
            }
            if ((uint32_t)(((uint64_t)v7 - v5) >> 3) != -1) goto L_140e42b62;
        }
        shadow_3 = 0;
        v8 = 0;
        goto L_b16;
    }
L_140e42b62:
    v8 = a4;
    if (a4 != 0 && a4 != 1) {
        return 0;
    }
L_b16:
    v9 = a6;
    if (a3 != *(uint64_u *)&g_1424fd270 && a3 != *(uint64_u *)&g_1424fd278 && a3 != *(uint64_u *)&g_1424fd280 && a3 != *(uint64_u *)&g_1424fd288 && a3 != *(uint64_u *)&g_1424fd290 && a3 != *(uint64_u *)&g_1424fd298) {
        v10 = this->f0x1d0_32;
        this->f0x1d0_32 = ((v10 ^ v9) & 1) ^ v10;
    }
    if ((*(uint8_t *)(*(uint64_u *)&g_1423d20c8 + 124) & 8) != 0) {
        v11 = this->f0x320_32;
        this->f0x320_32 = ((v11 ^ v9) & 1) ^ v11;
    }
    if ((uint32_t)this->vt->vf92(this, this->f0x1d4_64) /* likely */ != 0) {
        this->f0x1d0_32 = this->f0x1d0_32 | 1;
    }
    *(uint64_u *)shadow_0 = 84;
    this->f0x1d4_64 = *(uint64_u *)shadow_0;
    v12 = shadow_2;
    if (v12 == *(uint64_u *)&g_1424fd3c8 || v12 == *(uint64_u *)&g_1424fd3d0 || v12 == *(uint64_u *)&g_1424fd3d8 || v12 == *(uint64_u *)&g_1424fd3e0) {
        v13 = this->f0x368_64;
        if (v8 != 0) {
            if (v12 != v13) {
                return 1;
            }
            *(uint64_u *)shadow_0 = 0;
            this->f0x368_64 = 0;
            goto L_140e42ea8;
        }
        if (v13 != 0) {
            return 1;
        }
        this->f0x368_64 = v12;
    } else if (v8 != 0) goto L_140e42ea8;
    v14 = this->f0x100_64;
    v15 = v14 + ((int64_t)(int32_t)this->f0x108_32 << 3);
    v16 = (void *)v14;
    while ((uint64_t)v16 < v15) {
        if (*(uint64_u *)v16 != v12) goto continue_140e42c8c;
        if ((uint32_t)(((uint64_t)v16 - v14) >> 3) == -1) break;
        v17 = (struct s_140e42a90_35 *)sub_1403ab3f0(this, &local_50, 0);
        if (v17->f0x8_32 == 0) {
            v18 = (uint64_t)&g_141a682c0;
        } else {
            v18 = v17->f0x0_64;
        }
        v19 = (struct s_140e42a90_36 *)sub_1403c4d50(&shadow_2, &local_70);
        if (v19->f0x8_32 == 0) {
            v20 = (uint64_t)&g_141a682c0;
        } else {
            v20 = v19->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 649, u"Received pressed event for key %s that was already pressed (%s)", v20, v18) /* likely */;
        local_68 = 0;
        v21 = local_70;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            local_70 = 0;
        }
        local_48 = 0;
        goto L_b85;
    continue_140e42c8c:
        v16 = v16 + 8;
    }
    sub_1403a7600((void *)this + 256, &shadow_2);
    goto L_b39;
L_140e42ea8:
    v22 = this->f0x118_32;
    if (v22 >= 1) {
        v23 = (void *)this->f0x110_64;
        v24 = 0;
        do {
            if (*(uint64_u *)v23 == v12) goto L_b76;
            v25 = v24 + 1;
            v23 = v23 + 8;
            v24 = v25;
        } while (v24 < v22);
    }
    v26 = v22 + 1;
    this->f0x118_32 = v26;
    v27 = this->f0x11c_32;
    if (v26 <= v27) {
        *(uint64_u *)(this->f0x110_64 + ((int64_t)v22 << 3)) = v12;
    } else {
        v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 8);
        this->f0x11c_32 = v28;
        v29 = this->f0x110_64;
        if (v29 != 0 || (int32_t)v28 >= 1) {
            this->f0x110_64 = sub_140324c10(v29, (uint32_t)(v28 << 3), 8) /* likely */;
        }
        v30 = shadow_2;
        *(uint64_u *)(this->f0x110_64 + ((int64_t)v22 << 3)) = v30;
    }
L_b76:
    if ((uint32_t)sub_14030d350((void *)this + 256, &shadow_2) == 0) {
        v31 = (struct s_140e42a90_37 *)sub_1403ab3f0(this, &local_50, 0);
        if (v31->f0x8_32 == 0) {
            v32 = (uint64_t)&g_141a682c0;
        } else {
            v32 = v31->f0x0_64;
        }
        v33 = (struct s_140e42a90_38 *)sub_1403c4d50(&shadow_2, &local_70);
        if (v33->f0x8_32 == 0) {
            v34 = (uint64_t)&g_141a682c0;
        } else {
            v34 = v33->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 649, u"Received released event for key %s but key was never pressed (%s)", v34, v32) /* likely */;
        local_68 = 0;
        v35 = local_70;
        if (v35 == 0) {
            local_48 = 0;
        } else {
            sub_140324820(v35) /* likely */;
            local_70 = 0;
            local_48 = 0;
        }
    L_b85:
        v36 = local_50;
        if (v36 == 0) {
            return 0;
        }
        sub_140324820(v36) /* likely */;
        return 0;
    }
L_b39:
    this->f0x120_32 = a2;
    this->f0x124_8 = v8;
    this->f0x128_64 = 0;
    this->f0x360_64 = shadow_2;
    if ((uint32_t)AK__WriteBytesCount__Bytes() != 0) {
        return 1;
    }
    v37 = *(uint32_u *)&g_142515458;
    if (((uint8_t)v37 & 1) == 0) {
        *(uint32_u *)&g_142515458 = v37 | 1;
        *(uint64_u *)&g_142515448 = 0;
        *(uint64_u *)&g_142515450 = 0;
        atexit(sub_141a496a0);
    }
    v38 = this->f0x370_64;
    if (v38 != 0 && shadow_2 != v38) {
        *(uint32_u *)&g_142515450 = 0;
        if (*(int32_u *)&g_142515454 <= -1) {
            *(uint32_u *)&g_142515454 = 0;
            v39 = *(uint64_u *)&g_142515448;
            if (v39 != 0) {
                *(uint64_u *)&g_142515448 = sub_140324c10(v39, 0, 8) /* likely */;
            }
        }
        v40 = (struct s_140e42a90_34 *)this->f0x3b0_64;
        v41 = (int64_t)(int32_t)this->f0x3b8_32 * 44 + (uint64_t)v40;
        while ((uint64_t)v40 != v41) {
            if (v40->f0x8_64 != this->f0x370_64) goto continue_b90;
            if (sub_140e35710(this, v40) == 0) goto continue_b90;
            v42 = *(uint32_u *)&g_142515450;
            v43 = v42 + 1;
            *(uint32_u *)&g_142515450 = v43;
            v44 = *(uint32_u *)&g_142515454;
            if (v43 <= v44) {
                v45 = *(ptr_u *)&g_142515448;
            } else {
                v46 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 8);
                *(uint32_u *)&g_142515454 = v46;
                v45 = *(ptr_u *)&g_142515448;
                if (v45 != NULL || (int32_t)v46 >= 1) {
                    v45 = (void *)sub_140324c10(v45, (uint32_t)(v46 << 3), 8) /* likely */;
                    *(ptr_u *)&g_142515448 = v45;
                }
            }
            *(ptr_u *)(v45 + ((int64_t)v42 << 3)) = v40;
        continue_b90:
            v40 = (void *)v40 + 44;
        }
        v47 = (void *)this + 960;
        if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x400) != 0) {
            v48 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
            if (v48 != NULL && *(uint8_t *)(v48->f0x128_64 + (v1 << 3)) == 1) {
                v47 = (void *)this + 976;
            }
        }
        v49 = (struct s_140e42a90_43 *)v47->f0x0_64;
        v50 = (int64_t)(int32_t)v47->f0x8_32 * 44 + (uint64_t)v49;
        while ((uint64_t)v49 != v50) {
            if (v49->f0x8_64 != this->f0x370_64) goto continue_b105;
            if (sub_140e35710(this, v49) == 0) goto continue_b105;
            v51 = *(uint32_u *)&g_142515450;
            v52 = v51 + 1;
            *(uint32_u *)&g_142515450 = v52;
            v53 = *(uint32_u *)&g_142515454;
            if (v52 <= v53) {
                v54 = *(ptr_u *)&g_142515448;
            } else {
                v55 = sub_1402d7bd0((uint32_t)v52, (uint32_t)v53, 8);
                *(uint32_u *)&g_142515454 = v55;
                v54 = *(ptr_u *)&g_142515448;
                if (v54 != NULL || (int32_t)v55 >= 1) {
                    v54 = (void *)sub_140324c10(v54, (uint32_t)(v55 << 3), 8) /* likely */;
                    *(ptr_u *)&g_142515448 = v54;
                }
            }
            *(ptr_u *)(v54 + ((int64_t)v51 << 3)) = v49;
        continue_b105:
            v49 = (void *)v49 + 44;
        }
        v56 = *(uint32_u *)&g_142515450 - 1;
        if (v56 >= 0) {
            v57 = v56;
            do {
                v58 = *(uint64_u *)(*(uint64_u *)&g_142515448 + (v57 << 3)) + 40;
                *(uint32_u *)v58 = *(uint32_u *)v58 & 0xfffffffe;
                v57 = v57 - 1;
            } while (v57 > -1);
        }
    }
    *(uint32_u *)&g_142515450 = 0;
    if (*(int32_u *)&g_142515454 <= -1) {
        *(uint32_u *)&g_142515454 = 0;
        v59 = *(uint64_u *)&g_142515448;
        if (v59 != 0) {
            *(uint64_u *)&g_142515448 = sub_140324c10(v59, 0, 8) /* likely */;
        }
    }
    v60 = v9 == 0;
    v61 = (void *)this + (v60 ? (uint32_t)944 : 960);
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x400) != 0 && !v60) {
        v62 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
        if (v62 != NULL && *(uint8_t *)(v62->f0x128_64 + (v1 << 3)) == 1) {
            v61 = (void *)this + 976;
        }
    }
    v63 = (struct s_140e42a90_49 *)v61->f0x0_64;
    v64 = (int64_t)(int32_t)v61->f0x8_32 * 44 + (uint64_t)v63;
    while ((uint64_t)v63 != v64) {
        if (v63->f0x8_64 != shadow_2) goto continue_b127;
        if (sub_140e35710(this, v63) == 0) goto continue_b127;
        v65 = *(uint32_u *)&g_142515450;
        v66 = v65 + 1;
        *(uint32_u *)&g_142515450 = v66;
        v67 = *(uint32_u *)&g_142515454;
        if (v66 <= v67) {
            v68 = *(ptr_u *)&g_142515448;
        } else {
            v69 = sub_1402d7bd0((uint32_t)v66, (uint32_t)v67, 8);
            *(uint32_u *)&g_142515454 = v69;
            v68 = *(ptr_u *)&g_142515448;
            if (v68 != NULL || (int32_t)v69 >= 1) {
                v68 = (void *)sub_140324c10(v68, (uint32_t)(v69 << 3), 8) /* likely */;
                *(ptr_u *)&g_142515448 = v68;
            }
        }
        *(ptr_u *)(v68 + ((int64_t)v65 << 3)) = v63;
    continue_b127:
        v63 = (void *)v63 + 44;
    }
    if (*(uint32_u *)&g_142515450 == 0) {
        this->f0x124_8 = v8;
        sub_1409d4a10(this, &local_60, &shadow_2);
        v70 = *(uint32_u *)local_58;
        if ((v70 == 0 ? 0 : v70 - 1) == 0) {
            v71 = 0;
        } else {
            sub_1409d1f50(this, v70 != 0 ? local_60 : (uint64_t)&g_141a682c0, *(uint64_u *)&g_1422b1420) /* likely */;
            v71 = 1;
        }
        *(uint64_u *)local_58 = 0;
        v72 = local_60;
        if (v72 != 0) {
            sub_140324820(v72) /* likely */;
        }
        return v71;
    }
    this->f0x320_32 = this->f0x320_32 & 0xfffffffb;
    local_78 = 0;
    if (*(int32_u *)&g_142515450 < 1) {
        return 1;
    }
    local_70 = 0;
    v73 = 0;
    for (;;) {
        if ((this->f0x320_8 & 4) != 0) {
            return 1;
        }
        v74 = *(ptr_u *)(*(uint64_u *)&g_142515448 + (v73 << 3));
        v75 = v74->f0x11_8;
        v76 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
        v77 = shadow_3;
        v78 = v77 != 0;
        if (v78) {
            v74->f0x24_32 = v76;
        } else {
            v74->f0x20_32 = v76;
        }
        if (v75 != 0) {
            if (v75 != 1) {
                if (v75 != 2) {
                    if (v75 != 3) {
                        if (v75 != 4 || v78) goto continue_b200;
                        v79 = v74->f0x28_32;
                        v80 = (v79 & 2) == 0;
                        v74->f0x28_32 = (v80 ? (uint32_t)2 : 0) | (v79 & 0xfffffffd);
                        v81 = (struct s_140e42a90_51 *)sub_140e35710(this, v74);
                        if (v81 == NULL || (v82 = v81->f0x28_32, (v82 == 0 ? 0 : v82 - 1) == 0)) goto continue_b200;
                        this->f0x124_8 = !v80;
                        goto L_b196;
                    }
                    v83 = v74->f0x28_32;
                    v84 = v83 & 1;
                    if (v78) {
                        if (v84 != 0) goto continue_b200;
                        if (!(this->f0x3e0_f32 >= v74->f0x24_f32 - v74->f0x20_f32)) goto continue_b200;
                        v74->f0x28_32 = v83 | 1;
                        this->f0x370_64 = shadow_2;
                        goto continue_b200;
                    }
                    if (v84 == 0) goto continue_b200;
                    v74->f0x28_32 = v83 & 0xfffffffe;
                    if (!(this->f0x3e4_f32 >= v74->f0x20_f32 - v74->f0x24_f32)) goto continue_b200;
                    v85 = (struct s_140e42a90_53 *)sub_140e35710(this, v74);
                    if (v85 != NULL) {
                        v86 = v85->f0x28_32;
                        if ((v86 == 0 ? 0 : v86 - 1) != 0) {
                            this->f0x124_8 = v77;
                            if (v85->f0x28_32 == v77) {
                                v87 = (uint64_t)&g_141a682c0;
                                sub_1409d1f50(this, v87, *(uint64_u *)&g_1422b1420) /* likely */;
                            } else {
                                v88 = v85->f0x20_64;
                                sub_1409d1f50(this, v88, *(uint64_u *)&g_1422b1420) /* likely */;
                            }
                        }
                    }
                } else {
                    if (!v78) {
                        v89 = this->f0x3f0_32;
                        if (v89 >= 1) {
                            v90 = (void *)this->f0x3e8_64;
                            v91 = 0;
                            do {
                                if (*(uint64_u *)v90 == (uint64_t)v74) goto continue_b200;
                                v92 = v91 + 1;
                                v90 = v90 + 8;
                                v91 = v92;
                            } while (v91 < v89);
                        }
                        v93 = v89 + 1;
                        this->f0x3f0_32 = v93;
                        v94 = this->f0x3f4_32;
                        if (v93 > v94) {
                            v95 = sub_1402d7bd0((uint32_t)v93, (uint32_t)v94, 8);
                            this->f0x3f4_32 = v95;
                            v96 = this->f0x3e8_64;
                            if (v96 != 0 || (int32_t)v95 >= 1) {
                                this->f0x3e8_64 = sub_140324c10(v96, (uint32_t)(v95 << 3), 8) /* likely */;
                            }
                        }
                        *(ptr_u *)(this->f0x3e8_64 + ((int64_t)v89 << 3)) = v74;
                        goto continue_b200;
                    }
                    v97 = this->f0x3e8_64;
                    v98 = this->f0x3f0_32;
                    v99 = v97 + ((int64_t)v98 << 3);
                    if (v97 < v99) {
                        v100 = (void *)v97;
                        while (*(uint64_u *)v100 != (uint64_t)v74) {
                            v100 = v100 + 8;
                            if ((uint64_t)v100 >= v99) goto L_b148;
                        }
                        if ((uint32_t)(((uint64_t)v100 - v97) >> 3) != -1) {
                            if (v98 == 0) goto continue_b200;
                            *(uint32_u *)shadow_0 = 0;
                            v101 = 0;
                            v102 = 0;
                            v103 = *(uint64_u *)v97 != (uint64_t)v74;
                            v104 = 0;
                            do {
                                v105 = v101 + 1;
                                v102 = v102 + 1;
                                if (v102 < v98) {
                                    v106 = (void *)(this->f0x3e8_64 + (v102 << 3));
                                    while (v103 == (*(uint64_u *)v106 != (uint64_t)v74)) {
                                        v105 = v105 + 1;
                                        v102 = v102 + 1;
                                        if (v102 >= v98) break;
                                        v106 = v106 + 8;
                                    }
                                }
                                v107 = v105 - v101;
                                if (v103 == 0) goto continue_b177;
                                if ((uint32_t)v104 != (uint32_t)v101) {
                                    v108 = this->f0x3e8_64;
                                    memmove(v108 + ((int64_t)(int32_t)v104 << 3), v108 + ((int64_t)v101 << 3), (int64_t)v107 << 3, v104) /* likely */;
                                    v104 = *(uint32_u *)shadow_0;
                                }
                                v109 = (uint32_t)v104 + v107;
                                *(uint32_u *)shadow_0 = v109;
                                v104 = v109;
                            continue_b177:
                                v101 = v105;
                                v103 = v103 ^ 1;
                            } while (v102 < v98);
                            this->f0x3f0_32 = v104;
                            goto continue_b200;
                        }
                    }
                }
            } else {
                if (v77 == 0) goto continue_b200;
                if (!(this->f0x3e0_f32 >= v74->f0x24_f32 - v74->f0x20_f32)) goto continue_b200;
                v110 = (struct s_140e42a90_52 *)sub_140e35710(this, v74);
                if (v110 != NULL) {
                    v111 = v110->f0x28_32;
                    if ((v111 == 0 ? 0 : v111 - 1) != 0) {
                        this->f0x124_8 = 0;
                        if (v110->f0x28_32 == 0) {
                            v112 = (uint64_t)&g_141a682c0;
                            sub_1409d1f50(this, v112, *(uint64_u *)&g_1422b1420) /* likely */;
                        } else {
                            v113 = v110->f0x20_64;
                            sub_1409d1f50(this, v113, *(uint64_u *)&g_1422b1420) /* likely */;
                        }
                    }
                }
            }
        L_b148:
            v81 = (struct s_140e42a90_51 *)sub_140e35710(this, v74);
            if (v81 == NULL || (v114 = v81->f0x28_32, (v114 == 0 ? 0 : v114 - 1) == 0)) goto continue_b200;
            this->f0x124_8 = 1;
        } else {
            v81 = (struct s_140e42a90_51 *)sub_140e35710(this, v74);
            if (v81 == NULL || (v115 = v81->f0x28_32, (v115 == 0 ? 0 : v115 - 1) == 0)) goto continue_b200;
            v116 = v77 == 0;
            this->f0x124_8 = !v116;
        }
    L_b196:
        if (v81->f0x28_32 == 0) {
            v117 = (uint64_t)&g_141a682c0;
            sub_1409d1f50(this, v117, *(uint64_u *)&g_1422b1420) /* likely */;
        } else {
            v118 = v81->f0x20_64;
            sub_1409d1f50(this, v118, *(uint64_u *)&g_1422b1420) /* likely */;
        }
    continue_b200:
        v119 = local_78 + 1;
        local_78 = v119;
        v73 = local_70 + 1;
        local_70 = v73;
        if (v119 >= *(int32_u *)&g_142515450) {
            return 1;
        }
    }
}
