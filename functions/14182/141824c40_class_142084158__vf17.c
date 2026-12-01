/* class_142084158::vf17 @ 0x141824c40
 * name: class_142084158::vf17 (vtable); C name class_142084158__vf17
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 887 bytes, 32 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe89c, unwind sub_1419fe8a8
 * calls:
 *   0x141824c89 sub_141773460
 *   0x141824ca2 sub_1406f8260
 *   0x141824cdc (indirect)
 *   0x141824ce9 sub_141821a40
 *   0x141824d05 (indirect)
 *   0x141824d0e (indirect)
 *   0x141824d3a (indirect)
 *   0x141824d4f (indirect)
 *   0x141824d5e sub_141821500
 *   0x141824d83 (indirect)
 *   0x141824da1 (indirect)
 *   0x141824db2 (indirect)
 *   0x141824dc1 sub_1409c4930
 *   0x141824deb (indirect)
 *   0x141824e07 (indirect)
 *   0x141824e1c (indirect)
 *   0x141824e43 (indirect)
 *   0x141824e4f (indirect)
 *   0x141824e6f (indirect)
 *   0x141824e97 (indirect)
 *   0x141824eaa (indirect)
 *   0x141824ebb (indirect)
 *   0x141824ec7 (indirect)
 *   0x141824f09 sub_1417d90d0
 *   0x141824f21 (indirect)
 *   0x141824f2f (indirect)
 *   0x141824f73 sub_141748260
 *   0x141824f83 sub_1417734d0
 *   0x141824f97 __security_check_cookie
 * structure: 15 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084768 "Mass space inertia tensor"
 *   0x142084788 "Mass local orientation"
 *   0x1420847a0 "Center of mass"
 *   0x1420847b0 "Mass"
 *   0x1420854a0 "NpActor::createShape"
 *   0x1420854b8 "Actor::createShape: desc::checkValid() returned %d"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141824c40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824c40_1) == 68, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64, f0x40_64 */

struct s_141824c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824c40_32) == 40, "");

struct s_141824c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824c40_33) == 40, "");

struct s_141821500_1; /* likely: accessed elsewhere (types.h) */

struct s_141821500_0; /* likely: accessed elsewhere (types.h) */

struct s_141824c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824c40_34) == 40, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141824c40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824c40_35) == 40, "");

struct s_141824c40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824c40_36) == 40, "");

// 0x141824c40 class_142084158__vf17 (887 bytes)
// likely: the result (heuristic)
uint64_t class_142084158__vf17(struct class_142084158 *this, struct s_141824c40_1 *a2)
{
    uint64_t v1, v2, v3, v22, v25;
    void *v4, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v17, *v18, *v20, *v21, *v24, *v26;
    uint32_t v5, v27, v28;
    struct s_141824c40_32 *v8;
    struct s_141824c40_33 *v11;
    struct s_141821500_0 *v14;
    struct s_141824c40_34 *v16;
    struct s_141824c40_35 *v19;
    struct s_141824c40_36 *v23;
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    local_a0 = 0xfffffffffffffffe;
    local_b8 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(ptr_u *)local_d0 = "NpActor::createShape";
        v1 = (uint64_t)"PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!";
        v2 = 2;
        v3 = 721;
        v4 = NULL;
    } else {
        v4 = (void *)this->f0x18_64;
        local_b8 = (uint64_t)v4;
        v5 = (uint32_t)sub_1406f8260(a2);
        if (v5 == 0) {
            v6 = (void *)this->f0x38_64;
            VCALL(v6, 39)(v6, a2->f0x42_16) /* likely */;
            v7 = (void *)sub_141821a40((void *)this + 40, a2);
            v8 = *(ptr_u *)&g_1425578c8;
            if (v8 == NULL) {
                __trap("bp");
            }
            v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
            if ((uint8_t)VCALL(v9, 3)(v9) /* likely */ != 0) {
                v10 = (void *)this->f0x40_64;
                if (v10 != NULL) {
                    v11 = *(ptr_u *)&g_1425578c8;
                    if (v11 == NULL) {
                        __trap("bp");
                    }
                    v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
                    v13 = *(ptr_u *)v12;
                    v14 = (struct s_141821500_0 *)sub_141821500(local_c8, VCALL(v10, 17)(v10, &local_b0) /* likely */);
                    VTCALL(v13, 16)(v12, v14, this, 0, "Mass space inertia tensor", 4) /* likely */;
                    v15 = (void *)this->f0x40_64;
                    v16 = *(ptr_u *)&g_1425578c8;
                    if (v16 == NULL) {
                        __trap("bp");
                    }
                    v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
                    sub_1409c4930(&local_98, VCALL(v15, 20)(v15, &local_b0) /* likely */);
                    VCALL(v17, 13)(v17, &local_98, this, 0, "Mass local orientation", 4) /* likely */;
                    v18 = (void *)this->f0x40_64;
                    v19 = *(ptr_u *)&g_1425578c8;
                    if (v19 == NULL) {
                        __trap("bp");
                    }
                    v20 = (void *)VCALL(&v19->f0x20_64, 6)((void *)v19 + 32) /* likely */;
                    v21 = *(ptr_u *)v20;
                    v22 = VCALL(v18, 19)(v18, &local_b0) /* likely */;
                    VTCALL(v21, 16)(v20, v22, this, 0, "Center of mass", 4) /* likely */;
                }
            }
            *(uint32_u *)local_c8 = (uint32_t)this->vt->vf46(this) /* likely */;
            v23 = *(ptr_u *)&g_1425578c8;
            if (v23 == NULL) {
                __trap("bp");
            }
            v24 = (void *)VCALL(&v23->f0x20_64, 6)((void *)v23 + 32) /* likely */;
            VCALL(v24, 18)(v24, local_c8, this, 0, "Mass", 4) /* likely */;
            if (v7 == NULL) {
                v25 = 0;
            } else {
                v25 = VCALL(v7, 8)(v7) /* likely */;
            }
            v26 = (void *)this->vt->vf1(this) /* likely */;
            if ((uint32_t)VCALL(v26, 171)(v26) /* likely */ == 0) goto L_b29;
            v27 = 0;
            for (;;) {
                local_98 = 71;
                local_90 = (uint64_t)this;
                *(ptr_u *)local_c8 = &local_88;
                local_b0 = (uint64_t)&local_88;
                local_88 = v25;
                local_80 = sub_1417d90d0(a2);
                VCALL(v26, 172)(v26, &local_98, v27) /* likely */;
                v28 = v27 + 1;
                if (v28 != (uint32_t)VCALL(v26, 171)(v26) /* likely */) {
                    v27 = v28;
                } else {
                    break;
                }
            }
            goto L_b29;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(uint32_u *)local_d0 = v5;
        v1 = (uint64_t)"Actor::createShape: desc::checkValid() returned %d";
        v2 = 1;
        v3 = 722;
    }
    sub_141748260(v2, "..\\..\\Physics\\src\\NpActor.cpp", v3, 0, v1);
    v25 = 0;
L_b29:
    if (v4 != NULL) {
        sub_1417734d0(v4);
    }
    return v25;
}
