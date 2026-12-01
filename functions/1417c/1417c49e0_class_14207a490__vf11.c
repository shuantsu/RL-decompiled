/* class_14207a490::vf11 @ 0x1417c49e0
 * name: class_14207a490::vf11 (vtable); C name class_14207a490__vf11
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 653 bytes, 22 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcc40, unwind sub_1419fcc4c
 * calls:
 *   0x1417c4a22 sub_141773460
 *   0x1417c4a59 sub_141748260
 *   0x1417c4a68 (indirect)
 *   0x1417c4a8d (indirect)
 *   0x1417c4aa1 class_142081d98::class_142081d98
 *   0x1417c4ab8 (indirect)
 *   0x1417c4ac0 (indirect)
 *   0x1417c4ac9 (indirect)
 *   0x1417c4afa (indirect)
 *   0x1417c4b1d (indirect)
 *   0x1417c4b26 (indirect)
 *   0x1417c4b5b (indirect)
 *   0x1417c4b6b sub_1417a77e0
 *   0x1417c4b78 (indirect)
 *   0x1417c4bad (indirect)
 *   0x1417c4bc3 class_141cfa1e0::class_141cfa1e0 (2)
 *   0x1417c4bdb (indirect)
 *   0x1417c4be9 (indirect)
 *   0x1417c4c2c sub_141748260
 *   0x1417c4c3c sub_1417734d0
 *   0x1417c4c50 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207afa0 "NpScene::createSpringAndDamperEffector"
 *   0x14207afd0 "NxScene::createSpringAndDamperEffector: spring/damper effect..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14207a490::vf12 at 0x1417c48f9, through class_14207a490::vf11
 */
struct s_1417c49e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c49e0_1) == 108, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x628_64 */

struct class_142081d98; /* likely: a class, its layout is in types.h */

struct s_1417c49e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c49e0_32) == 32, "");

struct class_141cfa1e0; /* likely: a class, its layout is in types.h */

// 0x1417c49e0 class_14207a490__vf11 (653 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf11(struct class_14207a490 *this, struct s_1417c49e0_1 *a2)
{
    void *v1, *v3, *v4, *v5, *v8, *v12;
    uint64_t v2, v10;
    struct class_142081d98 *v6;
    struct class_142081d98 *v7;
    struct s_1417c49e0_32 *v9;
    uint32_t v11, v14;
    struct class_141cfa1e0 *v13;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_68;

    local_88 = 0xfffffffffffffffe;
    local_98 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 1443, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::createSpringAndDamperEffector") /* likely */;
        v1 = NULL;
        v2 = 0;
    } else {
        v1 = (void *)this->f0x20_64;
        local_98 = (uint64_t)v1;
        sub_141748260(206, "..\\..\\Physics\\src\\NpScene.cpp", 1446, 0, "NxScene::createSpringAndDamperEffector: spring/damper effector is deprecated!");
        v3 = (void *)this->f0x628_64;
        v4 = (void *)VCALL(v3, 34)(v3) /* likely */;
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = *(ptr_u *)&g_1425578d0;
            v6 = (struct class_142081d98 *)VCALL(v5, 2)(v5, 72, 79) /* likely */;
            local_90 = (uint64_t)v6;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct class_142081d98 *)class_142081d98__ctor(v6, v4);
            }
            v8 = *(ptr_u *)v4;
            if (v7 != NULL) {
                VTCALL(v8, 1)(v4, v7) /* likely */;
                this->vt->vf73(this) /* likely */;
                VCALL(v4, 8)(v4, a2->f0x48_32, a2->f0x4c_32, a2->f0x50_32, a2->f0x54_32, a2->f0x58_32) /* likely */;
                VCALL(v4, 10)(v4, a2->f0x5c_32, a2->f0x60_32, a2->f0x64_32, a2->f0x68_32) /* likely */;
                v9 = (struct s_1417c49e0_32 *)VCALL(v4, 2)(v4) /* likely */;
                v9->f0x10_64 = this->f0x28_64;
                v9->f0x8_64 = this->f0x20_64;
                VCALL(&v9->f0x18_64, 6)((void *)v9 + 24, a2->f0x20_64, (void *)a2 + 48, a2->f0x28_64, (void *)a2 + 60) /* likely */;
                v10 = a2->f0x18_64;
                if (v10 != 0) {
                    sub_1417a77e0(v9, v10, __noarg, __noarg) /* likely */;
                }
                if ((uint32_t)this->vt->vf171(this) /* likely */ == 0) {
                    v2 = (uint64_t)&v9->f0x18_64;
                } else {
                    v11 = 0;
                    for (;;) {
                        local_78 = 5;
                        v12 = *(ptr_u *)&g_1425578d0;
                        v13 = (struct class_141cfa1e0 *)VCALL(v12, 2)(v12, 120, 472) /* likely */;
                        local_90 = (uint64_t)v13;
                        if (v13 != NULL) {
                            v13 = (struct class_141cfa1e0 *)class_141cfa1e0__ctor_2(v13, a2, (void *)v9 + 24);
                        }
                        local_68 = (uint64_t)v13;
                        this->vt->vf172(this, &local_78, v11) /* likely */;
                        v14 = v11 + 1;
                        if (v14 != (uint32_t)this->vt->vf171(this) /* likely */) {
                            v11 = v14;
                        } else {
                            break;
                        }
                    }
                    v2 = (uint64_t)&v9->f0x18_64;
                }
            } else {
                VTCALL(v8, 4)(v4, v7) /* likely */;
                v2 = 0;
            }
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return v2;
}
