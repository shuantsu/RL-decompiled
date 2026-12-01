/* class_142084158::vf43 @ 0x141827c40
 * name: class_142084158::vf43 (vtable); C name class_142084158__vf43
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 368 bytes, 6 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141827c86 sub_141748260
 *   0x141827cbf (indirect)
 *   0x141827cca sub_1409c4930
 *   0x141827cdb (indirect)
 *   0x141827d2f (indirect)
 *   0x141827d61 (indirect)
 *   0x141827d6f sub_1409c4930
 *   0x141827d86 sub_14181c0b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085b90 "Actor::getCMassGlobalPosition: Cannot be called on a static ..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 43, introduced)
 * vtable slots:
 *   slot 43 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf43(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_141827c40_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827c40_1) == 12, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141827c40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827c40_32) == 12, "");

struct s_141827c40_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827c40_33) == 12, "");

struct s_141827c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827c40_34) == 48, "");

// 0x141827c40 class_142084158__vf43 (368 bytes)
// likely: the result (heuristic)
struct s_141827c40_1 *class_142084158__vf43(struct class_142084158 *this, struct s_141827c40_1 *a2)
{
    uint64_t v1;
    void *v2, *v3, *v5, *v8, *v10, *v13;
    struct s_141827c40_32 *v4;
    uint32_t v6, v7, v11, v12, v15;
    struct s_141827c40_33 *v9;
    struct s_141827c40_34 *v14;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_70;
    uint128_t local_60;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_38[48];

    v1 = this->f0x40_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)v1;
        local_70 = 0x3f800000;
        local_50 = 0x3f800000;
        local_60 = 0x3f800000;
        sub_1409c4930(&local_70, VTCALL(v2, 2)(v1, local_b8) /* likely */);
        v3 = (void *)this->f0x40_64;
        v4 = (struct s_141827c40_32 *)VCALL(v3, 1)(v3, local_b8) /* likely */;
        v5 = (void *)this->f0x40_64;
        local_88 = 0x3f800000;
        v6 = v4->f0x4_32;
        local_4c = v4->f0x0_32;
        v7 = v4->f0x8_32;
        v8 = *(ptr_u *)v5;
        local_48 = v6;
        local_44 = v7;
        local_a8 = 0x3f800000;
        local_98 = 0x3f800000;
        v9 = (struct s_141827c40_33 *)VTCALL(v8, 19)(v5, local_b8) /* likely */;
        v10 = (void *)this->f0x40_64;
        v11 = v9->f0x4_32;
        local_84 = v9->f0x0_32;
        v12 = v9->f0x8_32;
        v13 = *(ptr_u *)v10;
        local_80 = v11;
        local_7c = v12;
        sub_1409c4930(&local_a8, VTCALL(v13, 20)(v10, local_b8) /* likely */);
        v14 = (struct s_141827c40_34 *)sub_14181c0b0(&local_70, local_38, &local_a8);
        a2->f0x0_32 = v14->f0x24_32;
        v15 = v14->f0x2c_32;
        a2->f0x4_32 = v14->f0x28_32;
    } else {
        if (*(uint64_u *)&g_1425578c8 == v1) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1377, 0, "Actor::getCMassGlobalPosition: Cannot be called on a static actor!");
        a2->f0x0_64 = 0;
        v15 = 0;
    }
    a2->f0x8_32 = v15;
    return a2;
}
