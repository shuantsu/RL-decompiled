/* class_142082ee0::vf1 @ 0x14181e740
 * name: class_142082ee0::vf1 (vtable); C name class_142082ee0__vf1
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceFieldShapeGroup.cpp
 * 352 bytes, 11 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe632, unwind sub_1419fe63e
 * calls:
 *   0x14181e785 sub_141773460
 *   0x14181e7a1 sub_14181f450
 *   0x14181e7af (indirect)
 *   0x14181e7bb (indirect)
 *   0x14181e7f9 sub_1417d8fc0
 *   0x14181e811 (indirect)
 *   0x14181e81f (indirect)
 *   0x14181e860 sub_141748260
 *   0x14181e870 sub_1417734d0
 *   0x14181e884 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082f50 "NpForceFieldShapeGroup::createShape"
 *   0x142082f78 "..\\..\\Physics\\src\\NpForceFieldShapeGroup.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142082ee0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142082ee0 vtable_142082ee0 [code]
 * interface:
 *   signature: i64@rax class_142082ee0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d8fc0_0; /* likely: accessed elsewhere (types.h) */

struct class_142082ee0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x14181e740 class_142082ee0__vf1 (352 bytes)
// likely: the result (heuristic)
uint64_t class_142082ee0__vf1(struct class_142082ee0 *this, struct s_1417d8fc0_0 *a2)
{
    void *v1;
    uint64_t v2;
    struct class_14207a490 *v3;
    uint32_t v4, v5;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    local_a0 = 0xfffffffffffffffe;
    local_a8 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceFieldShapeGroup.cpp", 121, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpForceFieldShapeGroup::createShape") /* likely */;
        v1 = NULL;
        v2 = 0;
    } else {
        v1 = (void *)this->f0x18_64;
        local_a8 = (uint64_t)v1;
        v2 = sub_14181f450(this, a2, __noarg, __noarg) /* likely */;
        v3 = (struct class_14207a490 *)this->vt->vf9(this) /* likely */;
        if ((uint32_t)v3->vt->vf171(v3) /* likely */ != 0) {
            v4 = 0;
            for (;;) {
                local_88 = 131;
                local_80 = (uint64_t)this;
                local_98 = (uint64_t)&local_78;
                local_90 = (uint64_t)&local_78;
                local_70 = v2;
                local_78 = sub_1417d8fc0(a2);
                v3->vt->vf172(v3, &local_88, v4) /* likely */;
                v5 = v4 + 1;
                if (v5 != (uint32_t)v3->vt->vf171(v3) /* likely */) {
                    v4 = v5;
                } else {
                    break;
                }
            }
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return v2;
}
