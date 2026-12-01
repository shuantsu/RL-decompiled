/* class_142084158::vf8 @ 0x141824010
 * name: class_142084158::vf8 (vtable); C name class_142084158__vf8
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 719 bytes, 24 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe860
 * calls:
 *   0x141824051 (indirect)
 *   0x141824095 sub_141773460
 *   0x1418240b9 (indirect)
 *   0x1418240c0 sub_141821590
 *   0x1418240cc (indirect)
 *   0x1418240df sub_1418154a0
 *   0x14182410a sub_141748260
 *   0x14182415f sub_1409c4930
 *   0x14182416c sub_141820a40
 *   0x1418241a4 (indirect)
 *   0x1418241ad (indirect)
 *   0x1418241c8 (indirect)
 *   0x1418241db (indirect)
 *   0x1418241ff (indirect)
 *   0x141824208 (indirect)
 *   0x141824214 (indirect)
 *   0x141824250 (indirect)
 *   0x14182425f (indirect)
 *   0x1418242a3 sub_141748260
 *   0x1418242b1 sub_1417734d0
 *   0x1418242be __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082628 "Frame"
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085728 "Static actor moved"
 *   0x142085780 "NpActor::setGlobalOrientationQuat"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141824010_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824010_1) == 16, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64, f0x40_64, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32 */

struct s_141824010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824010_32) == 40, "");

struct s_141824010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824010_33) == 40, "");

// 0x141824010 class_142084158__vf8 (719 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf8(struct class_142084158 *this, struct s_141824010_1 *a2)
{
    void *v1, *v2, *v3, *v6, *v8, *v9, *v11;
    uint64_t v4, v10;
    struct s_141824010_32 *v5;
    struct s_141824010_33 *v7;
    uint32_t v12, v13;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    local_90 = 0xfffffffffffffffe;
    this->vt->vf12(this, &local_a8) /* likely */;
    if (!f32_lessgreater(as_f32(local_a8), a2->f0x0_f32)) {
        if (!f32_lessgreater(as_f32(local_a4), a2->f0x4_f32)) {
            if (!f32_lessgreater(as_f32(local_a0), a2->f0x8_f32)) {
                if (!f32_lessgreater(as_f32(local_9c), a2->f0xc_f32)) {
                    return;
                }
            }
        }
    }
    local_98 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1095, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setGlobalOrientationQuat") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_98 = (uint64_t)v1;
        v2 = (void *)this->f0x40_64;
        if (v2 == NULL) {
            sub_141748260(206, "..\\..\\Physics\\src\\NpActor.cpp", 1109, 0, "Static actor moved");
            *(uint64_u *)local_88 = 0x3f800000;
            *(uint64_u *)&local_88[8] = 0;
            local_78 = 0x3f800000;
            local_68 = 0x3f800000;
            local_64 = this->f0x9c_32;
            local_60 = this->f0xa0_32;
            local_5c = this->f0xa4_32;
            sub_1409c4930(local_88, a2);
            sub_141820a40((void *)this + 40, local_88);
            *(uint128_u *)((void *)this + 120) = *(uint128_u *)local_88;
            *(uint128_u *)((void *)this + 136) = local_78;
            this->f0x98_32 = local_68;
        } else {
            VCALL(v2, 4)(v2, a2) /* likely */;
            sub_141821590((void *)this + 40);
            v3 = (void *)this->f0x38_64;
            VCALL(v3, 1)(v3, /*out rax*/ &v4) /* likely */;
            sub_1418154a0(v4 + 168, this, 0x20000);
        }
        v5 = *(ptr_u *)&g_1425578c8;
        if (v5 == NULL) {
            __trap("bp");
        }
        v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
        if ((uint8_t)VCALL(v6, 3)(v6) /* likely */ != 0) {
            v7 = *(ptr_u *)&g_1425578c8;
            if (v7 == NULL) {
                __trap("bp");
            }
            v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
            v9 = *(ptr_u *)v8;
            v10 = this->vt->vf9(this, local_88) /* likely */;
            VTCALL(v9, 14)(v8, v10, this, 0, "Frame", 1) /* likely */;
        }
        v11 = (void *)this->vt->vf1(this) /* likely */;
        if ((uint32_t)VCALL(v11, 171)(v11) /* likely */ != 0) {
            v12 = 0;
            for (;;) {
                *(uint32_u *)local_88 = 66;
                *(ptr_u *)&local_88[8] = this;
                local_78 = *(uint128_u *)a2;
                VCALL(v11, 172)(v11, local_88, v12) /* likely */;
                v13 = v12 + 1;
                if (v13 != (uint32_t)VCALL(v11, 171)(v11) /* likely */) {
                    v12 = v13;
                } else {
                    break;
                }
            }
        }
    }
    if (v1 == NULL) {
        return;
    }
    sub_1417734d0(v1);
    return;
}
