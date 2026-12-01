/* sub_140f06570 @ 0x140f06570
 * 209 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f065fc sqrt (import)
 *   0x140f06618 sub_140f2ea70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f06570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f06570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140f06570_33 * */
    uint8_t _pad_0x290[372];
    union { uint32_t f0x404_32; float f0x404_f32; };
    uint8_t _pad_0x408[216];
    uint64_t f0x4e0_64; /* struct s_140f06570_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06570_0) == 1256, "");

struct s_140f06570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06570_1) == 12, "");

struct s_140f06570_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06570_2) == 156, "");

struct s_140f06570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1404];
    uint8_t f0x57c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06570_32) == 1405, "");

struct s_140f06570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06570_33) == 156, "");

// 0x140f06570 sub_140f06570 (209 bytes)
// likely: the result (heuristic)
struct s_140f06570_1 *sub_140f06570(struct s_140f06570_0 *a1, struct s_140f06570_1 *a2, struct s_140f06570_2 *a3)
{
    struct s_140f06570_32 *v1;
    struct s_140f06570_33 *v2;
    float v3, v4, v5, v6;
    uint128_t v7;
    double v8;
    uint32_t v9;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;

    v1 = (struct s_140f06570_32 *)a1->f0x4e0_64;
    if ((v1->f0x57c_8 & 4) == 0) {
        v2 = (struct s_140f06570_33 *)a1->f0x288_64;
        v3 = a3->f0x94_f32 - v2->f0x94_f32;
        v4 = a3->f0x90_f32 - v2->f0x90_f32;
        v5 = a3->f0x98_f32 - v2->f0x98_f32;
        v6 = v3 * v3 + v4 * v4 + v5 * v5;
        v7 = v_fconvert32to64x2((uint64_t)as_u32(v6));
        if (0.0 > as_f64((uint64_t)v7)) {
            v8 = as_f64((uint64_t)sqrt(v7, v7, v6) /* likely */);
        } else {
            v8 = as_f64((uint64_t)v_fsqrt64x2(v7));
        }
        sub_140f2ea70(v1, (float)v8 / a1->f0x404_f32, local_48);
    }
    v9 = local_38;
    a2->f0x0_64 = local_40;
    a2->f0x8_32 = v9;
    return a2;
}
