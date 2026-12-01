/* class_14207a490::vf136 @ 0x1417cc2d0
 * name: class_14207a490::vf136 (vtable); C name class_14207a490__vf136
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 669 bytes, 28 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcfae, unwind sub_1419fcfba, unwind sub_1419fcfd7
 * calls:
 *   0x1417cc30e sub_1417d8860
 *   0x1417cc346 sub_141748260
 *   0x1417cc35b sub_141773460
 *   0x1417cc376 sub_1417d59a0
 *   0x1417cc383 sub_1417dabc0
 *   0x1417cc394 sub_141814b80
 *   0x1417cc3b6 (indirect)
 *   0x1417cc3cd class_14208ac80::class_14208ac80
 *   0x1417cc3ed (indirect)
 *   0x1417cc3fd sub_1417a8470
 *   0x1417cc41f (indirect)
 *   0x1417cc449 (indirect)
 *   0x1417cc471 (indirect)
 *   0x1417cc487 sub_1417d55c0
 *   0x1417cc4aa (indirect)
 *   0x1417cc4b8 (indirect)
 *   0x1417cc4ca sub_1417734d0
 *   0x1417cc4de sub_141814d50
 *   0x1417cc4ec sub_1417734d0
 *   0x1417cc52b sub_141748260
 *   0x1417cc539 sub_1417734d0
 *   0x1417cc54c __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207c470 "Supplied NxSoftBodyDesc::checkValid() returned %d. createSof..."
 *   0x14207c4c0 "NpScene::createSoftBody"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 136, introduced)
 * vtable slots:
 *   slot 136 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf136(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cc2d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417cc2d0_32 * */
    uint8_t _pad_0x8[336];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cc2d0_1) == 368, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct class_14208ac80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x38_64 */

struct s_1417cc2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cc2d0_32) == 44, "");

struct s_1417d55c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417cc2d0 class_14207a490__vf136 (669 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf136(struct class_14207a490 *this, struct s_1417cc2d0_1 *a2)
{
    uint32_t v1, v9, v10, v11;
    void *v2, *v3, *v4, *v5, *v12;
    struct class_14208ac80 *v6;
    struct class_14208ac80 *v7;
    uint64_t v8;
    struct s_1417d55c0_0 *v13;
    struct s_1417d55c0_0 *v14;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_248[448];
    uint32_t local_88;
    uint64_t local_78;

    local_258 = 0xfffffffffffffffe;
    v1 = (uint32_t)sub_1417d8860(a2);
    if (v1 == 0) {
        local_268 = 0;
        if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 4769, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::createSoftBody") /* likely */;
        } else {
            v2 = (void *)this->f0x20_64;
            local_268 = (uint64_t)v2;
            sub_1417d59a0(local_248);
            sub_1417dabc0(local_248, a2);
            v3 = (void *)this + 168;
            v4 = (void *)sub_141814b80(v3, local_248);
            if (v4 == NULL) {
                sub_141814d50(v3, 0);
            } else {
                v5 = *(ptr_u *)&g_1425578d0;
                v6 = (struct class_14208ac80 *)VCALL(v5, 2)(v5, 72, 98) /* likely */;
                local_260 = (uint64_t)v6;
                if (v6 == NULL) {
                    v7 = NULL;
                } else {
                    v7 = (struct class_14208ac80 *)class_14208ac80__ctor(v6, v4, this);
                }
                if (v7 != NULL) {
                    VCALL(v4, 102)(v4, v7) /* likely */;
                    sub_1417a8470((void *)this + 1336, v7);
                    v7->f0x20_64 = this->f0x28_64;
                    v7->f0x18_64 = this->f0x20_64;
                    v7->vt->vf81(v7, a2->f0x160_64) /* likely */;
                    v7->f0x8_64 = a2->f0x158_64;
                    v7->f0x38_64 = a2->f0x168_64;
                    v8 = a2->f0x0_64 + 40;
                    *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
                    v9 = (uint32_t)this->vt->vf171(this) /* likely */;
                    v10 = 0;
                    v11 = 0;
                    while (v9 != v10) {
                        local_88 = 49;
                        v12 = *(ptr_u *)&g_1425578d0;
                        v13 = (struct s_1417d55c0_0 *)VCALL(v12, 2)(v12, 440, 492) /* likely */;
                        local_260 = (uint64_t)v13;
                        if (v13 == NULL) {
                            v14 = NULL;
                        } else {
                            v14 = (struct s_1417d55c0_0 *)sub_1417d55c0(v13, a2, v7);
                        }
                        local_78 = (uint64_t)v14;
                        this->vt->vf172(this, &local_88, v11) /* likely */;
                        v9 = v11 + 1;
                        v10 = (uint32_t)this->vt->vf171(this) /* likely */;
                        v11 = v9;
                    }
                    if (v2 != NULL) {
                        sub_1417734d0(v2);
                    }
                    return (uint64_t)v7;
                }
            }
            if (v2 != NULL) {
                sub_1417734d0(v2);
            }
        }
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 4768, 0, "Supplied NxSoftBodyDesc::checkValid() returned %d. createSoftBody returns NULL.", v1) /* likely */;
    }
    return 0;
}
