/* class_14207a490::vf18 @ 0x1417c5620
 * name: class_14207a490::vf18 (vtable); C name class_14207a490__vf18
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 533 bytes, 26 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcce3, unwind sub_1419fccef
 * calls:
 *   0x1417c5694 sub_141748260
 *   0x1417c56ab sub_141773460
 *   0x1417c56d6 (indirect)
 *   0x1417c56ec class_142082a28::class_142082a28
 *   0x1417c5729 sub_1417a8470
 *   0x1417c5737 (indirect)
 *   0x1417c576d (indirect)
 *   0x1417c5787 sub_1417d6030
 *   0x1417c57a3 (indirect)
 *   0x1417c57b2 (indirect)
 *   0x1417c57f6 sub_141748260
 *   0x1417c5805 sub_1417734d0
 *   0x1417c5819 __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b0c0 "Supplied NxForceFieldLinearKernelDesc::checkValid() returned..."
 *   0x14207b130 "NpScene::createForceFieldLinearKernel"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c5620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c5620_1) == 112, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x70_64 */

struct class_142082a28; /* likely: a class, its layout is in types.h */

struct s_1417c5620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6864];
    uint32_t f0x1ad0_32;
    uint32_t f0x1ad4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c5620_32) == 6872, "");

// 0x1417c5620 class_14207a490__vf18 (533 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf18(struct class_14207a490 *this, struct s_1417c5620_1 *a2)
{
    void *v1, *v3, *v9;
    struct class_142082a28 *v2;
    struct class_142082a28 *v4;
    uint64_t v5, v10;
    struct s_1417c5620_32 *v6;
    int32_t v7;
    uint32_t v8, v11;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_88;
    uint64_t local_78;

    local_98 = 0xfffffffffffffffe;
    if (!(0.0f > a2->f0x6c_f32)) {
        local_a8 = 0;
        if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 1671, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::createForceFieldLinearKernel") /* likely */;
            v1 = NULL;
            v2 = NULL;
        } else {
            v1 = (void *)this->f0x20_64;
            local_a8 = (uint64_t)v1;
            v3 = *(ptr_u *)&g_1425578d0;
            v4 = (struct class_142082a28 *)VCALL(v3, 2)(v3, 224, 81) /* likely */;
            local_a0 = (uint64_t)v4;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                v2 = (struct class_142082a28 *)class_142082a28__ctor(v4, a2, this);
            }
            if (v2 != NULL) {
                v5 = this->f0x70_64 + 6864;
                *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
                v6 = (struct s_1417c5620_32 *)this->f0x70_64;
                v7 = v6->f0x1ad0_32;
                if (v7 > (int32_t)v6->f0x1ad4_32) {
                    v6->f0x1ad4_32 = v7;
                }
                sub_1417a8470((void *)this + 1424, v2);
            }
            if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
                v8 = 0;
                for (;;) {
                    local_88 = 10;
                    v9 = *(ptr_u *)&g_1425578d0;
                    v10 = VCALL(v9, 2)(v9, 176, 476) /* likely */;
                    local_a0 = v10;
                    if (v10 != 0) {
                        *(ptr_u *)v10 = v2;
                        sub_1417d6030(v10 + 8, a2);
                    }
                    local_78 = v10;
                    this->vt->vf172(this, &local_88, v8) /* likely */;
                    v11 = v8 + 1;
                    if (v11 != (uint32_t)this->vt->vf171(this) /* likely */) {
                        v8 = v11;
                    } else {
                        break;
                    }
                }
            }
        }
        if (v1 != NULL) {
            sub_1417734d0(v1);
        }
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 1670, 0, "Supplied NxForceFieldLinearKernelDesc::checkValid() returned %d. createForceFieldLinearKernel returns NULL.", 1) /* likely */;
        v2 = NULL;
    }
    return (uint64_t)v2;
}
