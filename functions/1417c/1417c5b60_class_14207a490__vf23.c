/* class_14207a490::vf23 @ 0x1417c5b60
 * name: class_14207a490::vf23 (vtable); C name class_14207a490__vf23
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 509 bytes, 24 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcd30, unwind sub_1419fcd3c, unwind sub_1419fcd59
 * calls:
 *   0x1417c5bc9 sub_141773460
 *   0x1417c5bf2 (indirect)
 *   0x1417c5c0b class_142082ee0::class_142082ee0
 *   0x1417c5c48 sub_1417a8470
 *   0x1417c5c53 (indirect)
 *   0x1417c5c64 sub_1418154c0
 *   0x1417c5c71 (indirect)
 *   0x1417c5c9d (indirect)
 *   0x1417c5cb3 sub_1417d5460
 *   0x1417c5ccc (indirect)
 *   0x1417c5cda (indirect)
 *   0x1417c5d1d sub_141748260
 *   0x1417c5d2c sub_1417734d0
 *   0x1417c5d40 __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b1d8 "NpScene::createForceFieldShapeGroup"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c5b60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c5b60_1) == 24, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x70_64 */

struct class_142082ee0; /* likely: a class, its layout is in types.h */

struct s_1417c5b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6720];
    uint32_t f0x1a40_32;
    uint32_t f0x1a44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c5b60_32) == 6728, "");

struct s_1417d5460_0; /* likely: accessed elsewhere (types.h) */

// 0x1417c5b60 class_14207a490__vf23 (509 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf23(struct class_14207a490 *this, struct s_1417c5b60_1 *a2)
{
    uint64_t v1, v8;
    uint32_t v2, v3, v11, v14;
    void *v4, *v6, *v12;
    struct class_142082ee0 *v5;
    struct class_142082ee0 *v7;
    struct s_1417c5b60_32 *v9;
    int32_t v10;
    struct s_1417d5460_0 *v13;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_68;

    local_88 = 0xfffffffffffffffe;
    if ((uint32_t)((a2->f0x10_64 - a2->f0x8_64) >> 3) != 0) {
        v1 = a2->f0x10_64 - a2->f0x8_64;
        v2 = 0;
        do {
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < (uint32_t)(v1 >> 3));
    }
    local_98 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 1732, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::createForceFieldShapeGroup") /* likely */;
        v4 = NULL;
        v5 = NULL;
    } else {
        v4 = (void *)this->f0x20_64;
        local_98 = (uint64_t)v4;
        v6 = *(ptr_u *)&g_1425578d0;
        v7 = (struct class_142082ee0 *)VCALL(v6, 2)(v6, 200, 82) /* likely */;
        local_90 = (uint64_t)v7;
        if (v7 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct class_142082ee0 *)class_142082ee0__ctor(v7, a2, this, 0);
        }
        if (v5 != NULL) {
            v8 = this->f0x70_64 + 6720;
            *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
            v9 = (struct s_1417c5b60_32 *)this->f0x70_64;
            v10 = v9->f0x1a40_32;
            if (v10 > (int32_t)v9->f0x1a44_32) {
                v9->f0x1a44_32 = v10;
            }
            sub_1417a8470((void *)this + 1448, v5);
            if (((uint8_t)v5->vt->vf7(v5) /* likely */ & 1) == 0) {
                sub_1418154c0((void *)this + 168, v5);
            }
        }
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v11 = 0;
            for (;;) {
                local_78 = 12;
                v12 = *(ptr_u *)&g_1425578d0;
                v13 = (struct s_1417d5460_0 *)VCALL(v12, 2)(v12, 80, 477) /* likely */;
                local_90 = (uint64_t)v13;
                if (v13 != NULL) {
                    v13 = (struct s_1417d5460_0 *)sub_1417d5460(v13, a2, v5);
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
        }
    }
    if (v4 != NULL) {
        sub_1417734d0(v4);
    }
    return (uint64_t)v5;
}
