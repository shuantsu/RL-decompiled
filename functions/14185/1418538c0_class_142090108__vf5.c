/* class_142090108::vf5 @ 0x1418538c0
 * name: class_142090108::vf5 (vtable); C name class_142090108__vf5
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpMaterial.cpp
 * 471 bytes, 13 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff7b8
 * calls:
 *   0x141853906 sub_141773460
 *   0x141853929 (indirect)
 *   0x141853935 (indirect)
 *   0x14185394c (indirect)
 *   0x141853978 (indirect)
 *   0x141853987 (indirect)
 *   0x1418539a5 (indirect)
 *   0x1418539cd (indirect)
 *   0x141853a05 (indirect)
 *   0x141853a1c sub_141815480
 *   0x141853a58 sub_141748260
 *   0x141853a66 sub_1417734d0
 *   0x141853a77 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420901e8 "..\\..\\Physics\\src\\NpMaterial.cpp"
 *   0x142090250 "NpMaterial::setDynamicFriction"
 *   0x142090270 "Dynamic Friction"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142090108 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142090108 vtable_142090108 [code]
 * interface:
 *   signature: void class_142090108__vf5(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090108; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_16, f0x38_64 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

struct s_1418538c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418538c0_32) == 40, "");

// 0x1418538c0 class_142090108__vf5 (471 bytes)
// likely: that there is no result (heuristic)
void class_142090108__vf5(struct class_142090108 *this, float a2)
{
    void *v1, *v2, *v11, *v12;
    struct class_14207a490 *v3, *v7, *v9;
    uint32_t v4, v5, v6, v8;
    struct s_1418538c0_32 *v10;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;

    local_98 = 0xfffffffffffffffe;
    local_a8 = as_u32(a2);
    local_a0 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpMaterial.cpp", 86, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpMaterial::setDynamicFriction") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_a0 = (uint64_t)v1;
        v2 = (void *)this->f0x28_64;
        VCALL(v2, 3)(v2, local_a8) /* likely */;
        v3 = (struct class_14207a490 *)this->f0x38_64;
        if ((uint32_t)v3->vt->vf171(v3) /* likely */ != 0) {
            v4 = 0;
            for (;;) {
                v5 = local_a8;
                v6 = (uint16_t)this->vt->vf1(this) /* likely */;
                *(uint32_u *)local_88 = 167;
                *(ptr_u *)&local_88[8] = this;
                *(uint32_u *)local_78 = v6;
                *(uint32_u *)&local_78[4] = v5;
                v7 = (struct class_14207a490 *)this->f0x38_64;
                v7->vt->vf172(v7, local_88, v4) /* likely */;
                v8 = v4 + 1;
                v9 = (struct class_14207a490 *)this->f0x38_64;
                if (v8 != (uint32_t)v9->vt->vf171(v9) /* likely */) {
                    v4 = v8;
                } else {
                    break;
                }
            }
        }
        v10 = *(ptr_u *)&g_1425578c8;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = (void *)VCALL(&v10->f0x20_64, 6)((void *)v10 + 32) /* likely */;
        VCALL(v11, 18)(v11, &local_a8, this, 0, "Dynamic Friction", 1) /* likely */;
        *(uint128_u *)local_88 = 0;
        *(uint64_u *)local_78 = 0x3f80000000000000;
        *(uint64_u *)&local_78[8] = 0;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        v12 = (void *)this->f0x28_64;
        VCALL(v12, 2)(v12, local_88) /* likely */;
        sub_141815480(this->f0x38_64 + 168, this->f0x30_16, local_88) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
