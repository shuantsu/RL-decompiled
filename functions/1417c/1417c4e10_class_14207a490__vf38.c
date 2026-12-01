/* class_14207a490::vf38 @ 0x1417c4e10
 * name: class_14207a490::vf38 (vtable); C name class_14207a490__vf38
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 526 bytes, 26 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcc75
 * calls:
 *   0x1417c4e57 sub_141773460
 *   0x1417c4ed5 sub_141814840
 *   0x1417c4ee6 (indirect)
 *   0x1417c4f1d (indirect)
 *   0x1417c4f86 (indirect)
 *   0x1417c4f95 (indirect)
 *   0x1417c4fde sub_141748260
 *   0x1417c4fee sub_1417734d0
 *   0x1417c5002 __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207ac90 "NpScene::createCompartment"
 *   0x14207acb0 "Scene::createCompartment(): desc::checkValid() returned %d!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 38, introduced)
 * vtable slots:
 *   slot 38 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf38(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c4e10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c4e10_1) == 28, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14180e6c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417c4e10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_14180e6c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c4e10_32) == 40, "");

// 0x1417c4e10 class_14207a490__vf38 (526 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf38(struct class_14207a490 *this, struct s_1417c4e10_1 *a2)
{
    void *v1, *v9;
    uint32_t v2, v3, v8, v11;
    uint64_t v4, v5, v6;
    struct s_14180e6c0_1 *v7;
    struct s_1417c4e10_32 *v10;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_88;
    uint64_t local_78;

    local_a0 = 0xfffffffffffffffe;
    local_a8 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) != 0) {
        v1 = (void *)this->f0x20_64;
        local_a8 = (uint64_t)v1;
        v2 = a2->f0x4_32;
        if (v2 == 0 || v2 + 0x10000 <= 1) {
            if (!(0.0f > a2->f0x18_f32)) {
                if ((int32_t)a2->f0x0_32 < 3) {
                    if (!(0.0f >= a2->f0x8_f32)) goto L_b12;
                    v3 = 3;
                } else {
                    v3 = 2;
                }
            } else {
                v3 = 1;
            }
            if (*(uint64_u *)&g_1425578c8 != 0) {
                *(uint32_u *)local_b0 = v3;
                v4 = (uint64_t)"Scene::createCompartment(): desc::checkValid() returned %d!";
                v5 = 1;
                v6 = 861;
                goto L_b22;
            }
            __trap("bp");
        }
    L_b12:
        v7 = (struct s_14180e6c0_1 *)sub_141814840((void *)this + 168, a2);
        if ((uint32_t)this->vt->vf171(this) /* likely */ == 0) goto L_b23;
        v8 = 0;
        for (;;) {
            local_88 = 21;
            v9 = *(ptr_u *)&g_1425578d0;
            v10 = (struct s_1417c4e10_32 *)VCALL(v9, 2)(v9, 40, 481) /* likely */;
            local_98 = (uint64_t)v10;
            if (v10 != NULL) {
                v10->f0x0_32 = 0;
                v10->f0x4_32 = 0xffff0000;
                v10->f0x8_32 = 0x42c80000;
                v10->f0xc_32 = 8;
                v10->f0x10_64 = 8;
                v10->f0x18_32 = 0x3f800000;
                v10->f0x20_64 = (uint64_t)v7;
                *(uint128_u *)v10 = *(uint128_u *)a2;
                v10->f0x10_64 = a2->f0x10_64;
                v10->f0x18_32 = a2->f0x18_32;
            }
            local_78 = (uint64_t)v10;
            this->vt->vf172(this, &local_88, v8) /* likely */;
            v11 = v8 + 1;
            if (v11 != (uint32_t)this->vt->vf171(this) /* likely */) {
                v8 = v11;
            } else {
                break;
            }
        }
        goto L_b23;
    }
    if (*(uint64_u *)&g_1425578c8 == 0) {
        __trap("bp");
    }
    *(ptr_u *)local_b0 = "NpScene::createCompartment";
    v4 = (uint64_t)"PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!";
    v5 = 2;
    v6 = 859;
    v1 = NULL;
L_b22:
    sub_141748260(v5, "..\\..\\Physics\\src\\NpScene.cpp", v6, 0, v4);
    v7 = NULL;
L_b23:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return (uint64_t)v7;
}
