/* class_142075960::vf18 @ 0x1417a5550
 * name: class_142075960::vf18 (vtable); C name class_142075960__vf18
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpPhysicsSDK.cpp
 * 612 bytes, 30 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc414, unwind sub_1419fc420, unwind sub_1419fc42c
 * calls:
 *   0x1417a5586 (indirect)
 *   0x1417a55cd sub_141773460
 *   0x1417a5634 sub_141748260
 *   0x1417a5653 sub_141773420
 *   0x1417a5663 (indirect)
 *   0x1417a5685 (indirect)
 *   0x1417a569c class_142078720::class_142078720
 *   0x1417a56bb (indirect)
 *   0x1417a56c4 sub_1417c1000
 *   0x1417a56d8 (indirect)
 *   0x1417a56f4 (indirect)
 *   0x1417a570a (indirect)
 *   0x1417a572b sub_141753c30
 *   0x1417a574c sub_141753c30
 *   0x1417a5763 (indirect)
 *   0x1417a576b (indirect)
 *   0x1417a5773 sub_1417734d0
 *   0x1417a5793 sub_1417734d0
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075de8 "..\\..\\Physics\\src\\NpPhysicsSDK.cpp"
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142076068 "NpPhysicsSDK::createConvexMesh"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142075960 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: i64@rax class_142075960__vf18(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xf8_64 */

struct s_1417a5550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5550_32) == 40, "");

struct class_142078720; /* likely: a class, its layout is in types.h */

struct s_1417a5550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5550_33) == 40, "");

struct s_1417a5550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a5550_34) == 40, "");

// 0x1417a5550 class_142075960__vf18 (612 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_142075960__vf18(struct class_142075960 *this, uint64_t a2)
{
    void *v1, *v5, *v9, *v10, *v11, *v12, *v15, *v17;
    uint64_t v2, v8, v19, v20;
    struct class_142075960 *v3;
    uint32_t v4, v6;
    struct class_142075960 *v7;
    struct class_142078720 *v13;
    struct class_142078720 *v14;
    struct s_1417a5550_33 *v16;
    int64_t v18;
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
                sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 746, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpPhysicsSDK::createConvexMesh") /* likely */;
                v8 = 0;
                goto L_b26;
            }
            __trap("bp");
        }
        v2 = 0;
    }
L_b9:
    v9 = (void *)this + 144;
    sub_141773420(v9);
    v10 = (void *)this->f0xf8_64;
    v11 = (void *)VCALL(v10, 5)(v10) /* likely */;
    if (v11 == NULL) {
        v8 = 0;
        sub_1417734d0(v9);
    } else {
        v12 = *(ptr_u *)&g_1425578d0;
        v13 = (struct class_142078720 *)VCALL(v12, 2)(v12, 24, 63) /* likely */;
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v14 = (struct class_142078720 *)class_142078720__ctor(v13, v11);
        }
        v15 = *(ptr_u *)v11;
        if (v14 == NULL) {
            VTCALL(v15, 0)(v11) /* likely */;
            v8 = 0;
        } else {
            VTCALL(v15, 9)(v11, v14) /* likely */;
            if ((uint8_t)sub_1417c1000(v14, a2) /* likely */ != 0) {
                v16 = *(ptr_u *)&g_1425578c8;
                if (v16 == NULL) {
                    __trap("bp");
                }
                v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
                VCALL(v17, 7)(v17, (void *)this + 1, v14, 1) /* likely */;
                v18 = this->f0xc0_64 - this->f0xb8_64;
                if ((uint32_t)((uint64_t)v18 >> 3) == 0) {
                    sub_141753c30((void *)this + 184, (uint32_t)((v18 >> 3) + 64));
                }
                v19 = this->f0xc0_64;
                if (this->f0xc8_64 <= v19) {
                    sub_141753c30((void *)this + 184, (uint32_t)(((int64_t)(v19 - this->f0xb8_64) >> 3 << 1) + 2));
                }
                *(ptr_u *)this->f0xc0_64 = v14;
                this->f0xc0_64 = this->f0xc0_64 + 8;
                v8 = VCALL(v11, 8)(v11) /* likely */;
            } else {
                v14->vt->vf10(v14, 1) /* likely */;
                v8 = 0;
            }
        }
        sub_1417734d0(v9);
    }
L_b26:
    if ((uint32_t)v2 != 0) {
        v20 = 0;
        do {
            sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v20 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
            v20 = v20 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return v8;
}
