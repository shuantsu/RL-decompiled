/* class_142075960::vf4 @ 0x1417a4a00
 * name: class_142075960::vf4 (vtable); C name class_142075960__vf4
 * source (likely, from 3 reporter calls): ..\..\Physics\src\NpPhysicsSDK.cpp
 * 1153 bytes, 52 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc38c, unwind sub_1419fc398
 * calls:
 *   0x1417a4a6f sub_141773460
 *   0x1417a4ad4 sub_141748260
 *   0x1417a4af3 sub_1417734d0
 *   0x1417a4b0c sub_1417a8070
 *   0x1417a4b44 sub_141748260
 *   0x1417a4b63 sub_1417734d0
 *   0x1417a4b86 memset (import)
 *   0x1417a4bac sub_1417734d0
 *   0x1417a4be0 (indirect)
 *   0x1417a4bf2 class_14207a490::class_14207a490
 *   0x1417a4c23 sub_1417734d0
 *   0x1417a4d7c (indirect)
 *   0x1417a4d8f (indirect)
 *   0x1417a4dbc sub_141748260
 *   0x1417a4de3 sub_1417734d0
 *   0x1417a4df9 sub_1417ce8c0
 *   0x1417a4e04 sub_1417cf220
 *   0x1417a4e26 sub_141753c30
 *   0x1417a4e53 sub_1417734d0
 * structure: 27 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075de8 "..\\..\\Physics\\src\\NpPhysicsSDK.cpp"
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142075ec0 "NpPhysicsSDK::createScene"
 *   0x142075ee0 "PhysicsSDK::createScene: desc::checkValid() returned %d!"
 *   0x142075f20 "Unable to create scene."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142075960 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: i64@rax class_142075960__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a4a00_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64; /* struct s_1417a4a00_37 * */
    uint64_t f0x68_64; /* struct s_1417a4a00_38 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4a00_1) == 224, "");

struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0xf8_64 */

struct s_1417a4a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4a00_32) == 40, "");

struct s_1417a4a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4a00_33) == 40, "");

struct s_1417a4a00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4a00_34) == 40, "");

struct s_1417a4a00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4a00_35) == 40, "");

struct class_14207a490; /* likely: a class, its layout is in types.h */

struct s_1417a4a00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4a00_36) == 40, "");

struct s_1417a4a00_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4a00_37) == 24, "");

struct s_1417a4a00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4a00_38) == 20, "");

struct s_1417a4a00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4a00_39) == 40, "");

struct s_1417a4a00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4a00_40) == 40, "");

// 0x1417a4a00 class_142075960__vf4 (1153 bytes)
// likely: the result (heuristic)
uint64_t class_142075960__vf4(struct class_142075960 *this, struct s_1417a4a00_1 *a2)
{
    struct class_142075960 *v1;
    uint64_t v2, v4, v5, v9, v10, v14, v19, v20, v21, v22;
    uint32_t v3, v6, v7, v8;
    void *v11, *v17, *v18;
    struct class_14207a490 *v12;
    struct class_14207a490 *v13;
    struct s_1417a4a00_37 *v15;
    struct s_1417a4a00_38 *v16;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint128_t local_f0;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_50;
    uint64_t local_38;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_38 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = *(ptr_u *)&g_14255ab80;
    if ((uint32_t)((v1->f0x18_64 - v1->f0x10_64) >> 3) == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            if ((uint8_t)sub_141773460(*(uint64_u *)(*(uint64_u *)(v1->f0x10_64 + ((uint64_t)v3 << 3)) + 32)) != 0) goto continue_1417a4a78;
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 501, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpPhysicsSDK::createScene") /* likely */;
            if ((uint32_t)v4 != 0) {
                v5 = 0;
                do {
                    sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v5 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
                    v5 = v5 + 8;
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
            return 0;
        continue_1417a4a78:
            v6 = (uint32_t)v4 + 1;
            shadow_2 = v6;
            v7 = v3 + 1;
            v1 = *(ptr_u *)&g_14255ab80;
            v3 = v7;
            v4 = v6;
        } while (v3 < (uint32_t)((v1->f0x18_64 - v1->f0x10_64) >> 3));
        v2 = v6;
    }
    v8 = (uint32_t)sub_1417a8070(a2);
    if (v8 != 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 502, 0, "PhysicsSDK::createScene: desc::checkValid() returned %d!", v8) /* likely */;
        if ((uint32_t)v2 != 0) {
            v9 = 0;
            do {
                sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v9 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
                v9 = v9 + 8;
                v2 = v2 - 1;
            } while (v2 != 0);
        }
        return 0;
    }
    memset(&local_138, 0, 248) /* likely */;
    local_50 = 0;
    if (a2->f0x70_32 == 1) {
        if ((uint32_t)v2 != 0) {
            v10 = 0;
            for (;;) {
                sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v10 + v1->f0x10_64) + 32));
                if (v2 == 1) break;
                v1 = *(ptr_u *)&g_14255ab80;
                v10 = v10 + 8;
                v2 = v2 - 1;
            }
        }
        return 0;
    }
    v11 = *(ptr_u *)&g_1425578d0;
    v12 = (struct class_14207a490 *)VCALL(v11, 2)(v11, 2680, 61) /* likely */;
    shadow_3 = (uint64_t)v12;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct class_14207a490 *)class_14207a490__ctor(v12);
    }
    if (v13 == NULL) {
        if ((uint32_t)v2 != 0) {
            v14 = 0;
            do {
                sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v14 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
                v14 = v14 + 8;
                v2 = v2 - 1;
            } while (v2 != 0);
        }
        return 0;
    }
    local_138 = a2->f0x0_32;
    local_134 = a2->f0x4_32;
    local_130 = a2->f0x8_32;
    local_128 = a2->f0x38_64;
    local_120 = a2->f0x40_64;
    local_118 = a2->f0x48_64;
    v15 = (struct s_1417a4a00_37 *)a2->f0x60_64;
    if (v15 != NULL) {
        local_108 = v15->f0x0_32;
        local_104 = v15->f0x4_32;
        local_100 = v15->f0x8_32;
        local_fc = v15->f0xc_32;
        local_f8 = v15->f0x10_32;
        local_f4 = v15->f0x14_32;
    }
    v16 = (struct s_1417a4a00_38 *)a2->f0x68_64;
    if (v16 != NULL) {
        local_f0 = *(uint128_u *)v16;
        local_e0 = v16->f0x10_32;
    }
    local_dc = a2->f0xb0_32;
    local_d8 = a2->f0xb4_32;
    local_d0 = a2->f0xb8_32;
    local_d4 = a2->f0xbc_32;
    local_cc = a2->f0xc0_32;
    local_c8 = a2->f0xd0_32;
    local_c4 = a2->f0xd4_32;
    local_c0 = a2->f0xd8_32;
    local_bc = a2->f0xdc_32;
    local_b8 = (uint64_t)v13;
    local_b0 = 0;
    local_ac = a2->f0x7c_32;
    v17 = (void *)a2->f0x80_64;
    if (v17 == NULL) {
        v17 = (void *)v13 + 1640;
    }
    local_68 = (uint64_t)v17;
    local_60 = a2->f0x94_32;
    v18 = (void *)this->f0xf8_64;
    v19 = VCALL(v18, 4)(v18, &local_138, a2->f0x70_32, 0) /* likely */;
    if (v19 != 0) {
        sub_1417ce8c0(v13, v19);
        sub_1417cf220(v13, a2);
        v20 = this->f0x18_64;
        if (this->f0x20_64 <= v20) {
            sub_141753c30((void *)this + 16, (uint32_t)(((int64_t)(v20 - this->f0x10_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)this->f0x18_64 = v13;
        this->f0x18_64 = this->f0x18_64 + 8;
        if ((uint32_t)v2 != 0) {
            v21 = 0;
            do {
                sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v21 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
                v21 = v21 + 8;
                v2 = v2 - 1;
            } while (v2 != 0);
        }
        return (uint64_t)v13;
    }
    v13->vt->vf0(v13, 1) /* likely */;
    if (*(uint64_u *)&g_1425578c8 == 0) {
        __trap("bp");
    }
    sub_141748260(4, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 584, 0, "Unable to create scene.");
    if ((uint32_t)v2 != 0) {
        v22 = 0;
        do {
            sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v22 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
            v22 = v22 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return 0;
}
