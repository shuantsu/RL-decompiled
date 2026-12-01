/* class_1420822e8::vf3 @ 0x141816d60
 * name: class_1420822e8::vf3 (vtable); C name class_1420822e8__vf3
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceField.cpp
 * 418 bytes, 11 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe43e
 * calls:
 *   0x141816da4 sub_141773460
 *   0x141816df4 (indirect)
 *   0x141816e03 (indirect)
 *   0x141816e74 (indirect)
 *   0x141816e82 (indirect)
 *   0x141816ec5 sub_141748260
 *   0x141816ed3 sub_1417734d0
 *   0x141816ee4 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082430 "..\\..\\Physics\\src\\NpForceField.cpp"
 *   0x142082478 "NpForceField::setPose"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420822e8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: void class_1420822e8__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141816d60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141816d60_1) == 48, "");

struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x140_8 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x141816d60 class_1420822e8__vf3 (418 bytes)
// likely: that there is no result (heuristic)
void class_1420822e8__vf3(struct class_1420822e8 *this, struct s_141816d60_1 *a2)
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
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceField.cpp", 209, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpForceField::setPose") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_88 = (uint64_t)v1;
        *(uint128_u *)((void *)this + 48) = *(uint128_u *)a2;
        v2 = (void *)a2 + 16;
        *(uint128_u *)((void *)this + 64) = *(uint128_u *)v2;
        this->f0x50_32 = a2->f0x20_32;
        this->f0x54_32 = a2->f0x24_32;
        this->f0x58_32 = a2->f0x28_32;
        this->f0x5c_32 = a2->f0x2c_32;
        this->f0x140_8 = 0;
        v3 = (struct class_14207a490 *)this->vt->vf33(this) /* likely */;
        if ((uint32_t)v3->vt->vf171(v3) /* likely */ != 0) {
            v4 = 0;
            for (;;) {
                local_78 = 133;
                local_70 = (uint64_t)this;
                local_68 = *(uint128_u *)a2;
                local_58 = *(uint128_u *)v2;
                local_48 = a2->f0x20_32;
                local_44 = a2->f0x24_32;
                local_40 = a2->f0x28_32;
                local_3c = a2->f0x2c_32;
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
