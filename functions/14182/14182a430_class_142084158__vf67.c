/* class_142084158::vf67 @ 0x14182a430
 * name: class_142084158::vf67 (vtable); C name class_142084158__vf67
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 354 bytes, 6 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182a47c sub_141748260
 *   0x14182a4a7 sub_141821130
 *   0x14182a4ba (indirect)
 *   0x14182a4c9 sub_141821500
 *   0x14182a4d9 sub_14176de20
 *   0x14182a4ea (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085de0 "Actor::getAngularMomentumVal: Cannot be called on a static a..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 67, introduced)
 * vtable slots:
 *   slot 67 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf67(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14182a430_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14182a430_1) == 12, "");

struct s_1409c4cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_141821500_1; /* likely: accessed elsewhere (types.h) */

struct s_14176de20_0; /* likely: accessed elsewhere (types.h) */

struct s_14182a430_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182a430_32) == 12, "");

// 0x14182a430 class_142084158__vf67 (354 bytes)
// likely: the result (heuristic)
struct s_14182a430_1 *class_142084158__vf67(struct class_142084158 *this, struct s_14182a430_1 *a2)
{
    uint64_t v1;
    struct s_1409c4cc0_0 *v2;
    void *v3;
    struct s_14182a430_32 *v4;
    float v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[48];

    v1 = this->f0x40_64;
    if (v1 != 0) {
        v2 = (struct s_1409c4cc0_0 *)sub_141821130((void *)this + 40, local_48);
        sub_14176de20(sub_141821500(local_7c, VCALL(v1, 17)(v1, local_88) /* likely */), v2, &local_70);
        v3 = (void *)this->f0x40_64;
        v4 = (struct s_14182a430_32 *)VCALL(v3, 8)(v3, local_7c, &local_70) /* likely */;
        v5 = v4->f0x0_f32;
        v6 = v4->f0x4_f32;
        v7 = v4->f0x8_f32;
        v8 = v7 * as_f32(local_50);
        v9 = v5 * as_f32(local_58) + v6 * as_f32(local_54);
        v10 = v7 * as_f32(local_5c);
        v11 = v5 * as_f32(local_64) + v6 * as_f32(local_60);
        a2->f0x0_f32 = v6 * as_f32(local_6c) + v5 * as_f32(local_70) + v7 * as_f32(local_68);
        a2->f0x8_f32 = v9 + v8;
        a2->f0x4_f32 = v11 + v10;
    } else {
        if (*(uint64_u *)&g_1425578c8 == v1) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1461, 0, "Actor::getAngularMomentumVal: Cannot be called on a static actor!");
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
    }
    return a2;
}
