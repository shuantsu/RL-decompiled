/* class_142084158::vf93 @ 0x14182c930
 * name: class_142084158::vf93 (vtable); C name class_142084158__vf93
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 524 bytes, 26 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419feaea
 * calls:
 *   0x14182c973 sub_141773460
 *   0x14182c9bc sub_141748260
 *   0x14182ca0b (indirect)
 *   0x14182ca29 (indirect)
 *   0x14182ca51 (indirect)
 *   0x14182ca5f (indirect)
 *   0x14182ca75 sub_1418154a0
 *   0x14182ca80 (indirect)
 *   0x14182caaf (indirect)
 *   0x14182cabd (indirect)
 *   0x14182cb00 sub_141748260
 *   0x14182cb0e sub_1417734d0
 *   0x14182cb1f __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084c98 "NpActor::setSolverIterationCount"
 *   0x142084cc0 "Actor::setSolverIterationCount: Actor must be dynamic!"
 *   0x142084d00 "Actor::setSolverIterationCount: Iteration count must be more..."
 *   0x142084d50 "Actor::setSolverIterationCount: Iteration count must be no g..."
 *   0x142084da0 "Solver iteration count"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 93, introduced)
 * vtable slots:
 *   slot 93 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf93(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64, f0x40_64 */

struct s_14182c930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182c930_32) == 40, "");

// 0x14182c930 class_142084158__vf93 (524 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf93(struct class_142084158 *this, uint32_t a2)
{
    void *v1, *v4, *v5, *v6, *v7;
    uint64_t v2, v10, v11;
    struct s_14182c930_32 *v3;
    uint32_t v8, v9;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;

    local_88 = 0xfffffffffffffffe;
    local_90 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 348, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setSolverIterationCount") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_90 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            if (a2 != 0) {
                if (a2 < 256) {
                    VCALL(v2, 39)(v2, a2) /* likely */;
                    local_98 = a2;
                    v3 = *(ptr_u *)&g_1425578c8;
                    if (v3 == NULL) {
                        __trap("bp");
                    }
                    v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
                    VCALL(v4, 17)(v4, &local_98, this, 0, "Solver iteration count", 4) /* likely */;
                    v5 = (void *)this->f0x38_64;
                    v6 = (void *)VCALL(v5, 1)(v5) /* likely */;
                    sub_1418154a0(v6 + 168, this, 16);
                    v7 = *(ptr_u *)v6;
                    if ((uint32_t)VTCALL(v7, 171)(v6, v7, 16) /* likely */ == 0) goto L_b23;
                    v8 = 0;
                    for (;;) {
                        local_78 = 113;
                        local_70 = (uint64_t)this;
                        local_68 = a2;
                        VCALL(v6, 172)(v6, &local_78, v8) /* likely */;
                        v9 = v8 + 1;
                        if (v9 != (uint32_t)VCALL(v6, 171)(v6) /* likely */) {
                            v8 = v9;
                        } else {
                            break;
                        }
                    }
                    goto L_b23;
                }
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                v10 = (uint64_t)"Actor::setSolverIterationCount: Iteration count must be no greater than 255!";
                v11 = 351;
            } else {
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                v10 = (uint64_t)"Actor::setSolverIterationCount: Iteration count must be more than zero!";
                v11 = 350;
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == v2) {
                __trap("bp");
            }
            v10 = (uint64_t)"Actor::setSolverIterationCount: Actor must be dynamic!";
            v11 = 349;
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", v11, 0, v10);
    }
L_b23:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
