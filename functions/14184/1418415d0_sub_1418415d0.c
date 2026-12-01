/* sub_1418415d0 @ 0x1418415d0
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpJoint.cpp
 * 1402 bytes, 38 blocks, 320 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff274
 * calls:
 *   0x141841649 sub_141773460
 *   0x141841665 (indirect)
 *   0x14184169b sub_141748260
 *   0x1418416b9 sub_141821590
 *   0x1418416d2 sub_141821590
 *   0x1418416eb (indirect)
 *   0x1418416f4 (indirect)
 *   0x141841713 (indirect)
 *   0x14184171c (indirect)
 *   0x14184173e (indirect)
 *   0x141841763 (indirect)
 *   0x14184177b (indirect)
 *   0x141841797 (indirect)
 *   0x1418417f2 (indirect)
 *   0x141841810 (indirect)
 *   0x141841830 (indirect)
 *   0x14184187a (indirect)
 *   0x1418418c1 sub_14081b280
 *   0x1418418da (indirect)
 *   0x141841a7f (indirect)
 *   0x141841a9b (indirect)
 *   0x141841ae0 sub_141748260
 *   0x141841af0 sub_1417734d0
 * structure: 17 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208bcb0 "..\\..\\Physics\\src\\NpJoint.cpp"
 *   0x14208bec0 "NpJoint::addLimitPlane"
 *   0x14208bee0 "Joint::addLimitPlane: Joint is broken. Broken joints can't b..."
 *   0x14208bf2c "Limit"
 *   0x14208bf34 "Plane"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: i8@rax sub_1418415d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418415d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418415d0_2) == 12, "");

struct s_1418415d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418415d0_1) == 12, "");

struct s_1418415d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1418415d0_32 * */
    uint64_t f0x28_64; /* struct s_1418415d0_32 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418415d0_0) == 68, "");

struct s_1418415d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418415d0_32) == 72, "");

struct s_1418415d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418415d0_33) == 40, "");

struct s_1418415d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418415d0_34) == 40, "");

struct s_1418415d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418415d0_35) == 40, "");

struct s_1418415d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418415d0_36) == 40, "");

struct s_1418415d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418415d0_37) == 48, "");

struct s_1418415d0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418415d0_38) == 12, "");

struct s_1418415d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418415d0_39) == 40, "");

// 0x1418415d0 sub_1418415d0 (1402 bytes)
// likely: the result (heuristic)
int8_t sub_1418415d0(struct s_1418415d0_0 *a1, struct s_1418415d0_1 *a2, struct s_1418415d0_2 *a3, float a4)
{
    void *v1, *v3, *v7, *v9, *v11, *v12, *v14, *v15, *v30, *v49;
    uint8_t v2;
    struct s_1418415d0_32 *v4, *v5, *v16, *v24, *v25;
    struct s_1418415d0_33 *v6;
    struct s_1418415d0_34 *v8;
    struct s_1418415d0_35 *v10;
    struct s_1418415d0_36 *v13;
    float v17, v18, v19, v20, v21, v22, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48;
    struct s_1418415d0_37 *v23;
    uint128_t v26, v27;
    struct s_1418415d0_38 *v28;
    struct s_1418415d0_39 *v29;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint32_t local_138;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[16];
    uint8_t local_f0[56];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    local_108 = 0xfffffffffffffffe;
    local_110 = 0;
    if ((uint8_t)sub_141773460(a1->f0x8_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpJoint.cpp", 314, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpJoint::addLimitPlane") /* likely */;
        v1 = NULL;
        v2 = 0;
    } else {
        v1 = (void *)a1->f0x8_64;
        local_110 = (uint64_t)v1;
        v3 = (void *)a1->f0x30_64;
        if ((uint32_t)VCALL(v3, 22)(v3) /* likely */ != 2) {
            v4 = (struct s_1418415d0_32 *)a1->f0x20_64;
            if (v4 != NULL && v4->f0x40_64 != 0) {
                sub_141821590((void *)v4 + 40);
            }
            v5 = (struct s_1418415d0_32 *)a1->f0x28_64;
            if (v5 != NULL && v5->f0x40_64 != 0) {
                sub_141821590((void *)v5 + 40);
            }
            v6 = *(ptr_u *)&g_1425578c8;
            if (v6 == NULL) {
                __trap("bp");
            }
            v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
            if ((uint8_t)VCALL(v7, 3)(v7) /* likely */ != 0) {
                v8 = *(ptr_u *)&g_1425578c8;
                if (v8 == NULL) {
                    __trap("bp");
                }
                v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
                if (((uint8_t)VCALL(v9, 20)(v9) /* likely */ & 0x10) != 0) {
                    v10 = *(ptr_u *)&g_1425578c8;
                    if (v10 == NULL) {
                        __trap("bp");
                    }
                    v11 = (void *)VCALL(&v10->f0x20_64, 6)((void *)v10 + 32) /* likely */;
                    v12 = (void *)a1 + 1;
                    VCALL(v11, 5)(v11, v12 + a1->f0x40_32, 0, "Limit", 16) /* likely */;
                    v13 = *(ptr_u *)&g_1425578c8;
                    if (v13 == NULL) {
                        __trap("bp");
                    }
                    v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
                    VCALL(v14, 7)(v14, a1, v12 + a1->f0x40_32, 16) /* likely */;
                    *(uint64_u *)local_158 = 0x3f800000;
                    *(uint64_u *)&local_158[8] = 0;
                    *(uint64_u *)local_148 = 0x3f800000;
                    *(uint64_u *)&local_148[8] = 0;
                    shadow_0 = 0x3f800000;
                    local_178 = 0;
                    local_174 = 0;
                    local_170 = 0;
                    v15 = (void *)a1->f0x30_64;
                    if ((uint8_t)VCALL(v15, 35)(v15, local_100) /* likely */ == 0) {
                        v16 = (struct s_1418415d0_32 *)a1->f0x28_64;
                        if (v16 == NULL) {
                            v17 = 0.0f;
                            v18 = 0.0f;
                            v19 = 0.0f;
                            v20 = 0.0f;
                            v21 = 0.0f;
                            v22 = 0.0f;
                            goto L_b27;
                        }
                        v23 = (struct s_1418415d0_37 *)VCALL(v16, 9)(v16, local_f0) /* likely */;
                        local_138 = v23->f0x20_32;
                        v24 = (struct s_1418415d0_32 *)a1->f0x28_64;
                    } else {
                        v25 = (struct s_1418415d0_32 *)a1->f0x20_64;
                        if (v25 == NULL) {
                            v17 = 0.0f;
                            v18 = 0.0f;
                            v19 = 0.0f;
                            v20 = 0.0f;
                            v21 = 0.0f;
                            v22 = 0.0f;
                            goto L_b27;
                        }
                        v23 = (struct s_1418415d0_37 *)VCALL(v25, 9)(v25, local_f0) /* likely */;
                        local_138 = v23->f0x20_32;
                        v24 = (struct s_1418415d0_32 *)a1->f0x20_64;
                    }
                    v20 = v23->f0x2c_f32;
                    v21 = v23->f0x28_f32;
                    v22 = v23->f0x24_f32;
                    v26 = *(uint128_u *)((void *)v23 + 16);
                    v27 = *(uint128_u *)v23;
                    local_178 = as_u32(v20);
                    local_174 = as_u32(v21);
                    local_170 = as_u32(v22);
                    *(uint128_u *)local_148 = v26;
                    *(uint128_u *)local_158 = v27;
                    v28 = (struct s_1418415d0_38 *)VCALL(v24, 10)(v24, &local_168) /* likely */;
                    shadow_0 = local_138;
                    v17 = v28->f0x8_f32;
                    v18 = v28->f0x4_f32;
                    v19 = v28->f0x0_f32;
                L_b27:
                    local_168 = a2->f0x0_32;
                    local_164 = a2->f0x4_32;
                    local_160 = a2->f0x8_32;
                    sub_14081b280(&local_168);
                    v29 = *(ptr_u *)&g_1425578c8;
                    if (v29 == NULL) {
                        __trap("bp");
                    }
                    v30 = (void *)VCALL(&v29->f0x20_64, 6)((void *)v29 + 32) /* likely */;
                    v31 = as_f32(local_160) + v17 - v20;
                    v32 = as_f32(local_164) + v18 - v21;
                    v33 = as_f32(local_168) + v19 - v22;
                    v34 = *(float_u *)&local_158[12];
                    v35 = *(float_u *)local_158;
                    v36 = *(float_u *)&local_148[8];
                    v37 = v34 * v32 + v35 * v33 + v36 * v31;
                    v38 = *(float_u *)local_148;
                    v39 = *(float_u *)&local_158[4];
                    v40 = *(float_u *)&local_148[12];
                    v41 = v38 * v32 + v39 * v33 + v40 * v31;
                    v42 = *(float_u *)&local_148[4];
                    v43 = *(float_u *)&local_158[8];
                    v44 = as_f32(shadow_0);
                    v45 = v42 * v32 + v43 * v33 + v44 * v31;
                    v46 = a3->f0x8_f32 - as_f32(local_178);
                    v47 = a3->f0x4_f32 - as_f32(local_174);
                    v48 = a3->f0x0_f32 - as_f32(local_170);
                    local_120 = as_u32(v37);
                    local_11c = as_u32(v41);
                    local_118 = as_u32(v45);
                    local_114 = as_u32((v39 * v48 + v38 * v47 + v40 * v46) * v41 + (v35 * v48 + v34 * v47 + v36 * v46) * v37 + (v43 * v48 + v42 * v47 + v44 * v46) * v45) ^ 0x80000000;
                    VCALL(v30, 15)(v30, &local_120, v12 + a1->f0x40_32, 1, "Plane", 16) /* likely */;
                }
            }
            a1->f0x40_32 = a1->f0x40_32 + 1;
            v49 = (void *)a1->f0x30_64;
            v2 = (uint8_t)VCALL(v49, 36)(v49, a2, a3, shadow_3) /* likely */ != 0;
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpJoint.cpp", 315, 0, "Joint::addLimitPlane: Joint is broken. Broken joints can't be manipulated!");
            v2 = 0;
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return v2;
}
