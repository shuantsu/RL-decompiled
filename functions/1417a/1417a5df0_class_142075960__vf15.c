/* class_142075960::vf15 @ 0x1417a5df0
 * name: class_142075960::vf15 (vtable); C name class_142075960__vf15
 * source (likely, from 3 reporter calls): ..\..\Physics\src\NpPhysicsSDK.cpp
 * 694 bytes, 43 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc4b4, unwind sub_1419fc4c0, unwind sub_1419fc4cc, unwind sub_1419fc4ec
 * calls:
 *   0x1417a5e25 (indirect)
 *   0x1417a5e5d sub_141773460
 *   0x1417a5ec1 sub_141748260
 *   0x1417a5edd sub_141773420
 *   0x1417a5f6e sub_141748260
 *   0x1417a5fa8 sub_141748260
 *   0x1417a5fbf (indirect)
 *   0x1417a5fe1 (indirect)
 *   0x1417a600f (indirect)
 *   0x1417a6023 (indirect)
 *   0x1417a6044 sub_141753c30
 *   0x1417a605d sub_1417734d0
 *   0x1417a6083 sub_1417734d0
 * structure: 21 ifs, 0 switches, 2 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075de8 "..\\..\\Physics\\src\\NpPhysicsSDK.cpp"
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142076270 "NpPhysicsSDK::createCCDSkeleton"
 *   0x142076290 "PhysicsSDK::createCCDSkeleton: desc::checkValid() returned %..."
 *   0x1420762d0 "PhysicsSDK::createCCDSkeleton: at the moment CCDSkeletons of..."
 * globals:
 *   0x142075ad8 g_142075ad8 stored
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142075960 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: i64@rax class_142075960__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a5df0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5df0_1) == 33, "");

struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0xf8_64 */

struct s_1417a5df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5df0_32) == 32, "");

struct s_1417a5df0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5df0_33) == 40, "");

struct s_1417a5df0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5df0_34) == 32, "");

struct class_142075ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

struct s_1417a5df0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5df0_35) == 24, "");

struct s_1417a5df0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5df0_36) == 40, "");

// 0x1417a5df0 class_142075960__vf15 (694 bytes)
// likely: the result (heuristic)
uint64_t class_142075960__vf15(struct class_142075960 *this, struct s_1417a5df0_1 *a2)
{
    void *v1, *v5, *v9, *v12, *v13, *v14;
    uint64_t v2, v15, v16;
    struct s_1417a5df0_32 *v3;
    uint32_t v4, v6, v10, v11;
    struct s_1417a5df0_34 *v7;
    struct class_142075ad8 *v8;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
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
                v2 = (uint32_t)v2 + 1;
                v6 = v4 + 1;
                v7 = *(ptr_u *)&g_14255ab80;
                if (v6 >= (uint32_t)((v7->f0x18_64 - v7->f0x10_64) >> 3)) goto L_b8;
                v4 = v6;
                v5 = (void *)v7 + 16;
            }
            if (*(uint64_u *)&g_1425578c8 != 0) {
                sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 897, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpPhysicsSDK::createCCDSkeleton") /* likely */;
                v8 = NULL;
                goto L_b39;
            }
            __trap("bp");
        }
        v2 = 0;
    }
L_b8:
    v9 = (void *)this + 64;
    sub_141773420(v9);
    v10 = a2->f0x0_32;
    if (v10 < 0x10000 || (a2->f0x20_8 & 2) == 0) {
        if (a2->f0x10_64 != 0) {
            if (a2->f0x8_32 > 11) {
                if (a2->f0x18_64 != 0) {
                    if ((a2->f0x20_8 & 2) == 0) {
                        if (a2->f0xc_32 <= 11) {
                            v11 = 5;
                            goto L_b21;
                        }
                    } else if (a2->f0xc_32 <= 5) {
                        v11 = 4;
                        goto L_b21;
                    }
                }
                if (v10 < 65) {
                    v12 = (void *)this->f0xf8_64;
                    v13 = (void *)VCALL(v12, 8)(v12, a2) /* likely */;
                    if (v13 == NULL) {
                        v8 = NULL;
                    } else {
                        v14 = *(ptr_u *)&g_1425578d0;
                        v8 = (struct class_142075ad8 *)VCALL(v14, 2)(v14, 24, 100) /* likely */;
                        if (v8 != NULL) {
                            v8->f0x8_32 = 0;
                            v8->vt = (void *)&g_142075ad8;
                            v8->f0x10_64 = (uint64_t)v13;
                            VCALL(v13, 1)(v13, v8) /* likely */;
                        }
                        if (v8 != NULL) {
                            v15 = this->f0x30_64;
                            if (this->f0x38_64 <= v15) {
                                sub_141753c30((void *)this + 40, (uint32_t)(((int64_t)(v15 - this->f0x28_64) >> 3 << 1) + 2));
                            }
                            *(ptr_u *)this->f0x30_64 = v8;
                            this->f0x30_64 = this->f0x30_64 + 8;
                        } else {
                            VCALL(v13, 0)(v13) /* likely */;
                            v8 = NULL;
                        }
                    }
                } else {
                    if (*(uint64_u *)&g_1425578c8 == 0) {
                        __trap("bp");
                    }
                    sub_141748260(1, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 901, 0, "PhysicsSDK::createCCDSkeleton: at the moment CCDSkeletons of more than 64 vertices are not supported!");
                    v8 = NULL;
                }
                sub_1417734d0(v9);
                goto L_b39;
            }
            v11 = 3;
        } else {
            v11 = 2;
        }
    } else {
        v11 = 1;
    }
L_b21:
    if (*(uint64_u *)&g_1425578c8 == 0) {
        __trap("bp");
    }
    sub_141748260(1, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 900, 0, "PhysicsSDK::createCCDSkeleton: desc::checkValid() returned %d!", v11) /* likely */;
    v8 = NULL;
    sub_1417734d0(v9);
L_b39:
    if ((uint32_t)v2 != 0) {
        v16 = 0;
        do {
            sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v16 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
            v16 = v16 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)v8;
}
