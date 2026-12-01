/* class_142075960::vf14 @ 0x1417a60b0
 * name: class_142075960::vf14 (vtable); C name class_142075960__vf14
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpPhysicsSDK.cpp
 * 574 bytes, 29 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc4f8, unwind sub_1419fc504, unwind sub_1419fc510
 * calls:
 *   0x1417a60ec (indirect)
 *   0x1417a612d sub_141773460
 *   0x1417a6194 sub_141748260
 *   0x1417a61b0 sub_141773420
 *   0x1417a61ed (indirect)
 *   0x1417a6208 (indirect)
 *   0x1417a6216 (indirect)
 *   0x1417a6230 (indirect)
 *   0x1417a6243 class_142075ad8::class_142075ad8
 *   0x1417a625b (indirect)
 *   0x1417a6266 sub_1417a8470
 *   0x1417a6298 sub_141748260
 *   0x1417a62a3 sub_1417734d0
 *   0x1417a62c3 sub_1417734d0
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075de8 "..\\..\\Physics\\src\\NpPhysicsSDK.cpp"
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142076270 "NpPhysicsSDK::createCCDSkeleton"
 *   0x142076340 "PhysicsSDK::createCCDSkeleton: both parameters must be nonze..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142075960 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: i64@rax class_142075960__vf14(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64 */

struct s_1417a60b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a60b0_32) == 32, "");

struct s_1417a60b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a60b0_33) == 40, "");

struct s_1417a60b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a60b0_34) == 32, "");

struct class_142075ad8; /* likely: a class, its layout is in types.h */

struct s_1417a60b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a60b0_35) == 24, "");

struct s_1417a60b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a60b0_36) == 40, "");

// 0x1417a60b0 class_142075960__vf14 (574 bytes)
// likely: the result (heuristic)
uint64_t class_142075960__vf14(struct class_142075960 *this, uint64_t a2, uint32_t a3)
{
    void *v1, *v5, *v10, *v11, *v12, *v13;
    uint64_t v2, v15;
    struct s_1417a60b0_32 *v3;
    uint32_t v4, v6, v7;
    struct s_1417a60b0_34 *v8;
    struct class_142075ad8 *v9;
    struct class_142075ad8 *v14;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint32_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_68 = 0xfffffffffffffffe;
    shadow_0 = 0;
    v1 = (void *)this->f0xf8_64;
    if (f32_lessgreater(as_f32((uint32_t)VCALL(v1, 3)(v1, 96) /* likely */), 0.0f)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14255ab80;
        if ((uint32_t)((v3->f0x18_64 - v3->f0x10_64) >> 3) != 0) {
            v4 = 0;
            v5 = (void *)v3 + 16;
            v2 = 0;
            for (;;) {
                if ((uint8_t)sub_141773460(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v5 + ((uint64_t)v4 << 3)) + 32)) == 0) break;
                v6 = (uint32_t)v2 + 1;
                shadow_0 = v6;
                v7 = v4 + 1;
                v8 = *(ptr_u *)&g_14255ab80;
                if (v7 >= (uint32_t)((v8->f0x18_64 - v8->f0x10_64) >> 3)) {
                    v2 = v6;
                    goto L_b9;
                }
                v4 = v7;
                v5 = (void *)v8 + 16;
                v2 = v6;
            }
            if (*(uint64_u *)&g_1425578c8 != 0) {
                sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 928, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpPhysicsSDK::createCCDSkeleton") /* likely */;
                v9 = NULL;
                goto L_b25;
            }
            __trap("bp");
        }
        v2 = 0;
    }
L_b9:
    v10 = (void *)this + 64;
    shadow_3 = (uint64_t)v10;
    sub_141773420(v10);
    if (a3 == 0 || a2 == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 931, 0, "PhysicsSDK::createCCDSkeleton: both parameters must be nonzero!");
        v9 = NULL;
        sub_1417734d0(v10);
    } else {
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        local_38 = 0;
        v11 = (void *)this->f0xf8_64;
        v12 = (void *)VCALL(v11, 8)(v11, &local_58) /* likely */;
        if (v12 == NULL) {
            v9 = NULL;
            sub_1417734d0(v10);
        } else if (a3 == (uint32_t)VCALL(v12, 4)(v12, a2, a3) /* likely */) {
            v13 = *(ptr_u *)&g_1425578d0;
            v14 = (struct class_142075ad8 *)VCALL(v13, 2)(v13, 24, 100) /* likely */;
            local_60 = (uint64_t)v14;
            if (v14 == NULL) {
                v9 = NULL;
            } else {
                v9 = (struct class_142075ad8 *)class_142075ad8__ctor(v14, v12, __noarg, __noarg) /* likely */;
            }
            if (v9 != NULL) {
                sub_1417a8470((void *)this + 40, v9);
                sub_1417734d0(v10);
            } else {
                VCALL(v12, 0)(v12) /* likely */;
                v9 = NULL;
                sub_1417734d0(v10);
            }
        } else {
            VCALL(v12, 0)(v12) /* likely */;
            v9 = NULL;
            sub_1417734d0(v10);
        }
    }
L_b25:
    if ((uint32_t)v2 != 0) {
        v15 = 0;
        do {
            sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v15 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
            v15 = v15 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)v9;
}
