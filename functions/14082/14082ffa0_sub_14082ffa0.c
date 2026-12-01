/* sub_14082ffa0 @ 0x14082ffa0
 * 569 bytes, 17 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083002f sub_14082f900
 *   0x140830052 sub_14082f900
 *   0x140830077 sub_14082f900
 *   0x14083009a sub_14082f900
 *   0x1408300c1 sub_14082f900
 *   0x1408300e8 sub_14082f900
 *   0x1408300f8 sub_14082faf0
 *   0x140830124 (indirect)
 *   0x1408301a6 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14082ffa0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_14082ffa0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082ffa0_1) == 8, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0xc9_8, f0x100_32, f0x1a8_32, f0x1ac_32, f0x1b0_32 */

// 0x14082ffa0 sub_14082ffa0 (569 bytes)
// likely: the result (heuristic)
int32_t sub_14082ffa0(struct class_141c20438 *a1, struct s_14082ffa0_1 *a2, float a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4;
    float v5, v6;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    local_58 = 0;
    local_50 = 0;
    local_44 = 0;
    *(uint64_u *)local_b8 = 0;
    local_a8 = 0;
    local_98 = 0;
    local_88 = 0;
    local_80 = 0x3f800000;
    local_7c = 0xffffffff;
    local_78 = 0;
    local_68 = 0;
    local_48 = 0xffffffff;
    *(uint32_u *)&local_b8[8] = 0x3f800000;
    v1 = (uint32_t)sub_14082f900(a1, local_b8, &local_a8);
    if (v1 != 0) {
        return 1;
    }
    *(uint32_u *)local_b8 = v1;
    *(uint64_u *)&local_b8[4] = 0x3f800000;
    v2 = (uint32_t)sub_14082f900(a1, local_b8, &local_a8);
    if (v2 != 0) {
        return 1;
    }
    *(uint32_u *)local_b8 = v2;
    *(uint32_u *)&local_b8[4] = 0xbf800000;
    *(uint32_u *)&local_b8[8] = v2;
    v3 = (uint32_t)sub_14082f900(a1, local_b8, &local_a8);
    if (v3 != 0) {
        return 1;
    }
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_b8[8] = v3;
    if ((uint32_t)sub_14082f900(a1, local_b8, &local_a8) != 0) {
        return 1;
    }
    *(uint32_u *)local_b8 = 0xbf800000;
    *(uint64_u *)&local_b8[4] = 0;
    if ((uint32_t)sub_14082f900(a1, local_b8, &local_a8) != 0) {
        return 1;
    }
    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[8] = 0xbf800000;
    if ((uint32_t)sub_14082f900(a1, local_b8, &local_a8) != 0) {
        return 1;
    }
    sub_14082faf0(a1);
    if (a1->f0xc9_8 == 8) {
        a1->vt->vf120(a1, 2, 0, local_b8, 0, 0x3f800000) /* likely */;
    }
    if (a1->f0xc9_8 != 2) {
        return 0;
    }
    v4 = a1->f0x1b0_32;
    if ((a1->f0x100_32 & 0x400) == 0) {
        if (a3 > as_f32((uint32_t)a4)) {
            v5 = 1.0f / (a3 - as_f32((uint32_t)a4));
            v6 = (a1->f0x94_f32 - a2->f0x4_f32) * v5;
            a1->f0x1a8_f32 = (a1->f0x90_f32 - a2->f0x0_f32) * v5;
            a1->f0x1ac_f32 = v6;
        }
    }
    a1->f0x1b0_32 = v4;
    if (as_f32((uint32_t)a4) > 0.005f) {
        a1->vt->vf126(a1, a4, a5) /* likely */;
    }
    return 0;
}
