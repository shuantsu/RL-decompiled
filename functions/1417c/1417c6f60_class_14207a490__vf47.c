/* class_14207a490::vf47 @ 0x1417c6f60
 * name: class_14207a490::vf47 (vtable); C name class_14207a490__vf47
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 413 bytes, 16 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcdb2
 * calls:
 *   0x1417c6fa7 sub_141773460
 *   0x1417c6fe8 (indirect)
 *   0x1417c7001 sub_141815760
 *   0x1417c700c (indirect)
 *   0x1417c7046 (indirect)
 *   0x1417c7054 (indirect)
 *   0x1417c708b sub_141748260
 *   0x1417c70c9 sub_141748260
 *   0x1417c70d7 sub_1417734d0
 *   0x1417c70e8 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207bec0 "NpScene::setGroupCollisionFlag"
 *   0x14207bee0 "Scene::setGroupCollisionFlag: invalid params! Groups must be..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 47, introduced)
 * vtable slots:
 *   slot 47 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf47(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x628_64 */

// 0x1417c6f60 class_14207a490__vf47 (413 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf47(struct class_14207a490 *this, uint16_t a2, uint16_t a3, uint8_t a4)
{
    void *v1, *v2;
    uint32_t v3, v4;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint16_t local_88;
    uint16_t local_86;
    uint8_t local_84;

    local_a0 = 0xfffffffffffffffe;
    local_a8 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 4251, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::setGroupCollisionFlag") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_a8 = (uint64_t)v1;
        if (a2 <= 31) {
            if (a3 <= 31) {
                v2 = (void *)this->f0x628_64;
                VCALL(v2, 88)(v2, a2, a3, a4) /* likely */;
                sub_141815760((void *)this + 168, a2, a3, a4) /* likely */;
                if ((uint32_t)this->vt->vf171(this) /* likely */ == 0) goto L_b13;
                v3 = 0;
                for (;;) {
                    local_98 = 24;
                    local_88 = a2;
                    local_86 = a3;
                    local_84 = a4;
                    this->vt->vf172(this, &local_98, v3) /* likely */;
                    v4 = v3 + 1;
                    if (v4 != (uint32_t)this->vt->vf171(this) /* likely */) {
                        v3 = v4;
                    } else {
                        break;
                    }
                }
                goto L_b13;
            }
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 4252, 0, "Scene::setGroupCollisionFlag: invalid params! Groups must be <= 31!");
    }
L_b13:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
