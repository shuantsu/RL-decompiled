/* class_142084158::vf98 @ 0x14182ce20
 * name: class_142084158::vf98 (vtable); C name class_142084158__vf98
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 318 bytes, 10 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419feb02
 * calls:
 *   0x14182ce63 sub_141773460
 *   0x14182ce7c sub_141821790
 *   0x14182ce88 (indirect)
 *   0x14182ce9c sub_1418154a0
 *   0x14182cea7 (indirect)
 *   0x14182ced1 (indirect)
 *   0x14182cedf (indirect)
 *   0x14182cf22 sub_141748260
 *   0x14182cf30 sub_1417734d0
 *   0x14182cf41 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084f10 "NpActor::setContactReportFlags"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 98, introduced)
 * vtable slots:
 *   slot 98 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf98(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64 */

// 0x14182ce20 class_142084158__vf98 (318 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf98(struct class_142084158 *this, uint32_t a2)
{
    void *v1, *v2, *v3, *v4;
    uint32_t v5, v6;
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
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 395, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setContactReportFlags") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_88 = (uint64_t)v1;
        sub_141821790((void *)this + 40, a2);
        v2 = (void *)this->f0x38_64;
        v3 = (void *)VCALL(v2, 1)(v2) /* likely */;
        sub_1418154a0(v3 + 168, this, 64);
        v4 = *(ptr_u *)v3;
        if ((uint32_t)VTCALL(v4, 171)(v3, v4, 64) /* likely */ != 0) {
            v5 = 0;
            for (;;) {
                local_78 = 115;
                local_70 = (uint64_t)this;
                local_68 = a2;
                VCALL(v3, 172)(v3, &local_78, v5) /* likely */;
                v6 = v5 + 1;
                if (v6 != (uint32_t)VCALL(v3, 171)(v3) /* likely */) {
                    v5 = v6;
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
