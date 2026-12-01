/* sub_14051af80 @ 0x14051af80
 * 648 bytes, 17 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051afba class_141c997a8::vf9
 *   0x14051afc7 (indirect)
 *   0x14051affb sub_1407d0960
 *   0x14051b00d sub_1407cf630
 *   0x14051b015 sub_1407d3190
 *   0x14051b027 sub_1407d3350
 *   0x14051b144 sub_1402d7bd0
 *   0x14051b168 sub_140324c10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_14051af80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14051af80_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051af80_3) == 12, "");

struct s_14051af80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051af80_1) == 264, "");

struct s_14051af80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051af80_0) == 8, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_14051af80_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051af80_32) == 12, "");

// 0x14051af80 sub_14051af80 (648 bytes)
// likely: that there is no result (heuristic)
void sub_14051af80(struct s_14051af80_0 *a1, struct s_14051af80_1 *a2, uint64_t a3, struct s_14051af80_3 *a4)
{
    uint32_t v1, v13, v14;
    struct s_14051af80_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v20, v21, v27;
    int32_t v17, v18, v19, v24;
    uint128_t v22, v23;
    uint64_t v25, v26;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;

    v1 = a4->f0x8_32;
    local_58 = a4->f0x0_64;
    local_50 = v1;
    class_141c997a8__vf9((struct class_141c997a8 *)a1, a2, a3, &local_58);
    if ((uint32_t)VCALL(a1, 26)(a1, 0) /* likely */ == 0) {
        return;
    }
    sub_1407d0960(a1, &local_78, 1);
    sub_1407cf630(a1, &local_68, 1);
    v2 = (struct s_14051af80_32 *)sub_1407d3350(sub_1407d3190(a1), &local_58, 1);
    v3 = as_f32(local_68);
    v4 = as_f32(local_64);
    v5 = v2->f0x0_f32 - v3;
    v6 = v2->f0x4_f32 - v4;
    v7 = v2->f0x8_f32 - as_f32(local_60);
    v8 = v6 * v6 + v5 * v5 + v7 * v7;
    if (f32_unordered(v8, 1.0f) || f32_lessgreater(v8, 1.0f)) {
        if (!(1e-8f > v8)) {
            v9 = 1.0f / f32_sqrt(v8);
            v5 = v9 * v5;
            v6 = v9 * v6;
            v7 = v9 * v7;
        } else {
            v5 = 0.0f;
            v6 = 0.0f;
            v7 = 0.0f;
        }
    }
    v10 = as_f32(local_78);
    v11 = as_f32(local_74);
    v12 = as_f32(local_70);
    if (!(0.0f > v6 * v11 + v10 * v5 + v12 * v7)) {
        v13 = as_u32(v11);
        v14 = as_u32(v10);
    } else {
        v15 = v10 * -1.0f;
        v16 = v11 * -1.0f;
        v12 = v12 * -1.0f;
        local_78 = as_u32(v15);
        local_74 = as_u32(v16);
        local_70 = as_u32(v12);
        v13 = as_u32(v16);
        v14 = as_u32(v15);
    }
    v17 = a2->f0x100_32;
    v18 = a2->f0x104_32;
    v19 = v17 + 1;
    a2->f0x100_32 = v19;
    if (v19 <= v18) {
        v20 = as_f32(v14);
        v21 = as_f32(v13);
        v22 = (uint128_t)as_u32(v3);
        v23 = (uint128_t)as_u32(v4);
    } else {
        v24 = (uint32_t)sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 28);
        a2->f0x104_32 = v24;
        v25 = a2->f0xf8_64;
        if (v25 != 0 || v24 >= 1) {
            a2->f0xf8_64 = sub_140324c10(v25, (uint32_t)(v24 * 28), 8) /* likely */;
        }
        v20 = as_f32(local_78);
        v21 = as_f32(local_74);
        v12 = as_f32(local_70);
        v22 = local_68;
        v23 = local_64;
    }
    v26 = (int64_t)v17 * 28 + a2->f0xf8_64;
    if (v26 != 0) {
        v27 = v12 * 15.0f + as_f32(local_60);
        *(uint64_u *)v26 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
        *(uint32_u *)(v26 + 8) = local_60;
        *(float_u *)(v26 + 12) = v20 * 15.0f + as_f32((uint32_t)v22);
        *(float_u *)(v26 + 16) = v21 * 15.0f + as_f32((uint32_t)v23);
        *(float_u *)(v26 + 20) = v27;
        *(uint32_u *)(v26 + 24) = a3;
    }
    return;
}
