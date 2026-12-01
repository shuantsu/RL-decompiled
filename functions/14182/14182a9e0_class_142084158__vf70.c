/* class_142084158::vf70 @ 0x14182a9e0
 * name: class_142084158::vf70 (vtable); C name class_142084158__vf70
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 557 bytes, 18 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fea31
 * calls:
 *   0x14182aa2a sub_141773460
 *   0x14182aa50 (indirect)
 *   0x14182aa75 sub_1418210e0
 *   0x14182aa88 (indirect)
 *   0x14182aa9b sub_141821590
 *   0x14182aaa6 (indirect)
 *   0x14182aab2 (indirect)
 *   0x14182ab49 (indirect)
 *   0x14182ab57 (indirect)
 *   0x14182ab97 sub_141748260
 *   0x14182abd5 sub_141748260
 *   0x14182abe3 sub_1417734d0
 *   0x14182abf4 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x1420850b8 "NpActor::addLocalForceAtPos"
 *   0x1420850e0 "Actor::addLocalForceAtPos: Actor must be (non-kinematic) dyn..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 70, introduced)
 * vtable slots:
 *   slot 70 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14182a9e0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182a9e0_2) == 12, "");

struct s_14182a9e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182a9e0_1) == 12, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_1417bdbe0_1; /* likely: accessed elsewhere (types.h) */

// 0x14182a9e0 class_142084158__vf70 (557 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf70(struct class_142084158 *this, struct s_14182a9e0_1 *a2, struct s_14182a9e0_2 *a3, uint32_t a4, uint8_t a5)
{
    void *v1, *v2, *v3, *v5, *v8;
    uint64_t v4;
    struct s_1417bdbe0_1 *v6;
    uint8_t v7;
    uint32_t v9, v10, v11;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[24];
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c;

    local_c8 = 0xfffffffffffffffe;
    local_d8 = a4;
    local_d0 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 508, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::addLocalForceAtPos") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_d0 = (uint64_t)v1;
        v2 = (void *)this->f0x40_64;
        if (v2 != NULL) {
            if ((int8_t)VCALL(v2, 30)(v2) /* likely */ >= 0) {
                v3 = (void *)this->f0x40_64;
                v4 = *(uint64_u *)v3 + 80;
                v5 = (void *)this + 40;
                v6 = (struct s_1417bdbe0_1 *)sub_1418210e0(v5, local_c0, a2);
                ((fn_t)*(uint64_u *)v4)(v3, v6, a3, local_d8) /* likely */;
                v7 = a5;
                if (v7 != 0) {
                    sub_141821590(v5);
                }
                v8 = (void *)this->vt->vf1(this) /* likely */;
                if ((uint32_t)VCALL(v8, 171)(v8) /* likely */ == 0) goto L_b15;
                v9 = local_d8;
                v10 = 0;
                for (;;) {
                    local_a8 = 100;
                    local_a0 = (uint64_t)this;
                    local_98 = a2->f0x0_32;
                    local_94 = a2->f0x4_32;
                    local_90 = a2->f0x8_32;
                    local_8c = a3->f0x0_32;
                    local_88 = a3->f0x4_32;
                    local_84 = a3->f0x8_32;
                    local_80 = v9;
                    local_7c = v7;
                    VCALL(v8, 172)(v8, &local_a8, v10) /* likely */;
                    v11 = v10 + 1;
                    if (v11 != (uint32_t)VCALL(v8, 171)(v8) /* likely */) {
                        v10 = v11;
                    } else {
                        break;
                    }
                }
                v1 = (void *)local_d0;
                goto L_b15;
            }
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 509, 0, "Actor::addLocalForceAtPos: Actor must be (non-kinematic) dynamic!");
    }
L_b15:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
