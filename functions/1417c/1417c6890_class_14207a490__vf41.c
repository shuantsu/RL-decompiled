/* class_14207a490::vf41 @ 0x1417c6890
 * name: class_14207a490::vf41 (vtable); C name class_14207a490__vf41
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 467 bytes, 22 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcd9a
 * calls:
 *   0x1417c68d8 sub_141773460
 *   0x1417c691d sub_141748260
 *   0x1417c6948 (indirect)
 *   0x1417c6956 (indirect)
 *   0x1417c6989 (indirect)
 *   0x1417c6995 (indirect)
 *   0x1417c69c8 (indirect)
 *   0x1417c69d6 (indirect)
 *   0x1417c6a2b sub_141748260
 *   0x1417c6a39 sub_1417734d0
 *   0x1417c6a4a __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b2c0 "NpScene::setActorPairFlags"
 *   0x14207b2e0 "Scene::setActorPairFlags: The two actor references must not ..."
 *   0x14207b338 "Scene::setActorPairFlags: one of the actors has no shapes!"
 *   0x14207b380 "Scene::setActorPairFlags: Actors must not be in different co..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 41, introduced)
 * vtable slots:
 *   slot 41 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf41(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c6890_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c6890_2) == 80, "");

struct s_1417c6890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c6890_1) == 80, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x1417c6890 class_14207a490__vf41 (467 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf41(struct class_14207a490 *this, struct s_1417c6890_1 *a2, struct s_1417c6890_2 *a3, uint32_t a4)
{
    void *v1, *v2, *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8, v9;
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
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 1911, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::setActorPairFlags") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_c8 = (uint64_t)v1;
        if ((void *)a2 != a3) {
            v2 = (void *)a2->f0x48_64;
            v3 = (void *)a3->f0x48_64;
            if (v2 == NULL || v3 == NULL) {
                v4 = (uint64_t)"Scene::setActorPairFlags: one of the actors has no shapes!";
                v5 = 1925;
            } else {
                local_c0 = VCALL(v2, 3)(v2) /* likely */;
                v6 = VCALL(v3, 3)(v3) /* likely */;
                v7 = (void *)local_c0;
                if ((uint64_t)v7 == v6) {
                    VCALL(v7, 54)(v7, v2, v3, a4) /* likely */;
                    if ((uint32_t)this->vt->vf171(this) /* likely */ == 0) goto L_b19;
                    v8 = 0;
                    for (;;) {
                        local_a8 = 22;
                        local_98 = (uint64_t)a2;
                        local_90 = (uint64_t)a3;
                        local_88 = a4;
                        this->vt->vf172(this, &local_a8, v8) /* likely */;
                        v9 = v8 + 1;
                        if (v9 != (uint32_t)this->vt->vf171(this) /* likely */) {
                            v8 = v9;
                        } else {
                            break;
                        }
                    }
                    goto L_b19;
                }
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                v4 = (uint64_t)"Scene::setActorPairFlags: Actors must not be in different compartments/scenes.";
                v5 = 1932;
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            v4 = (uint64_t)"Scene::setActorPairFlags: The two actor references must not reference the same actor.";
            v5 = 1914;
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", v5, 0, v4);
    }
L_b19:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
