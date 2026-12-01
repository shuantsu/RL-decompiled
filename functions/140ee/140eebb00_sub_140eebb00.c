/* sub_140eebb00 @ 0x140eebb00
 * 741 bytes, 9 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eebba4 sub_14036c520
 *   0x140eebc8f sub_14036c520
 *   0x140eebd9f sub_140f57d70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_140eebb00(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eebb00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140eebb00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eebb00_0) == 128, "");

struct s_140eebb00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eebb00_1) == 12, "");

struct s_140eebb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140eebb00_33 * */
    uint8_t _pad_0x4b0[200];
    union { uint32_t f0x578_32; float f0x578_f32; };
    uint8_t _pad_0x57c[32];
    union { uint32_t f0x59c_32; float f0x59c_f32; };
    union { uint32_t f0x5a0_32; float f0x5a0_f32; };
    union { uint32_t f0x5a4_32; float f0x5a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eebb00_32) == 1448, "");

struct s_140eebb00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[932];
    uint64_t f0x440_64; /* struct s_140eebb00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eebb00_33) == 1096, "");

struct s_140eebb00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eebb00_34) == 608, "");

// 0x140eebb00 sub_140eebb00 (741 bytes)
// likely: that there is no result (heuristic)
void sub_140eebb00(struct s_140eebb00_0 *a1, struct s_140eebb00_1 *a2, float a3, float a4)
{
    struct s_140eebb00_32 *v1;
    struct s_140eebb00_33 *v2, *v16;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = (struct s_140eebb00_32 *)a1->f0x78_64;
    v2 = (struct s_140eebb00_33 *)v1->f0x4a8_64;
    v3 = a2->f0x0_f32 - v2->f0x90_f32;
    v4 = a2->f0x4_f32 - v2->f0x94_f32;
    v5 = a2->f0x8_f32 - v2->f0x98_f32;
    v6 = a3 + *(float_u *)(v2->f0x440_64 + 604);
    sub_14036c520(&local_c8, (void *)v1 + 1448, &g_1423e7980);
    v7 = as_f32(local_b4);
    v8 = as_f32(local_b8);
    v9 = as_f32(local_b0);
    v10 = v4 * v1->f0x5a0_f32 + v3 * v1->f0x59c_f32 + v5 * v1->f0x5a4_f32;
    v11 = v4 * v7 + v3 * v8 + v5 * v9;
    if (v10 > 0.0f && v6 > as_f32(as_u32(v11) & 0x7fffffff)) {
        v12 = v10 / (v6 + a4);
        if (!(0.0f > v12)) {
            v13 = f32_min_x86(v12, 1.0f);
        } else {
            v13 = 0.0f;
        }
        v1->f0x578_f32 = f32_min_x86(v1->f0x578_f32, v13 - 1.0f);
        v1 = (struct s_140eebb00_32 *)a1->f0x78_64;
    }
    if (as_f32(as_u32(v11) ^ 0x80000000) >= 0.0f) {
        v14 = 1.0f;
    } else {
        v14 = -1.0f;
    }
    v15 = v6 + a4;
    sub_14036c520(&local_c8, (void *)v1 + 1448, &g_1423e7980);
    v16 = (struct s_140eebb00_33 *)v1->f0x4a8_64;
    v17 = v9 * v14 * v15 + a2->f0x8_f32 - v16->f0x98_f32;
    v18 = v8 * v14 * v15 + a2->f0x0_f32 - v16->f0x90_f32;
    v19 = v7 * v14 * v15 + a2->f0x4_f32 - v16->f0x94_f32;
    v20 = v17 * as_f32(local_b0);
    v21 = v17 * as_f32(local_a0);
    v22 = as_f32(local_b4) * v19 + as_f32(local_b8) * v18;
    local_d8 = as_u32(as_f32(local_c4) * v19 + as_f32(local_c8) * v18 + v17 * as_f32(local_c0) + as_f32(local_bc) * 0.0f);
    v23 = as_f32(local_a4) * v19 + as_f32(local_a8) * v18;
    local_d4 = as_u32(v22 + v20 + as_f32(local_ac) * 0.0f);
    local_d0 = as_u32(v23 + v21 + as_f32(local_9c) * 0.0f);
    sub_140f57d70(a1, &local_d8);
    return;
}
