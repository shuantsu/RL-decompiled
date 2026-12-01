/* class_142075960::vf5 @ 0x1417a4e90
 * name: class_142075960::vf5 (vtable); C name class_142075960__vf5
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpPhysicsSDK.cpp
 * 421 bytes, 22 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc3b8
 * calls:
 *   0x1417a4eed sub_141773460
 *   0x1417a4f51 sub_141748260
 *   0x1417a4fb5 sub_1417734d0
 *   0x1417a4fc5 (indirect)
 *   0x1417a4fe9 sub_141748260
 *   0x1417a5013 sub_1417734d0
 * structure: 11 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075de8 "..\\..\\Physics\\src\\NpPhysicsSDK.cpp"
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142075f38 "NpPhysicsSDK::releaseScene"
 *   0x142075f58 "PhysicsSDK::releaseScene: double deletion detected!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142075960 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: void class_142075960__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a4e90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4e90_1) == 40, "");

struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_1417a4e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4e90_32) == 32, "");

struct s_1417a4e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4e90_33) == 40, "");

struct s_1417a4e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4e90_34) == 32, "");

struct s_1417a4e90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4e90_35) == 24, "");

struct s_1417a4e90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4e90_36) == 40, "");

// 0x1417a4e90 class_142075960__vf5 (421 bytes)
// likely: that there is no result (heuristic)
void class_142075960__vf5(struct class_142075960 *this, struct s_1417a4e90_1 *a2)
{
    struct s_1417a4e90_32 *v1;
    uint32_t v2, v5, v7, v12;
    void *v3, *v8, *v10;
    uint64_t v4, v9, v11, v13;
    struct s_1417a4e90_34 *v6;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)&g_14255ab80;
    if ((uint32_t)((v1->f0x18_64 - v1->f0x10_64) >> 3) != 0) {
        v2 = 0;
        v3 = (void *)v1 + 16;
        v4 = 0;
        for (;;) {
            if ((uint8_t)sub_141773460(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v3 + ((uint64_t)v2 << 3)) + 32)) == 0) break;
            v4 = (uint32_t)v4 + 1;
            v5 = v2 + 1;
            v6 = *(ptr_u *)&g_14255ab80;
            if (v5 >= (uint32_t)((v6->f0x18_64 - v6->f0x10_64) >> 3)) goto L_b8;
            v2 = v5;
            v3 = (void *)v6 + 16;
        }
        if (*(uint64_u *)&g_1425578c8 != 0) {
            sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 605, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpPhysicsSDK::releaseScene") /* likely */;
            goto L_b17;
        }
        __trap("bp");
    }
    v4 = 0;
L_b8:
    v7 = (uint32_t)((this->f0x18_64 - this->f0x10_64) >> 3);
    if (v7 != 0) {
        v8 = (void *)this->f0x10_64;
        v9 = 0;
        do {
            if (*(uint64_u *)v8 != (uint64_t)a2) goto continue_1417a4f76;
            v10 = (void *)this->f0x18_64;
            v11 = this->f0x10_64;
            if ((uint32_t)v9 != (uint32_t)(((uint64_t)v10 - v11) >> 3) - 1) {
                *(uint64_u *)(v11 + (v9 << 3)) = *(uint64_u *)(v10 - 8);
            }
            this->f0x18_64 = this->f0x18_64 - 8;
            if ((uint32_t)v4 != 0) {
                v4 = (uint32_t)v4 - 1;
            }
            sub_1417734d0(a2->f0x20_64);
            VCALL(a2, 0)(a2, 1) /* likely */;
            goto L_b17;
        continue_1417a4f76:
            v12 = (uint32_t)v9 + 1;
            v8 = v8 + 8;
            v9 = v12;
        } while (v12 < v7);
    }
    sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 631, 0, "PhysicsSDK::releaseScene: double deletion detected!");
L_b17:
    if ((uint32_t)v4 != 0) {
        v13 = 0;
        do {
            sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v13 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
            v13 = v13 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return;
}
