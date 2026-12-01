/* class_14207a490::vf43 @ 0x1417c6b80
 * name: class_14207a490::vf43 (vtable); C name class_14207a490__vf43
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 478 bytes, 24 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcda6
 * calls:
 *   0x1417c6bc8 sub_141773460
 *   0x1417c6c11 sub_141748260
 *   0x1417c6c49 (indirect)
 *   0x1417c6c58 (indirect)
 *   0x1417c6c8e (indirect)
 *   0x1417c6c9a (indirect)
 *   0x1417c6cd5 (indirect)
 *   0x1417c6ce3 (indirect)
 *   0x1417c6d26 sub_141748260
 *   0x1417c6d34 sub_1417734d0
 *   0x1417c6d45 __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b480 "NpScene::setShapePairFlags"
 *   0x14207b4a0 "Scene::setShapePairFlags: The only permitted flag here is NX..."
 *   0x14207b540 "Scene::setShapePairFlags: The two shape references must not ..."
 *   0x14207b5a0 "Scene::setShapePairFlags: Actors must not be in different co..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 43, introduced)
 * vtable slots:
 *   slot 43 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf43(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c6b80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c6b80_2) == 24, "");

struct s_1417c6b80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c6b80_1) == 24, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x1417c6b80 class_14207a490__vf43 (478 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf43(struct class_14207a490 *this, struct s_1417c6b80_1 *a2, struct s_1417c6b80_2 *a3, uint32_t a4)
{
    void *v1, *v2, *v3, *v5;
    uint64_t v4, v8, v9;
    uint32_t v6, v7;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;

    local_b8 = 0xfffffffffffffffe;
    local_c8 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 1967, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::setShapePairFlags") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_c8 = (uint64_t)v1;
        if ((a4 & 0xfffffffe) == 0) {
            if ((void *)a2 != a3) {
                v2 = (void *)a2->f0x10_64;
                v3 = (void *)a3->f0x10_64;
                local_c0 = VCALL(v2, 3)(v2) /* likely */;
                v4 = VCALL(v3, 3)(v3) /* likely */;
                v5 = (void *)local_c0;
                if ((uint64_t)v5 == v4) {
                    VCALL(v5, 54)(v5, v2, v3, a4) /* likely */;
                    if ((uint32_t)this->vt->vf171(this) /* likely */ == 0) goto L_b21;
                    v6 = 0;
                    for (;;) {
                        local_a8 = 23;
                        local_98 = (uint64_t)a2;
                        local_90 = (uint64_t)a3;
                        local_88 = a4;
                        this->vt->vf172(this, &local_a8, v6) /* likely */;
                        v7 = v6 + 1;
                        if (v7 != (uint32_t)this->vt->vf171(this) /* likely */) {
                            v6 = v7;
                        } else {
                            break;
                        }
                    }
                    goto L_b21;
                }
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                v8 = (uint64_t)"Scene::setShapePairFlags: Actors must not be in different compartments/scenes.";
                v9 = 1978;
            } else {
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                v8 = (uint64_t)"Scene::setShapePairFlags: The two shape references must not reference the same shape.";
                v9 = 1970;
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            v8 = (uint64_t)"Scene::setShapePairFlags: The only permitted flag here is NX_IGNORE_PAIR. Please activate NX_NOTIFY messages at the actor pair level (setActorPairFlags()).";
            v9 = 1969;
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", v9, 0, v8);
    }
L_b21:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
