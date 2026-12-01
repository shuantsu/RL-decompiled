/* class_14207a490::vf105 @ 0x1417c91b0
 * name: class_14207a490::vf105 (vtable); C name class_14207a490__vf105
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 307 bytes, 11 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fceb6
 * calls:
 *   0x1417c91f1 sub_141773460
 *   0x1417c9210 (indirect)
 *   0x1417c9220 sub_1418158e0
 *   0x1417c9232 (indirect)
 *   0x1417c925b (indirect)
 *   0x1417c9269 (indirect)
 *   0x1417c92ac sub_141748260
 *   0x1417c92ba sub_1417734d0
 *   0x1417c92cb __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b850 "NpScene::setUserActorPairFiltering"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 105, introduced)
 * vtable slots:
 *   slot 105 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf105(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x628_64, f0x860_64 */

// 0x1417c91b0 class_14207a490__vf105 (307 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf105(struct class_14207a490 *this, uint64_t a2)
{
    void *v1, *v2;
    uint32_t v3, v4;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_68;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 2537, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::setUserActorPairFiltering") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_88 = (uint64_t)v1;
        v2 = (void *)this->f0x628_64;
        VCALL(v2, 45)(v2, a2) /* likely */;
        sub_1418158e0((void *)this + 168, a2);
        this->f0x860_64 = a2;
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v3 = 0;
            for (;;) {
                local_78 = 41;
                local_68 = a2;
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
