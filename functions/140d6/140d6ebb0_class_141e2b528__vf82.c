/* class_141e2b528::vf82 @ 0x140d6ebb0
 * name: class_141e2b528::vf82 (vtable); C name class_141e2b528__vf82
 * 293 bytes, 7 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6ec65 sub_1402d3060
 *   0x140d6ec7a sub_140324820
 *   0x140d6eca7 sub_140324820
 *   0x140d6ecbb __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * class: class_141e2b528 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141e2b528 vtable_141e2b528 [code]
 * interface:
 *   signature: i64@rax class_141e2b528__vf82(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6ebb0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ebb0_1) == 16, "");

struct s_140d6ebb0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ebb0_32) == 16, "");

// 0x140d6ebb0 class_141e2b528__vf82 (293 bytes)
// likely: the result (heuristic)
struct s_140d6ebb0_1 *class_141e2b528__vf82(uint64_t a1, struct s_140d6ebb0_1 *a2)
{
    struct s_140d6ebb0_32 *v1;
    uint64_t v2, v3;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint32_t local_28;
    uint32_t local_24;

    local_90 = (uint64_t)a2;
    local_a8 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_a8 = 1;
    local_88 = u128(0x3351554e7746544f, 0x34635459366c4865);
    local_78 = u128(0x5868455676316d4e, 0x74646b4e536c7a63);
    local_68 = u128(0x6f3532533649304e, 0x774a585a76783252);
    local_58 = u128(0x7a73796347786d56, 0x4f5254646b68544d);
    local_48 = u128(0x77384764574e4552, 0x77426c5772455664);
    local_38 = u128(0x334e325472674455, 0x596c484e6d6c3156);
    local_28 = 0x78516e56;
    local_24 = 0x3d7762;
    v1 = (struct s_140d6ebb0_32 *)sub_1402d3060(&local_a0, 104, &local_88);
    if ((void *)a2 != v1) {
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        a2->f0x0_64 = v1->f0x0_64;
        v1->f0x0_64 = 0;
        a2->f0x8_32 = v1->f0x8_32;
        a2->f0xc_32 = v1->f0xc_32;
        v1->f0x8_64 = 0;
    }
    local_98 = 0;
    v3 = local_a0;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return a2;
}
