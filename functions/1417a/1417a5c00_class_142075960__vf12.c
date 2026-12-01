/* class_142075960::vf12 @ 0x1417a5c00
 * name: class_142075960::vf12 (vtable); C name class_142075960__vf12
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpPhysicsSDK.cpp
 * 485 bytes, 24 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc49c, unwind sub_1419fc4a8
 * calls:
 *   0x1417a5c37 (indirect)
 *   0x1417a5c6f sub_141773460
 *   0x1417a5cd3 sub_141748260
 *   0x1417a5cec sub_141773420
 *   0x1417a5d71 (indirect)
 *   0x1417a5d96 sub_141748260
 *   0x1417a5d9f sub_1417734d0
 *   0x1417a5dc3 sub_1417734d0
 * structure: 12 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075de8 "..\\..\\Physics\\src\\NpPhysicsSDK.cpp"
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142076188 "NpPhysicsSDK::releaseHeightField"
 *   0x1420761b0 "PhysicsSDK::releaseHeightField: instances of this heightfiel..."
 *   0x142076200 "PhysicsSDK::releaseHeightField: can't delete heightfield: sh..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142075960 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: void class_142075960__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a5c00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5c00_1) == 12, "");

struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_64, f0xf8_64 */

struct s_1417a5c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5c00_32) == 32, "");

struct s_1417a5c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5c00_33) == 40, "");

struct s_1417a5c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5c00_34) == 32, "");

struct s_1417a5c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5c00_35) == 24, "");

struct s_1417a5c00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5c00_36) == 40, "");

// 0x1417a5c00 class_142075960__vf12 (485 bytes)
// likely: that there is no result (heuristic)
void class_142075960__vf12(struct class_142075960 *this, struct s_1417a5c00_1 *a2)
{
    void *v1, *v5, *v8, *v10, *v12, *v13;
    uint64_t v2, v11, v15, v16, v17;
    struct s_1417a5c00_32 *v3;
    uint32_t v4, v6, v9, v14;
    struct s_1417a5c00_34 *v7;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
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
                sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 863, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpPhysicsSDK::releaseHeightField") /* likely */;
                goto L_b19;
            }
            __trap("bp");
        }
        v2 = 0;
    }
L_b8:
    v8 = (void *)this + 152;
    sub_141773420(v8);
    if (a2->f0x8_32 == 0) {
        v9 = (uint32_t)((this->f0xd8_64 - this->f0xd0_64) >> 3);
        if (v9 != 0) {
            v10 = (void *)this->f0xd0_64;
            v11 = 0;
            do {
                if (*(uint64_u *)v10 != (uint64_t)a2) goto continue_1417a5d2c;
                v12 = (void *)this->f0xd8_64;
                v13 = (void *)this->f0xd0_64;
                if ((uint32_t)v11 != (uint32_t)(((uint64_t)v12 - (uint64_t)v13) >> 3) - 1) {
                    *(uint64_u *)(v13 + (v11 << 3)) = *(uint64_u *)(v12 - 8);
                }
                this->f0xd8_64 = this->f0xd8_64 - 8;
                VCALL(a2, 14)(a2, 1, v13) /* likely */;
                sub_1417734d0(v8);
                goto L_b19;
            continue_1417a5d2c:
                v14 = (uint32_t)v11 + 1;
                v10 = v10 + 8;
                v11 = v14;
            } while (v14 < v9);
        }
        v15 = (uint64_t)"PhysicsSDK::releaseHeightField: can't delete heightfield: shape instances still exist or already deleted!";
        v16 = 889;
    } else {
        v15 = (uint64_t)"PhysicsSDK::releaseHeightField: instances of this heightfield still exist!";
        v16 = 870;
    }
    sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", v16, 0, v15);
    sub_1417734d0(v8);
L_b19:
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
