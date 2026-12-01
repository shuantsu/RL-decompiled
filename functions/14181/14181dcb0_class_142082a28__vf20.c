/* class_142082a28::vf20 @ 0x14181dcb0
 * name: class_142082a28::vf20 (vtable); C name class_142082a28__vf20
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceFieldLinearKernel.cpp
 * 408 bytes, 17 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe580
 * calls:
 *   0x14181dcf3 sub_141773460
 *   0x14181dd5e (indirect)
 *   0x14181dd6d (indirect)
 *   0x14181ddbb (indirect)
 *   0x14181ddc9 (indirect)
 *   0x14181de0c sub_141748260
 *   0x14181de1a sub_1417734d0
 *   0x14181de2b __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082b40 "..\\..\\Physics\\src\\NpForceFieldLinearKernel.cpp"
 *   0x142082c90 "NpForceFieldLinearKernel::setFalloffQuadratic"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142082a28 (slot 20, overrides _purecall) [likely]
 * vtable slots:
 *   slot 20 of 0x142082a28 vtable_142082a28 [code]
 * interface:
 *   signature: void class_142082a28__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181dcb0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181dcb0_1) == 12, "");

struct class_142082a28; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xa4_32, f0xa8_32, f0xac_32, f0xd4_32 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x14181dcb0 class_142082a28__vf20 (408 bytes)
// likely: that there is no result (heuristic)
void class_142082a28__vf20(struct class_142082a28 *this, struct s_14181dcb0_1 *a2)
{
    void *v1;
    float v2, v3, v5;
    uint32_t v4, v6, v8, v9;
    struct class_14207a490 *v7;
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
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceFieldLinearKernel.cpp", 227, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpForceFieldLinearKernel::setFalloffQuadratic") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_88 = (uint64_t)v1;
        this->f0xd4_32 = this->f0xd4_32 + 1;
        v2 = a2->f0x0_f32;
        if (!(v2 >= 0.0f)) {
            v2 = 1.0f;
        }
        this->f0xa4_f32 = v2;
        v3 = a2->f0x4_f32;
        if (v3 >= 0.0f) {
            v4 = as_u32(v3);
        } else {
            v4 = 0x3f800000;
        }
        this->f0xa8_32 = v4;
        v5 = a2->f0x8_f32;
        if (v5 >= 0.0f) {
            v6 = as_u32(v5);
        } else {
            v6 = 0x3f800000;
        }
        this->f0xac_32 = v6;
        v7 = (struct class_14207a490 *)this->vt->vf25__purecall(this) /* likely */;
        if ((uint32_t)v7->vt->vf171(v7) /* likely */ != 0) {
            v8 = 0;
            for (;;) {
                local_78 = 161;
                local_70 = (uint64_t)this;
                local_68 = a2->f0x0_32;
                local_64 = a2->f0x4_32;
                local_60 = a2->f0x8_32;
                v7->vt->vf172(v7, &local_78, v8) /* likely */;
                v9 = v8 + 1;
                if (v9 != (uint32_t)v7->vt->vf171(v7) /* likely */) {
                    v8 = v9;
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
