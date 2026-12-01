/* class_142037aa0::vf11 @ 0x1415ae9c0
 * name: class_142037aa0::vf11 (vtable); C name class_142037aa0__vf11
 * 602 bytes, 41 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ae9e2 class_142036b00::vf11
 *   0x1415aea15 sub_1415b6730
 *   0x1415aea23 sub_1413c5580
 *   0x1415aea48 sub_141650600
 *   0x1415aea4f sub_141650390
 *   0x1415aea7a sub_1415b2960
 *   0x1415aeaa0 sub_141650600
 *   0x1415aeaa7 sub_141650390
 *   0x1415aeac5 sub_1415b2960
 *   0x1415aeaeb sub_141650600
 *   0x1415aeaf2 sub_141650390
 *   0x1415aeb10 sub_1415b2bd0
 *   0x1415aeb39 sub_141650600
 *   0x1415aeb40 sub_141650390
 *   0x1415aeb5e sub_1415b2bd0
 *   0x1415aeb87 sub_141650600
 *   0x1415aeb8e sub_141650390
 *   0x1415aebb1 sub_1416253e0
 *   0x1415aebc5 sub_1416253e0
 *   0x1415aebd9 sub_1416253e0
 *   0x1415aebed sub_1416253e0
 *   0x1415aec09 sub_1416253e0
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142037aa0 (slot 11, overrides class_142037830::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x142037aa0 vtable_142037aa0 [code]
 * interface:
 *   signature: void class_142037aa0__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ae9c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1415ae9c0_32 * */
    uint8_t _pad_0x78[24];
    union { uint64_t f0x90_64; double f0x90_f64; };
    uint8_t _pad_0x98[24];
    union { uint64_t f0xb0_64; double f0xb0_f64; };
    uint8_t _pad_0xb8[24];
    union { uint64_t f0xd0_64; double f0xd0_f64; };
    uint8_t _pad_0xd8[24];
    union { uint64_t f0xf0_64; double f0xf0_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ae9c0_2) == 248, "");

struct class_142037aa0; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x61_8, f0x62_8, f0x63_8, f0x64_8, f0x68_64, f0x70_64, f0x90_64, f0x98_64 */

struct s_1415ae9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ae9c0_32) == 28, "");

// 0x1415ae9c0 class_142037aa0__vf11 (602 bytes)
// likely: that there is no result (heuristic)
void class_142037aa0__vf11(struct class_142037aa0 *this, uint32_t a2, struct s_1415ae9c0_2 *a3)
{
    struct s_1415ae9c0_32 *v1;
    uint32_t v2, v3, v5, v7, v9, v11;
    double v4, v6, v8, v10;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    class_142036b00__vf11((struct class_142036b00 *)this, a2, a3);
    if (a2 >= 4) {
        local_58 = 0;
        local_50 = 0;
        v1 = (struct s_1415ae9c0_32 *)a3->f0x70_64;
        shadow_3 = (uint64_t)v1;
        v1->f0x18_32 = v1->f0x18_32 + 1;
        sub_1415b6730(this, &local_58, &shadow_3);
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_1413c5580(v1);
        }
        v3 = local_58;
        if ((uint8_t)(v3 & 0x1f) >= 10) {
            if (((uint8_t)(v3 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                sub_141650600(&local_58);
            }
        }
    }
    if (a2 >= 5) {
        v4 = a3->f0x90_f64;
        local_58 = 0;
        local_50 = 0;
        sub_1415b2960(this);
        v5 = local_58;
        this->f0x68_f64 = v4 * 20.0;
        if ((uint8_t)(v5 & 0x1f) >= 10) {
            if (((uint8_t)(v5 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                sub_141650600(&local_58);
            }
        }
    }
    if (a2 >= 6) {
        v6 = a3->f0xb0_f64;
        local_58 = 0;
        local_50 = 0;
        sub_1415b2960(this);
        v7 = local_58;
        this->f0x70_f64 = v6 * 20.0;
        if ((uint8_t)(v7 & 0x1f) >= 10) {
            if (((uint8_t)(v7 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                sub_141650600(&local_58);
            }
        }
    }
    if (a2 >= 7) {
        v8 = a3->f0xd0_f64;
        local_58 = 0;
        local_50 = 0;
        sub_1415b2bd0(this);
        v9 = local_58;
        this->f0x90_f64 = v8 * 20.0;
        if ((uint8_t)(v9 & 0x1f) >= 10) {
            if (((uint8_t)(v9 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                sub_141650600(&local_58);
            }
        }
    }
    if (a2 >= 8) {
        v10 = a3->f0xf0_f64;
        local_58 = 0;
        local_50 = 0;
        sub_1415b2bd0(this);
        v11 = local_58;
        this->f0x98_f64 = v10 * 20.0;
        if ((uint8_t)(v11 & 0x1f) >= 10) {
            if (((uint8_t)(v11 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                sub_141650600(&local_58);
            }
        }
    }
    if (a2 >= 9) {
        this->f0x61_8 = (uint8_t)sub_1416253e0((void *)a3 + 256);
    }
    if (a2 >= 10) {
        this->f0x60_8 = (uint8_t)sub_1416253e0((void *)a3 + 288);
    }
    if (a2 >= 11) {
        this->f0x62_8 = (uint8_t)sub_1416253e0((void *)a3 + 320);
    }
    if (a2 >= 12) {
        this->f0x63_8 = (uint8_t)sub_1416253e0((void *)a3 + 352);
    }
    if (a2 >= 13) {
        this->f0x64_8 = (uint8_t)sub_1416253e0((void *)a3 + 384);
    }
    return;
}
