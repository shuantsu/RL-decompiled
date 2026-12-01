/* class_142075960::vf11 @ 0x1417a59b0
 * name: class_142075960::vf11 (vtable); C name class_142075960__vf11
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpPhysicsSDK.cpp
 * 580 bytes, 27 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc464, unwind sub_1419fc470, unwind sub_1419fc47c
 * calls:
 *   0x1417a59e6 (indirect)
 *   0x1417a5a2d sub_141773460
 *   0x1417a5a94 sub_141748260
 *   0x1417a5ab3 sub_141773420
 *   0x1417a5ac3 (indirect)
 *   0x1417a5ae5 (indirect)
 *   0x1417a5afc class_14207c708::class_14207c708
 *   0x1417a5b1b (indirect)
 *   0x1417a5b27 (indirect)
 *   0x1417a5b39 (indirect)
 *   0x1417a5b52 (indirect)
 *   0x1417a5b68 (indirect)
 *   0x1417a5b8f sub_141753c30
 *   0x1417a5ba6 (indirect)
 *   0x1417a5bae (indirect)
 *   0x1417a5bb6 sub_1417734d0
 *   0x1417a5bd3 sub_1417734d0
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075de8 "..\\..\\Physics\\src\\NpPhysicsSDK.cpp"
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142076168 "NpPhysicsSDK::createHeightField"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142075960 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: i64@rax class_142075960__vf11(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xf8_64 */

struct s_1417a59b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a59b0_32) == 40, "");

struct class_14207c708; /* likely: a class, its layout is in types.h */

struct s_1417a59b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a59b0_33) == 40, "");

struct s_1417a59b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a59b0_34) == 40, "");

// 0x1417a59b0 class_142075960__vf11 (580 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_142075960__vf11(struct class_142075960 *this, uint64_t a2)
{
    void *v1, *v5, *v9, *v10, *v11, *v12, *v15, *v17;
    uint64_t v2, v8, v18, v19;
    struct class_142075960 *v3;
    uint32_t v4, v6;
    struct class_142075960 *v7;
    struct class_14207c708 *v13;
    struct class_14207c708 *v14;
    struct s_1417a59b0_33 *v16;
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
                sub_141748260(2, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 823, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpPhysicsSDK::createHeightField") /* likely */;
                v8 = 0;
                goto L_b24;
            }
            __trap("bp");
        }
        v2 = 0;
    }
L_b9:
    v9 = (void *)this + 152;
    sub_141773420(v9);
    v10 = (void *)this->f0xf8_64;
    v11 = (void *)VCALL(v10, 7)(v10) /* likely */;
    if (v11 == NULL) {
        v8 = 0;
        sub_1417734d0(v9);
    } else {
        v12 = *(ptr_u *)&g_1425578d0;
        v13 = (struct class_14207c708 *)VCALL(v12, 2)(v12, 24, 64) /* likely */;
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v14 = (struct class_14207c708 *)class_14207c708__ctor(v13, v11);
        }
        v15 = *(ptr_u *)v11;
        if (v14 == NULL) {
            VTCALL(v15, 0)(v11) /* likely */;
            v8 = 0;
        } else {
            VTCALL(v15, 5)(v11, v14) /* likely */;
            if ((uint8_t)VCALL(v11, 2)(v11, a2) /* likely */ != 0) {
                v16 = *(ptr_u *)&g_1425578c8;
                if (v16 == NULL) {
                    __trap("bp");
                }
                v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
                VCALL(v17, 7)(v17, (void *)this + 2, v14, 1) /* likely */;
                v18 = this->f0xd8_64;
                if (this->f0xe0_64 <= v18) {
                    sub_141753c30((void *)this + 208, (uint32_t)(((int64_t)(v18 - this->f0xd0_64) >> 3 << 1) + 2));
                }
                *(ptr_u *)this->f0xd8_64 = v14;
                this->f0xd8_64 = this->f0xd8_64 + 8;
                v8 = VCALL(v11, 4)(v11) /* likely */;
            } else {
                v14->vt->vf14(v14, 1) /* likely */;
                v8 = 0;
            }
        }
        sub_1417734d0(v9);
    }
L_b24:
    if ((uint32_t)v2 != 0) {
        v19 = 0;
        do {
            sub_1417734d0(*(uint64_u *)(*(uint64_u *)(v19 + *(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16)) + 32));
            v19 = v19 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return v8;
}
