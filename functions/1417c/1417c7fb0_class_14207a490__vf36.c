/* class_14207a490::vf36 @ 0x1417c7fb0
 * name: class_14207a490::vf36 (vtable); C name class_14207a490__vf36
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 665 bytes, 25 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fce06, unwind sub_1419fce12
 * calls:
 *   0x1417c7ff8 sub_141773460
 *   0x1417c8011 sub_1417d8620
 *   0x1417c807e sub_141815440
 *   0x1417c8097 (indirect)
 *   0x1417c80bc (indirect)
 *   0x1417c80dc class_142090108::class_142090108
 *   0x1417c8104 (indirect)
 *   0x1417c811d (indirect)
 *   0x1417c8135 (indirect)
 *   0x1417c815f (indirect)
 *   0x1417c816c (indirect)
 *   0x1417c8189 (indirect)
 *   0x1417c81a6 sub_1417d63b0
 *   0x1417c81b4 (indirect)
 *   0x1417c81c2 (indirect)
 *   0x1417c8206 sub_141748260
 *   0x1417c8219 sub_1417734d0
 *   0x1417c822d __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207bd68 "Number of materials"
 *   0x14207be48 "NpScene::createMaterial"
 *   0x14207be60 "Scene::createMaterial: The material ::checkValid() returned ..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 36, introduced)
 * vtable slots:
 *   slot 36 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf36(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c7fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c7fb0_1) == 56, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x628_64, f0x7d4_32 */

struct class_142090108; /* likely: a class, its layout is in types.h */

struct s_1417c7fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c7fb0_32) == 40, "");

struct s_1417c7fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c7fb0_33) == 40, "");

struct s_1417d63b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417c7fb0 class_14207a490__vf36 (665 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf36(struct class_14207a490 *this, struct s_1417c7fb0_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v6, *v7, *v9, *v12, *v14, *v16;
    uint32_t v5, v15, v17, v19;
    struct class_142090108 *v8;
    struct class_142090108 *v10;
    struct s_1417c7fb0_32 *v11;
    struct s_1417c7fb0_33 *v13;
    struct s_1417d63b0_0 *v18;
    uint8_t local_f0[8];
    uint16_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[80];

    local_98 = 0xfffffffffffffffe;
    local_e0 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(ptr_u *)local_f0 = "NpScene::createMaterial";
        v1 = (uint64_t)"PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!";
        v2 = 2;
        v3 = 4161;
        v4 = NULL;
    } else {
        v4 = (void *)this->f0x20_64;
        local_e0 = (uint64_t)v4;
        v5 = (uint32_t)sub_1417d8620(a2);
        if (v5 == 0) {
            local_a0 = 0;
            local_d8 = *(uint128_u *)a2;
            local_c8 = *(uint128_u *)((void *)a2 + 16);
            local_b8 = a2->f0x20_32;
            local_b4 = a2->f0x24_32;
            local_b0 = a2->f0x28_32;
            local_a8 = a2->f0x30_64;
            sub_141815440((void *)this + 168, a2);
            v6 = (void *)this->f0x628_64;
            v7 = (void *)VCALL(v6, 38)(v6, &local_d8, &local_e8) /* likely */;
            if (v7 == NULL) {
                v8 = NULL;
                goto L_b22;
            }
            v9 = *(ptr_u *)&g_1425578d0;
            v10 = (struct class_142090108 *)VCALL(v9, 2)(v9, 64, 33) /* likely */;
            local_90 = (uint64_t)v10;
            if (v10 == NULL) {
                v8 = NULL;
            } else {
                v8 = (struct class_142090108 *)class_142090108__ctor(v10, v7, local_e8, this);
            }
            this->f0x7d4_32 = this->f0x7d4_32 + 1;
            v11 = *(ptr_u *)&g_1425578c8;
            if (v11 == NULL) {
                __trap("bp");
            }
            v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
            VCALL(v12, 7)(v12, (void *)this + 2004, v8, 1) /* likely */;
            v13 = *(ptr_u *)&g_1425578c8;
            if (v13 == NULL) {
                __trap("bp");
            }
            v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
            VCALL(v14, 17)(v14, (void *)this + 2004, this, 0, "Number of materials", 4) /* likely */;
            if ((uint32_t)this->vt->vf171(this) /* likely */ == 0) goto L_b22;
            v15 = 0;
            for (;;) {
                v16 = (void *)(uint64_t)this->vt;
                v17 = (uint16_t)v8->vt->vf1(v8) /* likely */;
                v18 = (struct s_1417d63b0_0 *)sub_1417d63b0(local_88, 19, a2, v8, v17);
                ((struct class_14207a490_vtbl *)v16)->vf172(this, v18, v15) /* likely */;
                v19 = v15 + 1;
                if (v19 != (uint32_t)this->vt->vf171(this) /* likely */) {
                    v15 = v19;
                } else {
                    break;
                }
            }
            goto L_b22;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(uint32_u *)local_f0 = v5;
        v1 = (uint64_t)"Scene::createMaterial: The material ::checkValid() returned %d!";
        v2 = 1;
        v3 = 4162;
    }
    sub_141748260(v2, "..\\..\\Physics\\src\\NpScene.cpp", v3, 0, v1);
    v8 = NULL;
L_b22:
    if (v4 != NULL) {
        sub_1417734d0(v4);
    }
    return (uint64_t)v8;
}
