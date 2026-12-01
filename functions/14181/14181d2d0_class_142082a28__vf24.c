/* class_142082a28::vf24 @ 0x14181d2d0
 * name: class_142082a28::vf24 (vtable); C name class_142082a28__vf24
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceFieldLinearKernel.cpp
 * 325 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe538
 * calls:
 *   0x14181d319 sub_141773460
 *   0x14181d341 (indirect)
 *   0x14181d350 (indirect)
 *   0x14181d381 (indirect)
 *   0x14181d38f (indirect)
 *   0x14181d3d2 sub_141748260
 *   0x14181d3e0 sub_1417734d0
 *   0x14181d3f1 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082b40 "..\\..\\Physics\\src\\NpForceFieldLinearKernel.cpp"
 *   0x142082bd0 "NpForceFieldLinearKernel::setTorusRadius"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142082a28 (slot 24, overrides _purecall) [likely]
 * vtable slots:
 *   slot 24 of 0x142082a28 vtable_142082a28 [code]
 * interface:
 *   signature: void class_142082a28__vf24(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142082a28; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x94_32, f0xd4_32 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x14181d2d0 class_142082a28__vf24 (325 bytes)
// likely: that there is no result (heuristic)
void class_142082a28__vf24(struct class_142082a28 *this, float a2)
{
    void *v1;
    struct class_14207a490 *v2;
    uint32_t v3, v4;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceFieldLinearKernel.cpp", 151, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpForceFieldLinearKernel::setTorusRadius") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_88 = (uint64_t)v1;
        this->f0xd4_32 = this->f0xd4_32 + 1;
        this->f0x94_32 = as_u32(a2);
        v2 = (struct class_14207a490 *)this->vt->vf25__purecall(this) /* likely */;
        if ((uint32_t)v2->vt->vf171(v2) /* likely */ != 0) {
            v3 = 0;
            for (;;) {
                local_78 = 163;
                local_70 = (uint64_t)this;
                local_68 = as_u32(a2);
                v2->vt->vf172(v2, &local_78, v3) /* likely */;
                v4 = v3 + 1;
                if (v4 != (uint32_t)v2->vt->vf171(v2) /* likely */) {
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
