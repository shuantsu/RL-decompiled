/* class_14207a490::vf156 @ 0x1417cb400
 * name: class_14207a490::vf156 (vtable); C name class_14207a490__vf156
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 302 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcef2
 * calls:
 *   0x1417cb440 sub_141773460
 *   0x1417cb467 (indirect)
 *   0x1417cb479 (indirect)
 *   0x1417cb4a6 (indirect)
 *   0x1417cb4b4 (indirect)
 *   0x1417cb4f7 sub_141748260
 *   0x1417cb505 sub_1417734d0
 *   0x1417cb516 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207c648 "NpScene::setSolverBatchSize"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 156, introduced)
 * vtable slots:
 *   slot 156 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf156(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x628_64, f0x894_8, f0x8f4_32 */

// 0x1417cb400 class_14207a490__vf156 (302 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf156(struct class_14207a490 *this, uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3, v4;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 5006, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::setSolverBatchSize") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_88 = (uint64_t)v1;
        if ((this->f0x894_8 & 8) != 0) {
            v2 = (void *)this->f0x628_64;
            VCALL(v2, 115)(v2, a2) /* likely */;
            this->f0x8f4_32 = a2;
        }
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v3 = 0;
            for (;;) {
                local_78 = 61;
                this->vt->vf172(this, &local_78, v3) /* likely */;
                v4 = v3 + 1;
                if (v4 != (uint32_t)this->vt->vf171(this) /* likely */) {
                    v3 = v4;
                } else {
                    break;
                }
            }
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
