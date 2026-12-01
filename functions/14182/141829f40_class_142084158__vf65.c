/* class_142084158::vf65 @ 0x141829f40
 * name: class_142084158::vf65 (vtable); C name class_142084158__vf65
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 1036 bytes, 21 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fea0d
 * calls:
 *   0x141829fc2 sub_141773460
 *   0x141829fea (indirect)
 *   0x14182a006 sub_141821130
 *   0x14182a019 (indirect)
 *   0x14182a02b sub_14176de20
 *   0x14182a181 (indirect)
 *   0x14182a194 (indirect)
 *   0x14182a1bf (indirect)
 *   0x14182a1cf sub_141821590
 *   0x14182a1db (indirect)
 *   0x14182a1e7 (indirect)
 *   0x14182a238 (indirect)
 *   0x14182a246 (indirect)
 *   0x14182a258 sub_1417734d0
 *   0x14182a28e sub_141748260
 *   0x14182a29c sub_1417734d0
 *   0x14182a2db sub_141748260
 *   0x14182a2e9 sub_1417734d0
 *   0x14182a2f6 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084f88 "NpActor::setAngularMomentum"
 *   0x142084fb0 "Actor::setAngularMomentum: Actor must be (non-kinematic) dyn..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 65, introduced)
 * vtable slots:
 *   slot 65 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf65(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141829f40_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141829f40_1) == 12, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_1409c4cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14176de20_0; /* likely: accessed elsewhere (types.h) */

struct s_141829f40_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141829f40_32) == 12, "");

// 0x141829f40 class_142084158__vf65 (1036 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf65(struct class_142084158 *this, struct s_141829f40_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v21, *v22, *v28;
    struct s_1409c4cc0_0 *v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24, v25, v26, v27;
    struct s_141829f40_32 *v23;
    uint32_t v29, v30;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint64_t local_140;
    uint8_t local_138[16];
    uint64_t local_128;
    uint32_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;

    local_128 = 0xfffffffffffffffe;
    local_140 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 439, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setAngularMomentum") /* likely */;
    } else {
        v1 = (void *)this->f0x18_64;
        local_140 = (uint64_t)v1;
        v2 = (void *)this->f0x40_64;
        if (v2 != NULL) {
            if ((int8_t)VCALL(v2, 30)(v2) /* likely */ >= 0) {
                v3 = (void *)this->f0x40_64;
                v4 = (void *)this + 40;
                v5 = (struct s_1409c4cc0_0 *)sub_141821130(v4, &local_118);
                sub_14176de20(VCALL(v3, 17)(v3, local_138) /* likely */, v5, &local_168);
                v6 = as_f32(local_164);
                v7 = as_f32(local_154);
                v8 = as_f32(local_150);
                v9 = as_f32(local_158);
                v10 = as_f32(local_168);
                v11 = as_f32(local_148);
                v12 = as_f32(local_160);
                v13 = as_f32(local_15c);
                v14 = as_f32(local_14c);
                v15 = 3.4028235e38f / f32_max_x86(v6 * v7 * v8 + v9 * v10 * v11 + v12 * v13 * v14 - v12 * v9 * v8 - v6 * v13 * v11 - v7 * v10 * v14, 1.0f);
                v16 = as_f32((uint32_t)(insert128(0x7f7fffff, as_u32(v15), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
                v17 = f32_max_x86(v16, f32_min_x86(a2->f0x0_f32, v15));
                v18 = f32_max_x86(f32_min_x86(a2->f0x4_f32, v15), v16);
                v19 = f32_max_x86(f32_min_x86(a2->f0x8_f32, v15), v16);
                v20 = v12 * v19;
                local_178 = as_u32(v6 * v18 + v10 * v17 + v20);
                local_174 = as_u32(v13 * v17 + v9 * v18 + v7 * v19);
                local_170 = as_u32(v14 * v18 + v8 * v17 + v11 * v19);
                v21 = (void *)this->f0x40_64;
                VCALL(v21, 9)(v21, &local_178, &local_168, v20) /* likely */;
                v22 = (void *)this->f0x40_64;
                v23 = (struct s_141829f40_32 *)VCALL(v22, 8)(v22, local_138) /* likely */;
                v24 = v23->f0x4_f32;
                v25 = v23->f0x0_f32;
                v26 = v23->f0x8_f32;
                v27 = v26 * v26;
                if (v25 * v25 + v24 * v24 + v27 >= as_f32((uint32_t)VCALL(v22, 34)(v22, v27) /* likely */)) {
                    sub_141821590(v4);
                }
                v28 = (void *)this->vt->vf1(this) /* likely */;
                if ((uint32_t)VCALL(v28, 171)(v28) /* likely */ != 0) {
                    v29 = 0;
                    for (;;) {
                        local_118 = 97;
                        local_110 = (uint64_t)this;
                        local_108 = a2->f0x0_32;
                        local_104 = a2->f0x4_32;
                        local_100 = a2->f0x8_32;
                        VCALL(v28, 172)(v28, &local_118, v29) /* likely */;
                        v30 = v29 + 1;
                        if (v30 != (uint32_t)VCALL(v28, 171)(v28) /* likely */) {
                            v29 = v30;
                        } else {
                            break;
                        }
                    }
                }
                if (v1 != NULL) {
                    sub_1417734d0(v1);
                }
                return;
            }
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 440, 0, "Actor::setAngularMomentum: Actor must be (non-kinematic) dynamic!");
        if (v1 != NULL) {
            sub_1417734d0(v1);
        }
    }
    return;
}
