/* class_142084158::vf102 @ 0x14182cf90
 * name: class_142084158::vf102 (vtable); C name class_142084158__vf102
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 291 bytes, 10 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419feb0e
 * calls:
 *   0x14182cfd3 sub_141773460
 *   0x14182cfeb (indirect)
 *   0x14182cff7 (indirect)
 *   0x14182d021 (indirect)
 *   0x14182d02f (indirect)
 *   0x14182d077 sub_141748260
 *   0x14182d085 sub_1417734d0
 *   0x14182d096 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142086160 "NpActor::setForceFieldMaterial"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 102, introduced)
 * vtable slots:
 *   slot 102 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf102(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x68_16 */

// 0x14182cf90 class_142084158__vf102 (291 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf102(struct class_142084158 *this, uint16_t a2)
{
    void *v1, *v2;
    uint32_t v3, v4;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint16_t local_68;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1751, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setForceFieldMaterial") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_88 = (uint64_t)v1;
        v2 = (void *)this->vt->vf1(this) /* likely */;
        if ((uint32_t)VCALL(v2, 171)(v2) /* likely */ != 0) {
            v3 = 0;
            for (;;) {
                local_78 = 116;
                local_70 = (uint64_t)this;
                local_68 = a2;
                VCALL(v2, 172)(v2, &local_78, v3) /* likely */;
                v4 = v3 + 1;
                if (v4 != (uint32_t)VCALL(v2, 171)(v2) /* likely */) {
                    v3 = v4;
                } else {
                    break;
                }
            }
        }
        this->f0x68_16 = a2;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
