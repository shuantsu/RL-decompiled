/* class_142082a28::vf12 @ 0x14181d5e0
 * name: class_142082a28::vf12 (vtable); C name class_142082a28__vf12
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceFieldLinearKernel.cpp
 * 353 bytes, 11 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe550
 * calls:
 *   0x14181d623 sub_141773460
 *   0x14181d662 (indirect)
 *   0x14181d671 (indirect)
 *   0x14181d6b4 (indirect)
 *   0x14181d6c2 (indirect)
 *   0x14181d705 sub_141748260
 *   0x14181d713 sub_1417734d0
 *   0x14181d724 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082b40 "..\\..\\Physics\\src\\NpForceFieldLinearKernel.cpp"
 *   0x142082ba0 "NpForceFieldLinearKernel::setVelocityMultiplier"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142082a28 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x142082a28 vtable_142082a28 [code]
 * interface:
 *   signature: void class_142082a28__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181d5e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181d5e0_1) == 36, "");

struct class_142082a28; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x84_32, f0xd4_32 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x14181d5e0 class_142082a28__vf12 (353 bytes)
// likely: that there is no result (heuristic)
void class_142082a28__vf12(struct class_142082a28 *this, struct s_14181d5e0_1 *a2)
{
    void *v1, *v2;
    struct class_14207a490 *v3;
    uint32_t v4, v5;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceFieldLinearKernel.cpp", 132, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpForceFieldLinearKernel::setVelocityMultiplier") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_88 = (uint64_t)v1;
        this->f0xd4_32 = this->f0xd4_32 + 1;
        *(uint128_u *)((void *)this + 100) = *(uint128_u *)a2;
        v2 = (void *)a2 + 16;
        *(uint128_u *)((void *)this + 116) = *(uint128_u *)v2;
        this->f0x84_32 = a2->f0x20_32;
        v3 = (struct class_14207a490 *)this->vt->vf25__purecall(this) /* likely */;
        if ((uint32_t)v3->vt->vf171(v3) /* likely */ != 0) {
            v4 = 0;
            for (;;) {
                local_78 = 157;
                local_70 = (uint64_t)this;
                local_68 = *(uint128_u *)a2;
                local_58 = *(uint128_u *)v2;
                local_48 = a2->f0x20_32;
                v3->vt->vf172(v3, &local_78, v4) /* likely */;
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
    return;
}
