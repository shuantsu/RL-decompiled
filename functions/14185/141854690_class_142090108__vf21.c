/* class_142090108::vf21 @ 0x141854690
 * name: class_142090108::vf21 (vtable); C name class_142090108__vf21
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpMaterial.cpp
 * 467 bytes, 13 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff818
 * calls:
 *   0x1418546d5 sub_141773460
 *   0x1418546f4 (indirect)
 *   0x141854704 (indirect)
 *   0x141854716 (indirect)
 *   0x141854740 (indirect)
 *   0x14185474f (indirect)
 *   0x141854771 (indirect)
 *   0x141854799 (indirect)
 *   0x1418547d2 (indirect)
 *   0x1418547e9 sub_141815480
 *   0x141854827 sub_141748260
 *   0x141854835 sub_1417734d0
 *   0x141854846 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420901e8 "..\\..\\Physics\\src\\NpMaterial.cpp"
 *   0x1420903d8 "NpMaterial::setRestitutionCombineMode"
 *   0x142090400 "Restitution Combine Mode"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142090108 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x142090108 vtable_142090108 [code]
 * interface:
 *   signature: void class_142090108__vf21(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090108; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_16, f0x38_64 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

struct s_141854690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141854690_32) == 40, "");

// 0x141854690 class_142090108__vf21 (467 bytes)
// likely: that there is no result (heuristic)
void class_142090108__vf21(struct class_142090108 *this, uint32_t a2)
{
    void *v1, *v2, *v10, *v11;
    struct class_14207a490 *v3, *v6, *v8;
    uint32_t v4, v5, v7;
    struct s_141854690_32 *v9;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;

    local_88 = 0xfffffffffffffffe;
    local_90 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpMaterial.cpp", 218, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpMaterial::setRestitutionCombineMode") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_90 = (uint64_t)v1;
        v2 = (void *)this->f0x28_64;
        VCALL(v2, 19)(v2, a2) /* likely */;
        v3 = (struct class_14207a490 *)this->f0x38_64;
        if ((uint32_t)v3->vt->vf171(v3) /* likely */ != 0) {
            v4 = 0;
            for (;;) {
                v5 = (uint16_t)this->vt->vf1(this) /* likely */;
                *(uint32_u *)local_78 = 169;
                *(ptr_u *)&local_78[8] = this;
                *(uint32_u *)local_68 = v5;
                *(uint32_u *)&local_68[4] = a2;
                v6 = (struct class_14207a490 *)this->f0x38_64;
                v6->vt->vf172(v6, local_78, v4) /* likely */;
                v7 = v4 + 1;
                v8 = (struct class_14207a490 *)this->f0x38_64;
                if (v7 != (uint32_t)v8->vt->vf171(v8) /* likely */) {
                    v4 = v7;
                } else {
                    break;
                }
            }
        }
        local_98 = a2;
        v9 = *(ptr_u *)&g_1425578c8;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = (void *)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32) /* likely */;
        VCALL(v10, 17)(v10, &local_98, this, 0, "Restitution Combine Mode", 1) /* likely */;
        *(uint128_u *)local_78 = 0;
        *(uint64_u *)local_68 = 0x3f80000000000000;
        *(uint64_u *)&local_68[8] = 0;
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        v11 = (void *)this->f0x28_64;
        VCALL(v11, 2)(v11, local_78) /* likely */;
        sub_141815480(this->f0x38_64 + 168, this->f0x30_16, local_78) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
