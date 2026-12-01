/* class_142082a28::vf14 @ 0x14181d770
 * name: class_142082a28::vf14 (vtable); C name class_142082a28__vf14
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceFieldLinearKernel.cpp
 * 364 bytes, 11 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe55c
 * calls:
 *   0x14181d7b4 sub_141773460
 *   0x14181d7ee (indirect)
 *   0x14181d7fd (indirect)
 *   0x14181d84e (indirect)
 *   0x14181d85c (indirect)
 *   0x14181d89f sub_141748260
 *   0x14181d8ad sub_1417734d0
 *   0x14181d8be __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082b40 "..\\..\\Physics\\src\\NpForceFieldLinearKernel.cpp"
 *   0x142082c00 "NpForceFieldLinearKernel::setPositionTarget"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142082a28 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x142082a28 vtable_142082a28 [code]
 * interface:
 *   signature: void class_142082a28__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181d770_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181d770_1) == 12, "");

struct class_142082a28; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x58_32, f0x5c_32, f0x60_32, f0xd4_32 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x14181d770 class_142082a28__vf14 (364 bytes)
// likely: that there is no result (heuristic)
void class_142082a28__vf14(struct class_142082a28 *this, struct s_14181d770_1 *a2)
{
    void *v1;
    struct class_14207a490 *v2;
    uint32_t v3, v4;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceFieldLinearKernel.cpp", 170, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpForceFieldLinearKernel::setPositionTarget") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_88 = (uint64_t)v1;
        this->f0xd4_32 = this->f0xd4_32 + 1;
        this->f0x58_32 = a2->f0x0_32;
        this->f0x5c_32 = a2->f0x4_32;
        this->f0x60_32 = a2->f0x8_32;
        v2 = (struct class_14207a490 *)this->vt->vf25__purecall(this) /* likely */;
        if ((uint32_t)v2->vt->vf171(v2) /* likely */ != 0) {
            v3 = 0;
            for (;;) {
                local_78 = 158;
                local_70 = (uint64_t)this;
                local_68 = a2->f0x0_32;
                local_64 = a2->f0x4_32;
                local_60 = a2->f0x8_32;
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
