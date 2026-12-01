/* class_14207a490::vf93 @ 0x1417c8a50
 * name: class_14207a490::vf93 (vtable); C name class_14207a490__vf93
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 281 bytes, 11 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fce6e
 * calls:
 *   0x1417c8a94 sub_141773460
 *   0x1417c8ab3 (indirect)
 *   0x1417c8adb (indirect)
 *   0x1417c8ae9 (indirect)
 *   0x1417c8b2c sub_141748260
 *   0x1417c8b3a sub_1417734d0
 *   0x1417c8b4b __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b790 "NpScene::setFluidUserNotify"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 93, introduced)
 * vtable slots:
 *   slot 93 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf93(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x830_64 */

// 0x1417c8a50 class_14207a490__vf93 (281 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf93(struct class_14207a490 *this, uint64_t a2)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_58;

    local_70 = 0xfffffffffffffffe;
    local_78 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 2418, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::setFluidUserNotify") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_78 = (uint64_t)v1;
        this->f0x830_64 = a2;
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v2 = 0;
            for (;;) {
                local_68 = 35;
                local_58 = a2;
                this->vt->vf172(this, &local_68, v2) /* likely */;
                v3 = v2 + 1;
                if (v3 != (uint32_t)this->vt->vf171(this) /* likely */) {
                    v2 = v3;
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
