/* class_141e48758::vf13 @ 0x14134fdb0
 * name: class_141e48758::vf13 (vtable); C name class_141e48758__vf13
 * 340 bytes, 34 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134fdca sub_14134e4a0
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141e48758 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x141e48758 vtable_141e48758 [code]
 * interface:
 *   signature: i64@rax class_141e48758__vf13(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14134e3b0 at 0x14134e3e0, through class_141e48758::vf13
 * virtual caller (likely): sub_14134e3b0 at 0x14134e433, through class_141e48758::vf13
 */
struct s_14134fdb0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[6];
    uint16_t f0xe_16;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134fdb0_1) == 40, "");

// 0x14134fdb0 class_141e48758__vf13 (340 bytes)
// likely: the result (heuristic)
uint64_t class_141e48758__vf13(uint64_t a1, struct s_14134fdb0_1 *a2, uint32_t a3)
{
    uint16_t v1, v2, v4, v5, v6;
    uint32_t v3, v7;
    uint8_t local_18[16];

    if ((uint32_t)sub_14134e4a0(a2) == 0) {
        return 0x80070057;
    }
    v1 = a2->f0x0_16;
    if (v1 == 0xfffe) {
        if (a2->f0x1c_64 != 0xaa00008000100000) {
            v2 = 0;
        } else if (a2->f0x24_32 != 0x719b3800) {
            v2 = 0;
        } else {
            v2 = a2->f0x18_16;
        }
    } else {
        v2 = v1;
    }
    if (v2 == 3) {
        v3 = 0;
    } else if (a3 == 0) {
        v3 = 0x88970001;
    } else if (v1 != 0xfffe) {
        a2->f0x0_16 = 3;
        v3 = 0x88970001;
    } else {
        *(uint64_u *)local_18 = 0x10000000000000;
        *(uint64_u *)&local_18[8] = 0x719b3800aa000080;
        *(uint32_u *)local_18 = 3;
        *(uint128_u *)&a2->f0x18_16 = *(uint128_u *)local_18;
        v3 = 0x88970001;
    }
    v4 = a2->f0x2_16;
    if (v4 != 0) {
        if (v4 >= 65) {
            if (a3 == 0) {
                v3 = 0x88970001;
            } else {
                v5 = 64;
                v3 = 0x88970001;
                a2->f0x2_16 = v5;
            }
        }
    } else if (a3 == 0) {
        v3 = 0x88970001;
    } else {
        v6 = 1;
        v3 = 0x88970001;
        a2->f0x2_16 = v6;
    }
    v7 = a2->f0x4_32;
    if (v7 > 999) {
        if (v7 >= 0x30d41) {
            if (a3 == 0) {
                v3 = 0x88970001;
            } else {
                a2->f0x4_32 = 0x30d40;
                v3 = 0x88970001;
            }
        }
    } else if (a3 == 0) {
        v3 = 0x88970001;
    } else {
        a2->f0x4_32 = 1000;
        v3 = 0x88970001;
    }
    if (a2->f0xe_16 != 32) {
        if (a3 == 0) {
            v3 = 0x88970001;
        } else {
            a2->f0xe_16 = 32;
            v3 = 0x88970001;
        }
    }
    if (a2->f0x0_16 != 0xfffe) {
        return v3;
    }
    if (a2->f0x12_16 != 32) {
        if (a3 != 0) {
            a2->f0x12_16 = 32;
        }
        return 0x88970001;
    }
    return v3;
}
