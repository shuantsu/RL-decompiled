/* class_1420822e8::vf6 @ 0x141817060
 * name: class_1420822e8::vf6 (vtable); C name class_1420822e8__vf6
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpForceField.cpp
 * 472 bytes, 20 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe456, unwind sub_1419fe462
 * calls:
 *   0x1418170a5 sub_141773460
 *   0x1418170ea sub_141748260
 *   0x141817104 sub_1417cfac0
 *   0x141817117 sub_1417cf8c0
 *   0x141817129 (indirect)
 *   0x141817138 (indirect)
 *   0x141817177 (indirect)
 *   0x14181718f (indirect)
 *   0x1418171aa (indirect)
 *   0x1418171b8 (indirect)
 *   0x1418171fb sub_141748260
 *   0x141817209 sub_1417734d0
 *   0x14181721a __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082430 "..\\..\\Physics\\src\\NpForceField.cpp"
 *   0x1420824e0 "NpForceField::setForceFieldKernel"
 *   0x142082508 "NpForceField::setForceFieldKernel: bad kernel pointer!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420822e8 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: void class_1420822e8__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x118_64, f0x120_64 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x141817060 class_1420822e8__vf6 (472 bytes)
// likely: that there is no result (heuristic)
void class_1420822e8__vf6(struct class_1420822e8 *this, void *a2)
{
    void *v1, *v2;
    struct class_14207a490 *v3;
    uint32_t v4, v6;
    uint64_t v5;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60;

    local_90 = 0xfffffffffffffffe;
    local_98 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceField.cpp", 1204, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpForceField::setForceFieldKernel") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_98 = (uint64_t)v1;
        if (a2 != NULL) {
            v2 = (void *)this->f0x118_64;
            if (v2 != NULL) {
                sub_1417cfac0(this->f0x28_64, v2);
            }
            this->f0x118_64 = (uint64_t)a2;
            this->f0x120_64 = sub_1417cf8c0(this->f0x28_64, a2);
            v3 = (struct class_14207a490 *)this->vt->vf33(this) /* likely */;
            if ((uint32_t)v3->vt->vf171(v3) /* likely */ != 0) {
                v4 = 0;
                for (;;) {
                    local_78 = 135;
                    local_70 = (uint64_t)this;
                    local_88 = (uint64_t)&local_68;
                    local_80 = (uint64_t)&local_68;
                    v5 = VCALL(a2, 3)(a2) /* likely */;
                    if ((uint32_t)v5 != 0) {
                        local_68 = VCALL(a2, 4)(a2) /* likely */;
                        local_60 = 1;
                    } else {
                        local_68 = (uint64_t)a2;
                        local_60 = v5;
                    }
                    v3->vt->vf172(v3, &local_78, v4) /* likely */;
                    v6 = v4 + 1;
                    if (v6 != (uint32_t)v3->vt->vf171(v3) /* likely */) {
                        v4 = v6;
                    } else {
                        break;
                    }
                }
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == (uint64_t)a2) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpForceField.cpp", 1205, 0, "NpForceField::setForceFieldKernel: bad kernel pointer!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
