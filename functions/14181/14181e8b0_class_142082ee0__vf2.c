/* class_142082ee0::vf2 @ 0x14181e8b0
 * name: class_142082ee0::vf2 (vtable); C name class_142082ee0__vf2
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceFieldShapeGroup.cpp
 * 570 bytes, 32 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe65a
 * calls:
 *   0x14181e8f5 sub_141773460
 *   0x14181e923 (indirect)
 *   0x14181e92c (indirect)
 *   0x14181e939 (indirect)
 *   0x14181e955 (indirect)
 *   0x14181e967 (indirect)
 *   0x14181e9b2 (indirect)
 *   0x14181e9be (indirect)
 *   0x14181e9f0 (indirect)
 *   0x14181e9fe (indirect)
 *   0x14181ea47 sub_1417c2b30
 *   0x14181ea5c sub_1417c2b30
 *   0x14181ea6c (indirect)
 *   0x14181ea71 sub_14181f7c0
 *   0x14181eaaf sub_141748260
 *   0x14181eabd sub_1417734d0
 *   0x14181eace __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082f78 "..\\..\\Physics\\src\\NpForceFieldShapeGroup.cpp"
 *   0x142082fa8 "NpForceFieldShapeGroup::releaseShape"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142082ee0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142082ee0 vtable_142082ee0 [code]
 * interface:
 *   signature: void class_142082ee0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181e8b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14181e8b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181e8b0_1) == 24, "");

struct class_142082ee0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_64, f0x38_64, f0xa0_64 */

struct s_14181e8b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181e8b0_32) == 92, "");

struct s_14181e8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181e8b0_33) == 40, "");

struct s_14181e8b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181e8b0_34) == 40, "");

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x14181e8b0 class_142082ee0__vf2 (570 bytes)
// likely: that there is no result (heuristic)
void class_142082ee0__vf2(struct class_142082ee0 *this, struct s_14181e8b0_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v11, *v18;
    struct s_14181e8b0_32 *v2;
    struct s_14181e8b0_33 *v3;
    struct s_14181e8b0_34 *v5;
    uint64_t v8, v10, v17;
    int64_t v9;
    uint32_t v12, v14, v15, v16;
    struct class_14207a490 *v13;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;

    local_90 = 0xfffffffffffffffe;
    local_98 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceFieldShapeGroup.cpp", 132, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpForceFieldShapeGroup::releaseShape") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_98 = (uint64_t)v1;
        v2 = (struct s_14181e8b0_32 *)a2->f0x10_64;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        if ((uint8_t)VCALL(v4, 3)(v4) /* likely */ != 0) {
            if (VCALL(a2, 3)(a2) /* likely */ != 0) {
                v5 = *(ptr_u *)&g_1425578c8;
                if (v5 == NULL) {
                    __trap("bp");
                }
                v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
                VCALL(v6, 6)(v6, a2, 1) /* likely */;
            }
        }
        v7 = (void *)this->f0x38_64;
        v8 = this->f0x30_64;
        v9 = (uint64_t)v7 - v8;
        if ((uint32_t)((uint64_t)v9 >> 3) != 0) {
            v10 = 0;
            for (;;) {
                v11 = (void *)(v8 + (v10 << 3));
                if (*(uint64_u *)v11 == (uint64_t)v2) break;
                v12 = (uint32_t)v10 + 1;
                if (v12 >= (uint32_t)((uint64_t)v9 >> 3)) goto L_b29;
                v10 = v12;
            }
            if ((uint32_t)v10 != (uint32_t)((v9 >> 3) - 1)) {
                *(uint64_u *)v11 = *(uint64_u *)(v7 - 8);
            }
            this->f0x38_64 = this->f0x38_64 - 8;
            v13 = (struct class_14207a490 *)this->vt->vf9(this) /* likely */;
            if ((uint32_t)v13->vt->vf171(v13) /* likely */ != 0) {
                v14 = 0;
                for (;;) {
                    local_88 = 132;
                    local_80 = (uint64_t)this;
                    local_78 = (uint64_t)a2;
                    v13->vt->vf172(v13, &local_88, v14) /* likely */;
                    v15 = v14 + 1;
                    if (v15 != (uint32_t)v13->vt->vf171(v13) /* likely */) {
                        v14 = v15;
                    } else {
                        break;
                    }
                }
            }
            v16 = v2->f0x58_32;
            if (v16 == 1) {
                v17 = 277;
                v18 = (void *)this->f0xa0_64;
            } else if (v16 == 2) {
                v17 = 276;
                v18 = (void *)this->f0xa0_64;
            } else {
                v18 = (void *)this->f0xa0_64;
                if (v16 == 3) {
                    v17 = 278;
                } else {
                    v17 = 279;
                }
            }
            sub_1417c2b30(v18 + 112, v17);
            sub_1417c2b30(this->f0xa0_64 + 112, 275);
            VCALL(v2, 0)(v2, 1) /* likely */;
            sub_14181f7c0(this);
        }
    }
L_b29:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
