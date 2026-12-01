/* class_142084158::vf39 @ 0x141827e90
 * name: class_142084158::vf39 (vtable); C name class_142084158__vf39
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 305 bytes, 6 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141827ed6 sub_141748260
 *   0x141827f2f (indirect)
 *   0x141827f61 (indirect)
 *   0x141827f6f sub_1409c4930
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085a68 "Actor::getCMassLocalPose: Cannot be called on a static actor..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 39, introduced)
 * vtable slots:
 *   slot 39 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf39(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_141827e90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827e90_1) == 48, "");

struct s_141827e90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827e90_32) == 12, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

// 0x141827e90 class_142084158__vf39 (305 bytes)
// likely: the result (heuristic)
struct s_141827e90_1 *class_142084158__vf39(struct class_142084158 *this, struct s_141827e90_1 *a2)
{
    uint64_t v1;
    void *v2, *v4, *v7;
    struct s_141827e90_32 *v3;
    uint32_t v5, v6, v8, v10, v11;
    uint128_t v9;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = this->f0x40_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)v1;
        local_48 = 0x3f800000;
        local_38 = 0x3f800000;
        local_28 = 0x3f800000;
        v3 = (struct s_141827e90_32 *)VTCALL(v2, 19)(v1, local_58) /* likely */;
        v4 = (void *)this->f0x40_64;
        v5 = v3->f0x4_32;
        local_24 = v3->f0x0_32;
        v6 = v3->f0x8_32;
        v7 = *(ptr_u *)v4;
        local_20 = v5;
        local_1c = v6;
        sub_1409c4930(&local_48, VTCALL(v7, 20)(v4, local_58) /* likely */);
        v8 = local_28;
        v9 = local_38;
        *(uint128_u *)a2 = local_48;
        v10 = local_24;
        *(uint128_u *)&a2->f0x10_64 = v9;
        a2->f0x20_32 = v8;
        v11 = local_20;
        a2->f0x24_32 = v10;
        a2->f0x2c_32 = local_1c;
        a2->f0x28_32 = v11;
    } else {
        if (*(uint64_u *)&g_1425578c8 == v1) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1336, 0, "Actor::getCMassLocalPose: Cannot be called on a static actor!");
        a2->f0x28_64 = 0;
        a2->f0x20_64 = 0x3f800000;
        a2->f0x0_64 = 0x3f800000;
        a2->f0x8_64 = 0;
        a2->f0x10_64 = 0x3f800000;
        a2->f0x18_64 = 0;
    }
    return a2;
}
