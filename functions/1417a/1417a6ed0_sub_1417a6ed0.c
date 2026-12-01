/* sub_1417a6ed0 @ 0x1417a6ed0
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpPhysicsSDK.cpp
 * 1319 bytes, 52 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a6f03 (indirect)
 *   0x1417a6f0c (indirect)
 *   0x1417a6f5c (indirect)
 *   0x1417a6f62 sub_1417754e0
 *   0x1417a6f85 sub_140dd6340
 *   0x1417a6f9f (indirect)
 *   0x1417a6fbd (indirect)
 *   0x1417a6fd6 (indirect)
 *   0x1417a6ffe (indirect)
 *   0x1417a7017 (indirect)
 *   0x1417a7036 (indirect)
 *   0x1417a704f (indirect)
 *   0x1417a706e (indirect)
 *   0x1417a7087 (indirect)
 *   0x1417a70a6 (indirect)
 *   0x1417a70bf (indirect)
 *   0x1417a70d5 (indirect)
 *   0x1417a70ee (indirect)
 *   0x1417a7104 (indirect)
 *   0x1417a711d (indirect)
 *   0x1417a7133 (indirect)
 *   0x1417a714b (indirect)
 *   0x1417a7169 (indirect)
 *   0x1417a7174 sub_1417a8180
 *   0x1417a7194 (indirect)
 *   0x1417a71d2 sub_1417c1f60
 *   0x1417a71ec (indirect)
 *   0x1417a720a (indirect)
 *   0x1417a7252 sub_1417c1070
 *   0x1417a726c (indirect)
 *   0x1417a728a (indirect)
 *   0x1417a72e2 sub_1417dc3f0
 *   0x1417a72fc (indirect)
 *   0x1417a731a (indirect)
 *   0x1417a739a sub_141748260
 *   0x1417a73a7 sub_1417cfcd0
 *   0x1417a73e9 __security_check_cookie
 * structure: 26 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205beb0 "Version"
 *   0x142075de8 "..\\..\\Physics\\src\\NpPhysicsSDK.cpp"
 *   0x142076568 "NxPhysicsSDK"
 *   0x142076578 "Convex Meshes"
 *   0x142076588 "Height Fields"
 *   0x142076598 "Triangle Meshes"
 *   0x1420765a8 "NpPhysicsSDK::sendToVRD"
 *   0x1420765c0 "PhysicsSDK: %s: can not connect to the Visual Remote Debugge..."
 *   0x142076660 "v%u.%u.%u"
 * globals:
 *   0x1420756a0 g_1420756a0 addr
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: i64@rax sub_1417a6ed0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a6ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[128];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_0) == 224, "");

struct s_1417a6ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_32) == 40, "");

struct s_1417a6ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_33) == 40, "");

struct s_1417754e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417a6ed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_34) == 40, "");

struct s_1417a6ed0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_35) == 40, "");

struct s_1417a6ed0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_36) == 40, "");

struct s_1417a6ed0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_37) == 40, "");

struct s_1417a6ed0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_38) == 40, "");

struct s_1417a6ed0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_39) == 40, "");

struct s_1417a6ed0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_40) == 40, "");

struct s_1417a6ed0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_41) == 40, "");

struct s_1417a6ed0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_42) == 40, "");

struct s_1417c1f60_0; /* likely: accessed elsewhere (types.h) */

struct s_1417a6ed0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_43) == 40, "");

struct s_1417c1070_0; /* likely: accessed elsewhere (types.h) */

struct s_1417a6ed0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_44) == 40, "");

struct s_1417a6ed0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_45) == 40, "");

struct s_1417a6ed0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2000];
    uint8_t f0x7d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ed0_46) == 2001, "");

struct s_1417cfcd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a6ed0 sub_1417a6ed0 (1319 bytes)
// likely: the result (heuristic)
uint64_t sub_1417a6ed0(struct s_1417a6ed0_0 *a1)
{
    struct s_1417a6ed0_32 *v1;
    void *v2, *v6, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v21, *v23, *v24, *v28, *v29, *v34,
        *v39, *v44;
    uint64_t v3, v25, v30, v32, v37, v42, v47, v48;
    struct s_1417a6ed0_33 *v4;
    struct s_1417a6ed0_34 *v5;
    struct s_1417a6ed0_35 *v7;
    struct s_1417a6ed0_36 *v9;
    struct s_1417a6ed0_37 *v12;
    struct s_1417a6ed0_38 *v15;
    struct s_1417a6ed0_39 *v18;
    struct s_1417a6ed0_40 *v20;
    struct s_1417a6ed0_41 *v22;
    uint128_t v26;
    struct s_1417a6ed0_42 *v27;
    uint32_t v31, v35, v36, v40, v41, v45, v49;
    struct s_1417a6ed0_43 *v33;
    struct s_1417a6ed0_44 *v38;
    struct s_1417a6ed0_45 *v43;
    int64_t v46, v50;
    uint32_t local_c8;
    uint8_t local_b8[128];

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    v3 = VCALL(v2, 3)(v2) /* likely */;
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = *(ptr_u *)&g_1425578c8;
    if (v4 == NULL) {
        __trap("bp");
    }
    sub_1417754e0(VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */);
    sub_140dd6340(local_b8, "v%u.%u.%u", 2, 8, 4) /* likely */;
    v5 = *(ptr_u *)&g_1425578c8;
    if (v5 == NULL) {
        __trap("bp");
    }
    v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
    VCALL(v6, 5)(v6, a1, 0, "NxPhysicsSDK", 1) /* likely */;
    v7 = *(ptr_u *)&g_1425578c8;
    if (v7 == NULL) {
        __trap("bp");
    }
    v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
    VCALL(v8, 11)(v8, local_b8, a1, 1, "Version", 4) /* likely */;
    v9 = *(ptr_u *)&g_1425578c8;
    if (v9 == NULL) {
        __trap("bp");
    }
    v10 = (void *)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32) /* likely */;
    v11 = (void *)a1 + 1;
    VCALL(v10, 5)(v10, v11, 0, "Convex Meshes", 1) /* likely */;
    v12 = *(ptr_u *)&g_1425578c8;
    if (v12 == NULL) {
        __trap("bp");
    }
    v13 = (void *)VCALL(&v12->f0x20_64, 6)((void *)v12 + 32) /* likely */;
    v14 = (void *)a1 + 2;
    VCALL(v13, 5)(v13, v14, 0, "Height Fields", 1) /* likely */;
    v15 = *(ptr_u *)&g_1425578c8;
    if (v15 == NULL) {
        __trap("bp");
    }
    v16 = (void *)VCALL(&v15->f0x20_64, 6)((void *)v15 + 32) /* likely */;
    v17 = (void *)a1 + 3;
    VCALL(v16, 5)(v16, v17, 0, "Triangle Meshes", 1) /* likely */;
    v18 = *(ptr_u *)&g_1425578c8;
    if (v18 == NULL) {
        __trap("bp");
    }
    v19 = (void *)VCALL(&v18->f0x20_64, 6)((void *)v18 + 32) /* likely */;
    VCALL(v19, 7)(v19, a1, v11, 1) /* likely */;
    v20 = *(ptr_u *)&g_1425578c8;
    if (v20 == NULL) {
        __trap("bp");
    }
    v21 = (void *)VCALL(&v20->f0x20_64, 6)((void *)v20 + 32) /* likely */;
    VCALL(v21, 7)(v21, a1, v14, 1) /* likely */;
    v22 = *(ptr_u *)&g_1425578c8;
    if (v22 == NULL) {
        __trap("bp");
    }
    v23 = (void *)VCALL(&v22->f0x20_64, 6)((void *)v22 + 32) /* likely */;
    VCALL(v23, 7)(v23, a1, v17, 1) /* likely */;
    v24 = (void *)&g_1420756a0;
    v25 = 23;
    do {
        v26 = VCALL(a1, 3)(a1, *(uint32_u *)v24) /* likely */;
        v27 = *(ptr_u *)&g_1425578c8;
        local_c8 = v26;
        if (v27 == NULL) {
            __trap("bp");
        }
        v28 = (void *)VCALL(&v27->f0x20_64, 6)((void *)v27 + 32) /* likely */;
        v29 = *(ptr_u *)v28;
        v30 = sub_1417a8180(*(uint32_u *)v24);
        VTCALL(v29, 18)(v28, &local_c8, a1, 1, v30, 4) /* likely */;
        v24 = v24 + 4;
        v25 = v25 - 1;
    } while (v25 != 0);
    if ((uint32_t)((a1->f0xa8_64 - a1->f0xa0_64) >> 3) != 0) {
        v31 = 0;
        do {
            v32 = (uint64_t)v31 << 3;
            sub_1417c1f60(*(uint64_u *)(a1->f0xa0_64 + v32), 1, 0);
            v33 = *(ptr_u *)&g_1425578c8;
            if (v33 == NULL) {
                __trap("bp");
            }
            v34 = (void *)VCALL(&v33->f0x20_64, 6)((void *)v33 + 32) /* likely */;
            VCALL(v34, 7)(v34, v17, *(uint64_u *)(a1->f0xa0_64 + v32), 1) /* likely */;
            v35 = v31 + 1;
            v31 = v35;
        } while (v31 < (uint32_t)((a1->f0xa8_64 - a1->f0xa0_64) >> 3));
    }
    if ((uint32_t)((a1->f0xc0_64 - a1->f0xb8_64) >> 3) != 0) {
        v36 = 0;
        do {
            v37 = (uint64_t)v36 << 3;
            sub_1417c1070(*(uint64_u *)(a1->f0xb8_64 + v37), 1, 0);
            v38 = *(ptr_u *)&g_1425578c8;
            if (v38 == NULL) {
                __trap("bp");
            }
            v39 = (void *)VCALL(&v38->f0x20_64, 6)((void *)v38 + 32) /* likely */;
            VCALL(v39, 7)(v39, v11, *(uint64_u *)(a1->f0xb8_64 + v37), 1) /* likely */;
            v40 = v36 + 1;
            v36 = v40;
        } while (v36 < (uint32_t)((a1->f0xc0_64 - a1->f0xb8_64) >> 3));
    }
    if ((uint32_t)((a1->f0xd8_64 - a1->f0xd0_64) >> 3) != 0) {
        v41 = 0;
        do {
            v42 = (uint64_t)v41 << 3;
            sub_1417dc3f0(*(uint64_u *)(a1->f0xd0_64 + v42), 1, 0) /* likely */;
            v43 = *(ptr_u *)&g_1425578c8;
            if (v43 == NULL) {
                __trap("bp");
            }
            v44 = (void *)VCALL(&v43->f0x20_64, 6)((void *)v43 + 32) /* likely */;
            VCALL(v44, 7)(v44, v14, *(uint64_u *)(a1->f0xd0_64 + v42), 1) /* likely */;
            v45 = v41 + 1;
            v41 = v45;
        } while (v41 < (uint32_t)((a1->f0xd8_64 - a1->f0xd0_64) >> 3));
    }
    v46 = a1->f0x18_64 - a1->f0x10_64;
    if ((uint32_t)((uint64_t)v46 >> 3) == 0) {
        return v46 >> 3;
    }
    v47 = 0;
    do {
        v48 = v47 << 3;
        if (*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + v48) + 2000) == 0) goto continue_b46;
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 1234, 0, "PhysicsSDK: %s: can not connect to the Visual Remote Debugger while scene is simulating. May cause a corrupt debugger stream!", "NpPhysicsSDK::sendToVRD") /* likely */;
    continue_b46:
        sub_1417cfcd0(*(uint64_u *)(a1->f0x10_64 + v48));
        v49 = (uint32_t)v47 + 1;
        v50 = a1->f0x18_64 - a1->f0x10_64;
        v47 = v49;
    } while (v49 < (uint32_t)((uint64_t)v50 >> 3));
    return v50 >> 3;
}
