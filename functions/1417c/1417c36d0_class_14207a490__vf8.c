/* class_14207a490::vf8 @ 0x1417c36d0
 * name: class_14207a490::vf8 (vtable); C name class_14207a490__vf8
 * source (likely, from 3 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 810 bytes, 36 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcabe, unwind sub_1419fcaca
 * calls:
 *   0x1417c3718 sub_141773460
 *   0x1417c3736 (indirect)
 *   0x1417c375d (indirect)
 *   0x1417c3770 sub_1417d6790
 *   0x1417c378d (indirect)
 *   0x1417c379b (indirect)
 *   0x1417c37f6 sub_141815280
 *   0x1417c382e (indirect)
 *   0x1417c3846 (indirect)
 *   0x1417c3863 sub_141748260
 *   0x1417c38c7 (indirect)
 *   0x1417c38ef (indirect)
 *   0x1417c3914 (indirect)
 *   0x1417c393c (indirect)
 *   0x1417c3958 (indirect)
 *   0x1417c397c sub_141748260
 *   0x1417c39ba sub_141748260
 *   0x1417c39c8 sub_1417734d0
 *   0x1417c39d9 __security_check_cookie
 * structure: 19 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207aa50 "Number of actors"
 *   0x14207aa80 "Number of dynamic actors"
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207add0 "NpScene::releaseActor"
 *   0x14207adf0 "NpScene::releaseActor: releasing actor still linked to a for..."
 *   0x14207ae38 "Scene::releaseActor: double deletion detected!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c36d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c36d0_1) == 72, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x50_32, f0x58_32, f0x68_64, f0x70_64, f0x470_64, f0x478_64, f0x560_64, f0x568_64, f0x930_64 */

struct s_1417d6790_0; /* likely: accessed elsewhere (types.h) */

struct s_1417c36d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c36d0_32) == 40, "");

struct s_1417c36d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c36d0_33) == 40, "");

struct s_1417c36d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c36d0_34) == 220, "");

// 0x1417c36d0 class_14207a490__vf8 (810 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf8(struct class_14207a490 *this, struct s_1417c36d0_1 *a2)
{
    void *v1, *v3, *v8, *v13, *v14, *v15, *v16, *v18, *v20;
    uint32_t v2, v6, v7, v9, v10, v22;
    struct s_1417d6790_0 *v4;
    struct s_1417d6790_0 *v5;
    uint64_t v11, v12, v21;
    struct s_1417c36d0_32 *v17;
    struct s_1417c36d0_33 *v19;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_88;
    uint64_t local_78;

    local_a0 = 0xfffffffffffffffe;
    local_a8 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 1027, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::releaseActor") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_a8 = (uint64_t)v1;
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v2 = 0;
            for (;;) {
                local_88 = 2;
                v3 = *(ptr_u *)&g_1425578d0;
                v4 = (struct s_1417d6790_0 *)VCALL(v3, 2)(v3, 32, 470) /* likely */;
                local_98 = (uint64_t)v4;
                if (v4 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_1417d6790_0 *)sub_1417d6790(v4, a2, __noarg, __noarg) /* likely */;
                }
                local_78 = (uint64_t)v5;
                this->vt->vf172(this, &local_88, v2) /* likely */;
                v6 = v2 + 1;
                if (v6 != (uint32_t)this->vt->vf171(this) /* likely */) {
                    v2 = v6;
                } else {
                    break;
                }
            }
        }
        if (this->f0x930_64 == (uint64_t)a2) {
            this->f0x930_64 = 0;
        }
        v7 = (uint32_t)((this->f0x478_64 - this->f0x470_64) >> 3);
        if (v7 != 0) {
            v8 = (void *)this->f0x470_64;
            v9 = 0;
            do {
                if (*(uint64_u *)v8 != (uint64_t)a2) goto continue_1417c37dd;
                sub_141815280((void *)this + 168, a2, __noarg, __noarg) /* likely */;
                v10 = (uint32_t)((this->f0x568_64 - this->f0x560_64) >> 3);
                if (v10 != 0) {
                    v11 = 0;
                    v12 = v10;
                    do {
                        v13 = *(ptr_u *)(v11 + this->f0x560_64);
                        if (VCALL(v13, 4)(v13) /* likely */ == (uint64_t)a2) {
                            v14 = *(ptr_u *)(v11 + this->f0x560_64);
                            VCALL(v14, 5)(v14, 0) /* likely */;
                            sub_141748260(206, "..\\..\\Physics\\src\\NpScene.cpp", 1063, 0, "NpScene::releaseActor: releasing actor still linked to a force field");
                        }
                        v11 = v11 + 8;
                        v12 = v12 - 1;
                    } while (v12 != 0);
                }
                v15 = (void *)this->f0x478_64;
                v16 = (void *)this->f0x470_64;
                if (v9 != (uint32_t)(((uint64_t)v15 - (uint64_t)v16) >> 3) - 1) {
                    *(uint64_u *)(v16 + ((uint64_t)v9 << 3)) = *(uint64_u *)(v15 - 8);
                }
                this->f0x478_64 = this->f0x478_64 - 8;
                if (a2->f0x40_64 != 0) {
                    this->f0x58_32 = this->f0x58_32 - 1;
                    if (this->f0x68_64 != 0) {
                        v17 = *(ptr_u *)&g_1425578c8;
                        if (v17 == NULL) {
                            __trap("bp");
                        }
                        v18 = (void *)VCALL(&v17->f0x20_64, 6)((void *)v17 + 32, v15, v16) /* likely */;
                        VCALL(v18, 17)(v18, (void *)this + 88, (void *)this + 80, 0, "Number of dynamic actors", 4) /* likely */;
                    }
                }
                this->f0x50_32 = this->f0x50_32 - 1;
                if (this->f0x68_64 != 0) {
                    v19 = *(ptr_u *)&g_1425578c8;
                    if (v19 == NULL) {
                        __trap("bp");
                    }
                    v20 = (void *)VCALL(&v19->f0x20_64, 6)((void *)v19 + 32) /* likely */;
                    VCALL(v20, 17)(v20, (void *)this + 80, (void *)this + 80, 0, "Number of actors", 4) /* likely */;
                }
                v21 = this->f0x70_64 + 216;
                *(uint32_u *)v21 = *(uint32_u *)v21 - 1;
                VCALL(a2, 0)(a2, 1) /* likely */;
                goto L_b32;
            continue_1417c37dd:
                v22 = v9 + 1;
                v8 = v8 + 8;
                v9 = v22;
            } while (v9 < v7);
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 1089, 0, "Scene::releaseActor: double deletion detected!");
    }
L_b32:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
