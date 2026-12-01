/* class_1420822e8::vf17 @ 0x1418179e0
 * name: class_1420822e8::vf17 (vtable); C name class_1420822e8__vf17
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceField.cpp
 * 321 bytes, 11 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe496
 * calls:
 *   0x141817a21 sub_141773460
 *   0x141817a49 (indirect)
 *   0x141817a58 (indirect)
 *   0x141817a86 (indirect)
 *   0x141817a94 (indirect)
 *   0x141817aa6 sub_1417734d0
 *   0x141817ae5 sub_141748260
 *   0x141817af3 sub_1417734d0
 *   0x141817b04 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082430 "..\\..\\Physics\\src\\NpForceField.cpp"
 *   0x142082458 "NpForceField::setGroupsMask"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420822e8 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: void class_1420822e8__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x1418179e0 class_1420822e8__vf17 (321 bytes)
// likely: that there is no result (heuristic)
void class_1420822e8__vf17(struct class_1420822e8 *this, void *a2)
{
    void *v1;
    struct class_14207a490 *v2;
    uint32_t v3, v4;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceField.cpp", 193, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpForceField::setGroupsMask") /* likely */;
    } else {
        v1 = (void *)this->f0x18_64;
        local_88 = (uint64_t)v1;
        *(uint128_u *)((void *)this + 196) = *(uint128_u *)a2;
        v2 = (struct class_14207a490 *)this->vt->vf33(this) /* likely */;
        if ((uint32_t)v2->vt->vf171(v2) /* likely */ != 0) {
            v3 = 0;
            for (;;) {
                local_78 = 139;
                local_70 = (uint64_t)this;
                local_68 = *(uint128_u *)a2;
                v2->vt->vf172(v2, &local_78, v3) /* likely */;
                v4 = v3 + 1;
                if (v4 != (uint32_t)v2->vt->vf171(v2) /* likely */) {
                    v3 = v4;
                } else {
                    break;
                }
            }
        }
        if (v1 != NULL) {
            sub_1417734d0(v1);
        }
    }
    return;
}
