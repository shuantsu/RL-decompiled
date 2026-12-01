/* class_14207a490::vf56 @ 0x1417c7840
 * name: class_14207a490::vf56 (vtable); C name class_14207a490__vf56
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 307 bytes, 11 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcde2
 * calls:
 *   0x1417c7881 sub_141773460
 *   0x1417c78a1 (indirect)
 *   0x1417c78b2 sub_1418157e0
 *   0x1417c78bd (indirect)
 *   0x1417c78eb (indirect)
 *   0x1417c78f9 (indirect)
 *   0x1417c793c sub_141748260
 *   0x1417c794a sub_1417734d0
 *   0x1417c795b __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207c288 "NpScene::setFilterBool"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 56, introduced)
 * vtable slots:
 *   slot 56 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf56(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x628_64 */

// 0x1417c7840 class_14207a490__vf56 (307 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf56(struct class_14207a490 *this, uint8_t a2)
{
    void *v1, *v2;
    uint32_t v3, v4;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_68;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 4388, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::setFilterBool") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_88 = (uint64_t)v1;
        v2 = (void *)this->f0x628_64;
        VCALL(v2, 102)(v2, a2) /* likely */;
        sub_1418157e0((void *)this + 168, a2) /* likely */;
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v3 = 0;
            for (;;) {
                local_78 = 28;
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
