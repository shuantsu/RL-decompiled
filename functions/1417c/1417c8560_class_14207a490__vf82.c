/* class_14207a490::vf82 @ 0x1417c8560
 * name: class_14207a490::vf82 (vtable); C name class_14207a490__vf82
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 391 bytes, 15 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fce3e
 * calls:
 *   0x1417c85ae sub_141773460
 *   0x1417c85f3 sub_141748260
 *   0x1417c8618 (indirect)
 *   0x1417c8655 (indirect)
 *   0x1417c8663 (indirect)
 *   0x1417c86a6 sub_141748260
 *   0x1417c86b4 sub_1417734d0
 *   0x1417c86c5 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b6a0 "NpScene::setTiming"
 *   0x14207b6c0 "Scene::setTiming: NX_TIMESTEP_INHERIT is only legal for comp..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf82(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x868_32, f0x86c_32, f0x870_32 */

// 0x1417c8560 class_14207a490__vf82 (391 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf82(struct class_14207a490 *this, float a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    local_90 = 0xfffffffffffffffe;
    local_98 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 2173, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::setTiming") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_98 = (uint64_t)v1;
        if (a4 != 2) {
            this->f0x868_32 = as_u32(a2);
            this->f0x86c_32 = a3;
            this->f0x870_32 = a4;
            if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
                v2 = 0;
                for (;;) {
                    local_88 = 32;
                    local_78 = as_u32(a2);
                    local_74 = a3;
                    local_70 = a4;
                    this->vt->vf172(this, &local_88, v2) /* likely */;
                    v3 = v2 + 1;
                    if (v3 != (uint32_t)this->vt->vf171(this) /* likely */) {
                        v2 = v3;
                    } else {
                        break;
                    }
                }
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 2174, 0, "Scene::setTiming: NX_TIMESTEP_INHERIT is only legal for compartments!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
