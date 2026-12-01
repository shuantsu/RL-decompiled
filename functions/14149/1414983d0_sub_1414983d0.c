/* sub_1414983d0 @ 0x1414983d0
 * 466 bytes, 28 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141498421 sub_141495bf0
 *   0x1414984ef sub_141491990
 *   0x141498543 sub_141494560
 *   0x141498562 sub_141494830
 *   0x14149856c sub_141490ff0
 *   0x14149857b sub_141494340
 *   0x141498591 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1414983d0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414983d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414983d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414983d0_0) == 24, "");

struct s_1414983d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint32_t f0x90_32;
    uint8_t _pad_0x94[180];
    uint8_t f0x148_8;
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414983d0_32) == 330, "");

// 0x1414983d0 sub_1414983d0 (466 bytes)
// likely: the result (heuristic)
int8_t sub_1414983d0(struct s_1414983d0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;
    struct s_1414983d0_32 *v2, *v17, *v18;
    float v3, v4, v5, v8;
    int32_t v6, v10, v13, v15;
    uint32_t v7, v9, v12, v14, v19;
    bool v11, v16;
    uint64_t v20, v21;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_48[16];

    *(uint128_u *)local_48 = 0;
    v1 = 0;
    if ((uint8_t)sub_141495bf0(a1, a2, local_48, &local_54, 0, a3, &local_58) == 0) {
        return v1;
    }
    v2 = (struct s_1414983d0_32 *)a1->f0x10_64;
    v3 = *(float_u *)local_48;
    if (a4 != 0) {
        v4 = *(float_u *)&local_48[8];
    } else {
        v4 = v3 + 20.0f;
    }
    v5 = v2->f0x88_f32;
    if (v5 >= v4) {
        if (v2->f0x8c_f32 >= *(float_u *)&local_48[12] && v3 >= v2->f0x80_f32) {
            if (*(float_u *)&local_48[4] >= v2->f0x84_f32) {
                return v1;
            }
        }
    }
    if ((v2->f0x148_8 & 0x30) != 0) {
        return v1;
    }
    if ((v2->f0x149_8 & 1) != 0) {
        return v1;
    }
    v6 = v2->f0x90_32;
    v7 = local_58 != 0 ? (uint32_t)0 : 1200;
    if (!(v4 > v5)) {
        v8 = v2->f0x80_f32;
        if (!(v8 > v3)) {
            v9 = v6;
        } else {
            v10 = v6 - (f32_to_i32_trunc(v8 - v3) + v7);
            v11 = v10 < 0;
            v12 = v10;
            v9 = v11 ? 0 : v12;
        }
    } else {
        *(uint128_u *)local_48 = 0;
        v13 = v6 + f32_to_i32_trunc(v3 - v5 + as_f32((uint32_t)v_sitof32x4((uint128_t)v7)));
        if (a2 == 0) {
            v14 = v13;
        } else if ((uint8_t)sub_141491990(v2, local_48, a2 - 1) == 0) {
            v14 = v13;
        } else {
            v15 = f32_to_i32_trunc(*(float_u *)local_48 - 40.0f);
            v14 = v15 < v13 ? v15 : v13;
        }
        v16 = (v14 >> 31) & 1;
        v9 = v16 ? 0 : v14;
    }
    v17 = (struct s_1414983d0_32 *)a1->f0x10_64;
    if ((v17->f0x149_8 & 8) == 0 || (int32_t)v9 < v6) {
        v1 = (uint8_t)sub_141494560(v17, v9);
    }
    v18 = (struct s_1414983d0_32 *)a1->f0x10_64;
    v19 = local_54;
    if (v19 < v18->f0x70_32) {
        v20 = sub_141494830(v18, v19);
        return (uint8_t)v20 | v1;
    }
    if (v19 > (uint32_t)sub_141490ff0(v18)) {
        v21 = sub_141494340(a1->f0x10_64, v19);
        return (uint8_t)v21 | v1;
    }
    return v1;
}
