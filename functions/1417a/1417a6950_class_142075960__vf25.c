/* class_142075960::vf25 @ 0x1417a6950
 * name: class_142075960::vf25 (vtable); C name class_142075960__vf25
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpPhysicsSDK.cpp
 * 573 bytes, 26 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc5c1, unwind sub_1419fc5cd, unwind sub_1419fc5d9, unwind sub_1419fc5f9, unwind sub_1419fc619
 * calls:
 *   0x1417a698b (indirect)
 *   0x1417a69cd sub_141773460
 *   0x1417a6a34 sub_141748260
 *   0x1417a6a53 sub_141773420
 *   0x1417a6a6e (indirect)
 *   0x1417a6a81 class_1420711e8::class_1420711e8
 *   0x1417a6aaa (indirect)
 *   0x1417a6acb class_142076bf0::class_142076bf0
 *   0x1417a6afd sub_1417dcb90
 *   0x1417a6b0c (indirect)
 *   0x1417a6b2c sub_141753c30
 *   0x1417a6b45 sub_1417734d0
 *   0x1417a6b63 sub_1417734d0
 * structure: 12 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075de8 "..\\..\\Physics\\src\\NpPhysicsSDK.cpp"
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420764c8 "NpPhysicsSDK::createSoftBodyMesh"
 * globals:
 *   0x142008508 g_142008508 stored
 *   0x142075b20 g_142075b20 stored
 *   0x142075b38 g_142075b38 stored
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142075960 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: i64@rax class_142075960__vf25(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x68_64, f0x70_64, f0x78_64, f0xf8_64 */

struct s_1417a6950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6950_32) == 40, "");

struct class_1420711e8; /* likely: a class, its layout is in types.h */

struct s_1417a6950_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct class_4528 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6950_33) == 44, "");

struct s_1417a6950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6950_34) == 40, "");

// 0x1417a6950 class_142075960__vf25 (573 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_142075960__vf25(struct class_142075960 *this, uint64_t a2)
{
    void *v1, *v5, *v9, *v10, *v13;
    uint64_t v2, v14, v15;
    struct class_142075960 *v3;
    uint32_t v4, v6;
    struct class_142075960 *v7;
    struct s_1417a6950_33 *v8;
    struct class_1420711e8 *v11;
    struct class_1420711e8 *v12;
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
                sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 1087, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpPhysicsSDK::createSoftBodyMesh") /* likely */;
                v8 = NULL;
                goto L_b22;
            }
            __trap("bp");
        }
        v2 = 0;
    }
L_b9:
    v9 = (void *)this + 128;
    sub_141773420(v9);
    v10 = *(ptr_u *)&g_1425578d0;
    v11 = (struct class_1420711e8 *)VCALL(v10, 2)(v10, 984, 10) /* likely */;
    if (v11 == NULL) {
        v12 = NULL;
    } else {
        v12 = (struct class_1420711e8 *)class_1420711e8__ctor(v11);
    }
    if (v12 == NULL) {
        v8 = NULL;
        sub_1417734d0(v9);
    } else {
        v13 = *(ptr_u *)&g_1425578d0;
        v8 = (struct s_1417a6950_33 *)VCALL(v13, 2)(v13, 48, 99) /* likely */;
        if (v8 != NULL) {
            v8->f0x0_64 = (uint64_t)&g_142008508;
            class_142076bf0__ctor((struct class_142076bf0 *)&v8->f0x8_64);
            v8->f0x0_64 = (uint64_t)&g_142075b20;
            v8->f0x8_64 = (uint64_t)&g_142075b38;
            v8->f0x20_64 = (uint64_t)v12;
            v8->f0x28_32 = 0;
        }
        if (v8 != NULL) {
            sub_1417dcb90(v8, a2) /* likely */;
            v12->vt->vf4(v12, v8) /* likely */;
            v14 = this->f0x70_64;
            if (this->f0x78_64 <= v14) {
                sub_141753c30((void *)this + 104, (uint32_t)(((int64_t)(v14 - this->f0x68_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)this->f0x70_64 = v8;
            this->f0x70_64 = this->f0x70_64 + 8;
        }
        sub_1417734d0(v9);
    }
L_b22:
    if ((uint32_t)v2 != 0) {
        v15 = 0;
        do {
            sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v15 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
            v15 = v15 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)v8;
}
