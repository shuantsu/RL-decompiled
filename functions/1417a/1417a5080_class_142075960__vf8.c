/* class_142075960::vf8 @ 0x1417a5080
 * name: class_142075960::vf8 (vtable); C name class_142075960__vf8
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpPhysicsSDK.cpp
 * 612 bytes, 30 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc3c4, unwind sub_1419fc3d0, unwind sub_1419fc3dc
 * calls:
 *   0x1417a50b6 (indirect)
 *   0x1417a50fd sub_141773460
 *   0x1417a5164 sub_141748260
 *   0x1417a5183 sub_141773420
 *   0x1417a5193 (indirect)
 *   0x1417a51b5 (indirect)
 *   0x1417a51cc class_142078b30::class_142078b30
 *   0x1417a51e4 (indirect)
 *   0x1417a51ee (indirect)
 *   0x1417a51fa sub_1417c1ef0
 *   0x1417a520e (indirect)
 *   0x1417a522a (indirect)
 *   0x1417a5240 (indirect)
 *   0x1417a5261 sub_141753c30
 *   0x1417a5282 sub_141753c30
 *   0x1417a529b sub_1417734d0
 *   0x1417a52c3 sub_1417734d0
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075de8 "..\\..\\Physics\\src\\NpPhysicsSDK.cpp"
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142075f90 "NpPhysicsSDK::createTriangleMesh"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142075960 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: i64@rax class_142075960__vf8(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xf8_64 */

struct s_1417a5080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5080_32) == 40, "");

struct class_142078b30; /* likely: a class, its layout is in types.h */

struct s_1417a5080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5080_33) == 40, "");

struct s_1417a5080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5080_34) == 40, "");

// 0x1417a5080 class_142075960__vf8 (612 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_142075960__vf8(struct class_142075960 *this, uint64_t a2)
{
    void *v1, *v5, *v9, *v10, *v11, *v12, *v14, *v16;
    uint64_t v2, v18, v19;
    struct class_142075960 *v3;
    uint32_t v4, v6;
    struct class_142075960 *v7;
    struct class_142078b30 *v8;
    struct class_142078b30 *v13;
    struct s_1417a5080_33 *v15;
    int64_t v17;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = (void *)this->f0xf8_64;
    if (f32_lessgreater(as_f32((uint32_t)VCALL(v1, 3)(v1, 96) /* likely */), 0.0f)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14255ab80;
        if ((uint32_t)((v3->f0x18_64 - v3->f0x10_64) >> 3) != 0) {
            v4 = 0;
            v5 = (void *)v3 + 16;
            v2 = 0;
            for (;;) {
                if ((uint8_t)sub_141773460(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v5 + ((uint64_t)v4 << 3)) + 32)) == 0) break;
                v2 = (uint32_t)v2 + 1;
                v6 = v4 + 1;
                v7 = *(ptr_u *)&g_14255ab80;
                if (v6 >= (uint32_t)((v7->f0x18_64 - v7->f0x10_64) >> 3)) goto L_b9;
                v4 = v6;
                v5 = (void *)v7 + 16;
            }
            if (*(uint64_u *)&g_1425578c8 != 0) {
                sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 654, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpPhysicsSDK::createTriangleMesh") /* likely */;
                v8 = NULL;
                goto L_b26;
            }
            __trap("bp");
        }
        v2 = 0;
    }
L_b9:
    v9 = (void *)this + 136;
    sub_141773420(v9);
    v10 = (void *)this->f0xf8_64;
    v11 = (void *)VCALL(v10, 6)(v10) /* likely */;
    if (v11 == NULL) {
        v8 = NULL;
        sub_1417734d0(v9);
    } else {
        v12 = *(ptr_u *)&g_1425578d0;
        v13 = (struct class_142078b30 *)VCALL(v12, 2)(v12, 24, 62) /* likely */;
        if (v13 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct class_142078b30 *)class_142078b30__ctor(v13, v11);
        }
        v14 = *(ptr_u *)v11;
        if (v8 != NULL) {
            VTCALL(v14, 17)(v11, v8) /* likely */;
            if ((uint8_t)sub_1417c1ef0(v8, a2) /* likely */ != 0) {
                v15 = *(ptr_u *)&g_1425578c8;
                if (v15 == NULL) {
                    __trap("bp");
                }
                v16 = (void *)VCALL(&v15->f0x20_64, 6)((void *)v15 + 32) /* likely */;
                VCALL(v16, 7)(v16, (void *)this + 3, v8, 1) /* likely */;
                v17 = this->f0xa8_64 - this->f0xa0_64;
                if ((uint32_t)((uint64_t)v17 >> 3) == 0) {
                    sub_141753c30((void *)this + 160, (uint32_t)((v17 >> 3) + 64));
                }
                v18 = this->f0xa8_64;
                if (this->f0xb0_64 <= v18) {
                    sub_141753c30((void *)this + 160, (uint32_t)(((int64_t)(v18 - this->f0xa0_64) >> 3 << 1) + 2));
                }
                *(ptr_u *)this->f0xa8_64 = v8;
                this->f0xa8_64 = this->f0xa8_64 + 8;
            } else {
                v8->vt->vf18(v8, 1) /* likely */;
                v8 = NULL;
            }
        } else {
            VTCALL(v14, 0)(v11) /* likely */;
            v8 = NULL;
        }
        sub_1417734d0(v9);
    }
L_b26:
    if ((uint32_t)v2 != 0) {
        v19 = 0;
        do {
            sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v19 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
            v19 = v19 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)v8;
}
