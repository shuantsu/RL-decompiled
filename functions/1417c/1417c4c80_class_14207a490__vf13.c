/* class_14207a490::vf13 @ 0x1417c4c80
 * name: class_14207a490::vf13 (vtable); C name class_14207a490__vf13
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 381 bytes, 14 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcc69
 * calls:
 *   0x1417c4cc3 sub_141773460
 *   0x1417c4ce1 (indirect)
 *   0x1417c4d0b (indirect)
 *   0x1417c4d19 (indirect)
 *   0x1417c4d29 (indirect)
 *   0x1417c4d47 sub_141816550
 *   0x1417c4d59 (indirect)
 *   0x1417c4d65 sub_1417a77e0
 *   0x1417c4d7a (indirect)
 *   0x1417c4d82 (indirect)
 *   0x1417c4dc1 sub_141748260
 *   0x1417c4dcf sub_1417734d0
 *   0x1417c4de0 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b020 "NpScene::releaseEffector"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x628_64 */

// 0x1417c4c80 class_14207a490__vf13 (381 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf13(struct class_14207a490 *this, void *a2)
{
    void *v1, *v4, *v6;
    uint32_t v2, v3;
    uint64_t v5;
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
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 1490, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::releaseEffector") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_88 = (uint64_t)v1;
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v2 = 0;
            for (;;) {
                local_78 = 7;
                local_68 = (uint64_t)a2;
                this->vt->vf172(this, &local_78, v2) /* likely */;
                v3 = v2 + 1;
                if (v3 != (uint32_t)this->vt->vf171(this) /* likely */) {
                    v2 = v3;
                } else {
                    break;
                }
            }
        }
        if (((uint32_t)VCALL(a2, 0)(a2) /* likely */ == 0 ? (uint64_t)a2 : 0) != 0) {
            v4 = (void *)(a2 == NULL ? 0 : (uint64_t)a2 - 24);
            v5 = sub_141816550(v4);
            v6 = (void *)this->f0x628_64;
            VCALL(v6, 35)(v6, v5) /* likely */;
            sub_1417a77e0(v4, 0, __noarg, __noarg) /* likely */;
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1) /* likely */;
            }
        }
        this->vt->vf73(this) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
