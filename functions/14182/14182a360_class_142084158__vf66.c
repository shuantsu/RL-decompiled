/* class_142084158::vf66 @ 0x14182a360
 * name: class_142084158::vf66 (vtable); C name class_142084158__vf66
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 187 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182a3a0 sub_141748260
 *   0x14182a3c6 (indirect)
 *   0x14182a3d7 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085d90 "Actor::getLinearMomentumVal: Cannot be called on a static ac..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 66, introduced)
 * vtable slots:
 *   slot 66 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14182a360_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182a360_1) == 12, "");

struct s_14182a360_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182a360_32) == 12, "");

// 0x14182a360 class_142084158__vf66 (187 bytes)
// likely: the result (heuristic)
struct s_14182a360_1 *class_142084158__vf66(struct class_142084158 *this, struct s_14182a360_1 *a2)
{
    void *v1;
    uint128_t v2;
    struct s_14182a360_32 *v3;
    float v4, v5, v6;
    uint8_t local_28[16];

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 15)(v1) /* likely */;
        v3 = (struct s_14182a360_32 *)VCALL(v1, 6)(v1, local_28) /* likely */;
        v4 = 1.0f / as_f32((uint32_t)v2);
        v5 = v4 * v3->f0x4_f32;
        v6 = v4 * v3->f0x8_f32;
        a2->f0x0_f32 = v4 * v3->f0x0_f32;
        a2->f0x4_f32 = v5;
        a2->f0x8_f32 = v6;
        return a2;
    }
    if (*(uint64_u *)&g_1425578c8 != (uint64_t)v1) {
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1454, 0, "Actor::getLinearMomentumVal: Cannot be called on a static actor!");
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        return a2;
    }
    __trap("bp");
}
