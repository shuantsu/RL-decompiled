/* class_142094140::vf95 @ 0x1418796b0
 * name: class_142094140::vf95 (vtable); C name class_142094140__vf95
 * 1733 bytes, 49 blocks, 414 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141879724 sub_1417bd820
 *   0x14187975f sub_1417bd820
 *   0x1418797a1 sub_1417bd820
 *   0x1418797e5 sub_14185de70
 *   0x141879818 sub_1417630a0
 *   0x141879844 sub_141771df0
 *   0x141879858 sub_141771df0
 *   0x141879868 sub_141779e20
 *   0x14187993b void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14187995b sub_14185de70
 *   0x14187996d sub_141771df0
 *   0x141879981 sub_141771df0
 *   0x141879990 sub_141779e20
 *   0x141879a11 sub_14177ad10
 *   0x141879a26 sub_14177ace0
 *   0x141879a50 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141879aa8 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141879ac9 sub_14185de70
 *   0x141879ada sub_141771df0
 *   0x141879aef sub_141771df0
 *   0x141879afe sub_141779e20
 *   0x141879b7f sub_14177ad10
 *   0x141879b94 sub_14177ace0
 *   0x141879bbf void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141879c17 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141879c38 sub_14185de70
 *   0x141879c49 sub_141771df0
 *   0x141879c5e sub_141771df0
 *   0x141879c6d sub_141779e20
 *   0x141879cf1 sub_14177ad10
 *   0x141879d06 sub_14177ace0
 *   0x141879d2e void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141879d49 __security_check_cookie
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * class: class_142094140 (slot 95, overrides _purecall) [likely]
 * vtable slots:
 *   slot 95 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: i32@rax class_142094140__vf95(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i8 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418796b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418796b0_2) == 36, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_1418796b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418796b0_32) == 48, "");

struct s_1418796b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418796b0_33) == 36, "");

struct s_1418796b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1418796b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418796b0_34) == 144, "");

struct s_1418796b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418796b0_35) == 16, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418796b0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418796b0_36) == 12, "");

struct s_1418796b0_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418796b0_37) == 12, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418796b0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418796b0_38) == 12, "");

struct s_1418796b0_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418796b0_39) == 12, "");

struct s_1418796b0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418796b0_40) == 12, "");

struct s_1418796b0_41 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418796b0_41) == 12, "");

struct s_1418796b0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418796b0_42) == 12, "");

// 0x1418796b0 class_142094140__vf95 (1733 bytes)
// likely: the result (heuristic)
int32_t class_142094140__vf95(struct class_142094140 *this, struct s_141771df0_0 *a2, struct s_1418796b0_2 *a3, uint64_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1, v17, v19, v28, v30, v40;
    uint128_t v2, v3;
    struct s_1418796b0_33 *v4;
    struct s_1418796b0_32 *v5;
    struct s_1418796b0_34 *v6;
    uint64_t v7, v16, v18;
    struct s_1418796b0_35 *v8;
    struct s_141771df0_1 *v9;
    struct s_1418796b0_36 *v10;
    float v11, v12, v13, v14, v15, v22, v23, v24, v25, v26, v33, v34, v35, v36, v37, v43, v44, v45, v46,
        v47;
    struct s_141771df0_1 *v20;
    struct s_1418796b0_37 *v21;
    struct s_1418796b0_38 *v27;
    void *v29, *v39, *v49;
    struct s_141771df0_1 *v31;
    struct s_1418796b0_39 *v32;
    struct s_1418796b0_40 *v38;
    struct s_141771df0_1 *v41;
    struct s_1418796b0_41 *v42;
    struct s_1418796b0_42 *v48;
    uint64_t local_158;
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint32_t local_f0;
    uint8_t local_ec[12];
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d0[16];
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[12];
    uint8_t local_a4[12];
    uint8_t local_98[16];

    local_b8 = 0xfffffffffffffffe;
    local_c0 = a4;
    v1 = a5;
    local_f0 = v1;
    if (a6 == 0) {
        *(uint64_u *)local_100 = 0;
        if (a7 == 0) {
            *(uint64_u *)local_108 = 0x3f800000;
            v2 = 0x3f800000;
            v3 = 0x3f800000;
        } else {
            *(uint32_u *)&local_108[4] = 0;
            v4 = (struct s_1418796b0_33 *)sub_1417bd820(this);
            v3 = *(uint128_u *)v4;
            v2 = *(uint128_u *)((void *)v4 + 16);
            *(uint32_u *)local_108 = v4->f0x20_32;
        }
        local_118 = v2;
        local_128 = v3;
    } else {
        if (a7 == 0) {
            local_128 = 0x3f800000;
            local_118 = 0x3f800000;
            *(uint32_u *)local_108 = 0x3f800000;
            v5 = (struct s_1418796b0_32 *)sub_1417bd820(this);
        } else {
            v5 = (struct s_1418796b0_32 *)sub_1417bd820(this);
            local_128 = *(uint128_u *)v5;
            local_118 = *(uint128_u *)((void *)v5 + 16);
            *(uint32_u *)local_108 = v5->f0x20_32;
        }
        *(uint32_u *)&local_108[4] = v5->f0x24_32;
        *(uint32_u *)local_100 = v5->f0x28_32;
        *(uint32_u *)&local_100[4] = v5->f0x2c_32;
    }
    sub_14185de70(this->f0x1d8_64, a2, v1, &local_128);
    if (a3 == NULL && a4 == 0) {
        return 0;
    }
    v6 = (struct s_1418796b0_34 *)this->f0x1d8_64;
    v7 = v6->f0x88_64;
    if (v7 == 1) {
        v8 = NULL;
    } else {
        if (v7 == 0) {
            sub_1417630a0((void *)v6 + 8);
        }
        v8 = (struct s_1418796b0_35 *)v6->f0x88_64;
        if (v8 == NULL) {
            v6->f0x88_64 = 1;
            v8 = NULL;
        }
    }
    v9 = (struct s_141771df0_1 *)sub_141771df0(a2, &local_148, (void *)a2 + 24);
    v10 = (struct s_1418796b0_36 *)sub_141779e20(sub_141771df0(a2, local_d0, (void *)a2 + 12), local_138, v9);
    v11 = v10->f0x4_f32;
    v12 = v10->f0x0_f32;
    v13 = v10->f0x8_f32;
    v14 = v12 * v12 + v11 * v11 + v13 * v13;
    if (f32_lessgreater(v14, 0.0f)) {
        v15 = 1.0f / f32_sqrt(v14);
        v10->f0x0_f32 = v12 * v15;
        v10->f0x4_f32 = v11 * v15;
        v10->f0x8_f32 = v13 * v15;
    }
    v16 = v10->f0x0_64;
    local_e0 = v16;
    v17 = v10->f0x8_32;
    local_d8 = v17;
    v18 = v8->f0x8_64 + (uint64_t)local_f0 * 12;
    v19 = *(uint32_u *)v18;
    if ((v19 >> 29) & 1) {
        if ((v19 & 0x1fffffff) != 0x1fffffff) {
            local_158 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            eh_vector_constructor_iterator(local_b0, 12, 3, sub_1402d4060);
            sub_14185de70(this->f0x1d8_64, local_b0, *(uint32_u *)v18 & 0x1fffffff, &local_128);
            v20 = (struct s_141771df0_1 *)sub_141771df0(local_b0, local_138, local_98);
            v21 = (struct s_1418796b0_37 *)sub_141779e20(sub_141771df0(local_b0, local_d0, local_a4), local_ec, v20);
            v22 = v21->f0x4_f32;
            v23 = v21->f0x0_f32;
            v24 = v21->f0x8_f32;
            v25 = v23 * v23 + v22 * v22 + v24 * v24;
            if (f32_lessgreater(v25, 0.0f)) {
                v26 = 1.0f / f32_sqrt(v25);
                v21->f0x0_f32 = v23 * v26;
                v21->f0x4_f32 = v22 * v26;
                v21->f0x8_f32 = v24 * v26;
            }
            local_148 = v21->f0x0_64;
            local_140 = v21->f0x8_32;
            if (a3 != NULL) {
                v27 = (struct s_1418796b0_38 *)sub_14177ace0(sub_14177ad10(&local_e0, local_ec, &local_148), local_138, 0.5f);
                a3->f0x0_64 = v27->f0x0_64;
                a3->f0x8_32 = v27->f0x8_32;
            }
            eh_vector_destructor_iterator(local_b0, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
            v28 = 1;
        } else if (a3 == NULL) {
            v28 = 17;
        } else {
            a3->f0x0_64 = v16;
            a3->f0x8_32 = v17;
            v28 = 17;
        }
    } else {
        v28 = 0;
    }
    v29 = (void *)(v18 + 8);
    v30 = *(uint32_u *)v29;
    if ((v30 >> 29) & 1) {
        if ((v30 & 0x1fffffff) != 0x1fffffff) {
            local_158 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            eh_vector_constructor_iterator(local_b0, 12, 3, sub_1402d4060);
            sub_14185de70(this->f0x1d8_64, local_b0, *(uint32_u *)v29 & 0x1fffffff, &local_128);
            v31 = (struct s_141771df0_1 *)sub_141771df0(local_b0, local_ec, local_98);
            v32 = (struct s_1418796b0_39 *)sub_141779e20(sub_141771df0(local_b0, local_138, local_a4), local_d0, v31);
            v33 = v32->f0x4_f32;
            v34 = v32->f0x0_f32;
            v35 = v32->f0x8_f32;
            v36 = v34 * v34 + v33 * v33 + v35 * v35;
            if (f32_lessgreater(v36, 0.0f)) {
                v37 = 1.0f / f32_sqrt(v36);
                v32->f0x0_f32 = v34 * v37;
                v32->f0x4_f32 = v33 * v37;
                v32->f0x8_f32 = v35 * v37;
            }
            local_148 = v32->f0x0_64;
            local_140 = v32->f0x8_32;
            if (a3 != NULL) {
                v38 = (struct s_1418796b0_40 *)sub_14177ace0(sub_14177ad10(&local_e0, local_ec, &local_148), local_138, 0.5f);
                a3->f0xc_64 = v38->f0x0_64;
                a3->f0x14_32 = v38->f0x8_32;
            }
            eh_vector_destructor_iterator(local_b0, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
            v28 = v28 | 2;
        } else {
            v28 = v28 | 0x22;
            if (a3 != NULL) {
                a3->f0xc_64 = v16;
                a3->f0x14_32 = v17;
            }
        }
    }
    v39 = (void *)(v18 + 4);
    v40 = *(uint32_u *)v39;
    if ((v40 >> 29) & 1) {
        if ((v40 & 0x1fffffff) != 0x1fffffff) {
            local_158 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            eh_vector_constructor_iterator(local_b0, 12, 3, sub_1402d4060);
            sub_14185de70(this->f0x1d8_64, local_b0, *(uint32_u *)v39 & 0x1fffffff, &local_128);
            v41 = (struct s_141771df0_1 *)sub_141771df0(local_b0, local_ec, local_98);
            v42 = (struct s_1418796b0_41 *)sub_141779e20(sub_141771df0(local_b0, local_138, local_a4), local_d0, v41);
            v43 = v42->f0x4_f32;
            v44 = v42->f0x0_f32;
            v45 = v42->f0x8_f32;
            v46 = v44 * v44 + v43 * v43 + v45 * v45;
            if (f32_lessgreater(v46, 0.0f)) {
                v47 = 1.0f / f32_sqrt(v46);
                v42->f0x0_f32 = v47 * v44;
                v42->f0x4_f32 = v47 * v43;
                v42->f0x8_f32 = v47 * v45;
            }
            local_148 = v42->f0x0_64;
            local_140 = v42->f0x8_32;
            if (a3 != NULL) {
                v48 = (struct s_1418796b0_42 *)sub_14177ace0(sub_14177ad10(&local_e0, local_ec, &local_148), local_138, 0.5f);
                a3->f0x18_64 = v48->f0x0_64;
                a3->f0x20_32 = v48->f0x8_32;
            }
            eh_vector_destructor_iterator(local_b0, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
            v28 = v28 | 4;
        } else {
            v28 = v28 | 0x44;
            if (a3 != NULL) {
                a3->f0x18_64 = v16;
                a3->f0x20_32 = v17;
            }
        }
    }
    v49 = (void *)local_c0;
    if (v49 != NULL) {
        *(uint32_u *)v49 = v28;
    }
    return 0;
}
