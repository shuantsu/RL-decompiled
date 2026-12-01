/* class_14207a490::vf127 @ 0x1417cb5d0
 * name: class_14207a490::vf127 (vtable); C name class_14207a490__vf127
 * source (likely, from 4 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 990 bytes, 52 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcefe, unwind sub_1419fcf0a, unwind sub_1419fcf27
 * calls:
 *   0x1417cb616 sub_141773460
 *   0x1417cb63b sub_140b0d880
 *   0x1417cb676 sub_141748260
 *   0x1417cb684 sub_1417734d0
 *   0x1417cb697 sub_1417d80f0
 *   0x1417cb6cf sub_141748260
 *   0x1417cb6dd sub_1417734d0
 *   0x1417cb723 sub_141748260
 *   0x1417cb72d sub_1417d5ab0
 *   0x1417cb73a sub_14182ed50
 *   0x1417cb753 sub_141814910
 *   0x1417cb777 (indirect)
 *   0x1417cb795 class_142086a88::class_142086a88
 *   0x1417cb7ab (indirect)
 *   0x1417cb7c2 sub_1417a8470
 *   0x1417cb7e6 (indirect)
 *   0x1417cb82d (indirect)
 *   0x1417cb86d (indirect)
 *   0x1417cb87e (indirect)
 *   0x1417cb8ae (indirect)
 *   0x1417cb8c4 sub_1417d4d10
 *   0x1417cb8e8 (indirect)
 *   0x1417cb8f7 (indirect)
 *   0x1417cb909 sub_1417734d0
 *   0x1417cb91f sub_141814a60
 *   0x1417cb92d sub_1417734d0
 *   0x1417cb96c sub_141748260
 *   0x1417cb97a sub_1417734d0
 *   0x1417cb98d __security_check_cookie
 * structure: 26 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207c2e0 "NpScene::createFluid"
 *   0x14207c300 "Supplied NxFluidDesc::checkValid() returned %d. createFluid ..."
 *   0x14207c350 "NxFluidDesc::kernelRadiusMultiplier should be less than 2.5 ..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 127, introduced)
 * vtable slots:
 *   slot 127 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf127(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cb5d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[324];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64; /* struct s_141814910_1 * */
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cb5d0_1) == 496, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_141814910_1; /* likely: accessed elsewhere (types.h) */

struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64 */

struct s_1417d4d10_0; /* likely: accessed elsewhere (types.h) */

// 0x1417cb5d0 class_14207a490__vf127 (990 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf127(struct class_14207a490 *this, struct s_1417cb5d0_1 *a2)
{
    void *v1, *v5, *v6, *v7, *v18;
    uint32_t v2, v3, v4, v10, v13, v16, v17, v21;
    struct class_142086a88 *v8;
    struct class_142086a88 *v9;
    int64_t v11, v14;
    uint64_t v12, v15;
    struct s_1417d4d10_0 *v19;
    struct s_1417d4d10_0 *v20;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_248[448];
    uint32_t local_88;
    uint64_t local_78;

    local_258 = 0xfffffffffffffffe;
    local_268 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 4448, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::createFluid") /* likely */;
    } else {
        v1 = (void *)this->f0x20_64;
        local_268 = (uint64_t)v1;
        v2 = a2->f0x1d8_32;
        if (v2 != 0) {
            if (v2 == 1) {
                v3 = (uint32_t)sub_1417d80f0(a2);
                if (v3 != 0) {
                    if (*(uint64_u *)&g_1425578c8 == 0) {
                        __trap("bp");
                    }
                    sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 4458, 0, "Supplied NxFluidDesc::checkValid() returned %d. createFluid returns NULL.", v3) /* likely */;
                    if (v1 != NULL) {
                        sub_1417734d0(v1);
                    }
                    return 0;
                }
            }
        } else {
            v4 = (uint32_t)sub_140b0d880(a2);
            if (v4 != 0) {
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 4453, 0, "Supplied NxFluidDesc::checkValid() returned %d. createFluid returns NULL.", v4) /* likely */;
                if (v1 != NULL) {
                    sub_1417734d0(v1);
                }
                return 0;
            }
        }
        if (!(2.5f > a2->f0x78_f32)) {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(206, "..\\..\\Physics\\src\\NpScene.cpp", 4464, 0, "NxFluidDesc::kernelRadiusMultiplier should be less than 2.5 for good performance and behaviour.");
        }
        sub_1417d5ab0(local_248);
        sub_14182ed50(a2, local_248);
        v5 = (void *)this + 168;
        v6 = (void *)sub_141814910(v5, a2->f0x1d0_64, local_248);
        if (v6 != NULL) {
            v7 = *(ptr_u *)&g_1425578d0;
            v8 = (struct class_142086a88 *)VCALL(v7, 2)(v7, 192, 84) /* likely */;
            local_260 = (uint64_t)v8;
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v9 = (struct class_142086a88 *)class_142086a88__ctor(v8, v6, this, a2->f0x1d0_64);
            }
            VCALL(v6, 15)(v6, v9) /* likely */;
            if (v9 != NULL) {
                sub_1417a8470((void *)this + 1288, v9);
                v9->f0x20_64 = this->f0x28_64;
                v9->f0x18_64 = this->f0x20_64;
                v9->vt->vf76(v9, a2->f0x1c8_64) /* likely */;
                v9->f0x8_64 = a2->f0x1c0_64;
                v10 = a2->f0x1d8_32;
                if (v10 != 0) {
                    if (v10 == 1) {
                        v11 = a2->f0x1e8_64 - a2->f0x1e0_64;
                        if ((uint32_t)((uint64_t)v11 >> 7) != 0) {
                            v12 = a2->f0x1e0_64;
                            v13 = v11 >> 7;
                            do {
                                v9->vt->vf1(v9, v12) /* likely */;
                                v12 = v12 + 128;
                                v13 = v13 - 1;
                            } while (v13 != 0);
                        }
                    }
                } else {
                    v14 = a2->f0x1e8_64 - a2->f0x1e0_64;
                    if ((uint32_t)((uint64_t)v14 >> 7) != 0) {
                        v15 = a2->f0x1e0_64;
                        v16 = v14 >> 7;
                        do {
                            v9->vt->vf1(v9, v15) /* likely */;
                            v15 = v15 + 128;
                            v16 = v16 - 1;
                        } while (v16 != 0);
                    }
                }
                if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
                    v17 = 0;
                    for (;;) {
                        local_88 = 44;
                        v18 = *(ptr_u *)&g_1425578d0;
                        v19 = (struct s_1417d4d10_0 *)VCALL(v18, 2)(v18, 488, 482) /* likely */;
                        local_260 = (uint64_t)v19;
                        if (v19 == NULL) {
                            v20 = NULL;
                        } else {
                            v20 = (struct s_1417d4d10_0 *)sub_1417d4d10(v19, a2, v9);
                        }
                        local_78 = (uint64_t)v20;
                        this->vt->vf172(this, &local_88, v17) /* likely */;
                        v21 = v17 + 1;
                        if (v21 != (uint32_t)this->vt->vf171(this) /* likely */) {
                            v17 = v21;
                        } else {
                            break;
                        }
                    }
                }
                if (v1 != NULL) {
                    sub_1417734d0(v1);
                }
                return (uint64_t)v9;
            }
            sub_141814a60(v5, v6);
        }
        if (v1 != NULL) {
            sub_1417734d0(v1);
        }
    }
    return 0;
}
