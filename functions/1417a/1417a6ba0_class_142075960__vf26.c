/* class_142075960::vf26 @ 0x1417a6ba0
 * name: class_142075960::vf26 (vtable); C name class_142075960__vf26
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpPhysicsSDK.cpp
 * 499 bytes, 24 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc625, unwind sub_1419fc631
 * calls:
 *   0x1417a6bd5 (indirect)
 *   0x1417a6c0d sub_141773460
 *   0x1417a6c71 sub_141748260
 *   0x1417a6c8d sub_141773420
 *   0x1417a6c99 (indirect)
 *   0x1417a6cc0 sub_141748260
 *   0x1417a6cd6 class_1420711e8::class_1420711e8 (2)
 *   0x1417a6ce9 (indirect)
 *   0x1417a6d44 (indirect)
 *   0x1417a6d4a sub_1417734d0
 *   0x1417a6d73 sub_1417734d0
 * structure: 13 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075de8 "..\\..\\Physics\\src\\NpPhysicsSDK.cpp"
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420764f0 "NpPhysicsSDK::releaseSoftBodyMesh"
 *   0x142076520 "PhysicsSDK::releaseSoftBodyMesh: instances of this mesh stil..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142075960 (slot 26, introduced)
 * vtable slots:
 *   slot 26 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: void class_142075960__vf26(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a6ba0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct class_4528 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ba0_1) == 40, "");

struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0xf8_64 */

struct s_1417a6ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ba0_32) == 32, "");

struct s_1417a6ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ba0_33) == 40, "");

struct s_1417a6ba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ba0_34) == 32, "");

struct class_1420711e8; /* likely: a class, its layout is in types.h */

struct s_1417a6ba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ba0_35) == 24, "");

struct s_1417a6ba0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a6ba0_36) == 40, "");

// 0x1417a6ba0 class_142075960__vf26 (499 bytes)
// likely: that there is no result (heuristic)
void class_142075960__vf26(struct class_142075960 *this, struct s_1417a6ba0_1 *a2)
{
    void *v1, *v5, *v8, *v10, *v12, *v15, *v16;
    uint64_t v2, v13, v17;
    struct s_1417a6ba0_32 *v3;
    uint32_t v4, v6, v11, v14;
    struct s_1417a6ba0_34 *v7;
    struct class_1420711e8 *v9;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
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
                if (v6 >= (uint32_t)((v7->f0x18_64 - v7->f0x10_64) >> 3)) goto L_b8;
                v4 = v6;
                v5 = (void *)v7 + 16;
            }
            if (*(uint64_u *)&g_1425578c8 != 0) {
                sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 1120, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpPhysicsSDK::releaseSoftBodyMesh") /* likely */;
                goto L_b20;
            }
            __trap("bp");
        }
        v2 = 0;
    }
L_b8:
    v8 = (void *)this + 128;
    sub_141773420(v8);
    if ((uint32_t)VCALL(a2, 2)(a2) /* likely */ == 0) {
        v9 = (struct class_1420711e8 *)a2->f0x20_64;
        if (v9 != NULL) {
            class_1420711e8__ctor_2(v9);
            v10 = *(ptr_u *)&g_1425578d0;
            VCALL(v10, 5)(v10, v9) /* likely */;
        }
        v11 = (uint32_t)((this->f0x70_64 - this->f0x68_64) >> 3);
        if (v11 == 0) {
            sub_1417734d0(v8);
        } else {
            v12 = (void *)this->f0x68_64;
            v13 = 0;
            while (*(uint64_u *)v12 != (uint64_t)a2) {
                v14 = (uint32_t)v13 + 1;
                if (v14 >= v11) {
                    sub_1417734d0(v8);
                    goto L_b20;
                }
                v12 = v12 + 8;
                v13 = v14;
            }
            v15 = (void *)this->f0x70_64;
            v16 = (void *)this->f0x68_64;
            if ((uint32_t)v13 != (uint32_t)(((uint64_t)v15 - (uint64_t)v16) >> 3) - 1) {
                *(uint64_u *)(v16 + (v13 << 3)) = *(uint64_u *)(v15 - 8);
            }
            this->f0x70_64 = this->f0x70_64 - 8;
            VCALL(a2, 0)(a2, 1, v16) /* likely */;
            sub_1417734d0(v8);
        }
    } else {
        sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 1126, 0, "PhysicsSDK::releaseSoftBodyMesh: instances of this mesh still exist!");
        sub_1417734d0(v8);
    }
L_b20:
    if ((uint32_t)v2 != 0) {
        v17 = 0;
        do {
            sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v17 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
            v17 = v17 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}
