/* sub_140791720 @ 0x140791720
 * 1246 bytes, 32 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079174f sub_1405aa480
 *   0x1407917b8 sub_1407909d0
 *   0x1407918ae sub_14078f9f0
 *   0x14079197a sub_1407b8930
 *   0x1407919f3 sub_1407889e0
 *   0x140791a2f sub_140788670
 *   0x140791a76 sub_1407e4370
 *   0x140791a9a sub_1407d3150
 *   0x140791aa9 sub_1407d3190
 *   0x140791b04 sub_1407b8930
 *   0x140791b68 sub_1407b8930
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140791720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_140791720_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140791720_1) == 12, "");

struct s_140791720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64; /* struct s_1407d3150_0 * */
    uint64_t f0x90_64; /* struct s_1407b8ab0_0 * */
    uint8_t _pad_0x98[92];
    uint64_t f0xf4_64;
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint8_t _pad_0x100[4];
    uint64_t f0x104_64;
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint8_t _pad_0x110[8];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140791720_0) == 284, "");

struct s_140791720_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140791720_32) == 12, "");

struct s_1407b8ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_140791720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d48c0_0 * */
    uint64_t f0x3a0_64; /* struct s_1407e4370_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140791720_33) == 936, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e4370_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d3150_0; /* likely: accessed elsewhere (types.h) */

// 0x140791720 sub_140791720 (1246 bytes)
// likely: the result (heuristic)
int32_t sub_140791720(struct s_140791720_0 *a1, struct s_140791720_1 *a2, uint64_t a3, float a4, uint64_t a5)
{
    struct s_140791720_32 *v1;
    float v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18;
    uint64_t v4, v8, v19, v30;
    uint32_t v11, v25, v26, v27, v28, v29;
    struct s_1407b8ab0_0 *v12;
    void *v20;
    struct s_140791720_33 *v21;
    struct s_1407d3150_0 *v22;
    struct s_1407b8ab0_0 *v23;
    struct s_1407b8ab0_0 *v24;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint8_t local_150;
    uint8_t local_148[8];
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140791720_32 *)sub_1405aa480((void *)a1 + 152, local_128);
    if (0.1f > as_f32((uint32_t)((uint128_t)as_u32(a2->f0x0_f32 - v1->f0x0_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.1f > as_f32((uint32_t)((uint128_t)as_u32(a2->f0x4_f32 - v1->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.1f > as_f32((uint32_t)((uint128_t)as_u32(a2->f0x8_f32 - v1->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return 0;
            }
        }
    }
    if (a1->f0x90_64 == 0) {
        return 0;
    }
    if (a1->f0x68_64 == 0) {
        return 0;
    }
    if ((uint32_t)sub_1407909d0(a1) == 0) {
        return 0;
    }
    v2 = a1->f0x10c_f32;
    v3 = a1->f0xfc_f32;
    v4 = a1->f0x104_64;
    v5 = as_f32((uint32_t)v4) - a2->f0x0_f32;
    *(uint64_u *)local_128 = v4;
    v6 = *(float_u *)&local_128[4];
    v7 = v6 - a2->f0x4_f32;
    v8 = a1->f0xf4_64;
    *(uint64_u *)local_148 = v8;
    if (!(a4 * a4 > v7 * v7 + v5 * v5)) {
        v9 = *(float_u *)&local_148[4];
        v10 = *(float_u *)local_148;
        v11 = a1->f0x118_32;
        v12 = (struct s_1407b8ab0_0 *)a1->f0x90_64;
        v13 = v10 + as_f32((uint32_t)v4);
        v14 = v9 + v6;
        v15 = v3 + v2;
        local_150 = 1;
        local_15c = as_u32(v13);
        v16 = as_f32((uint32_t)v4) - v10;
        v17 = v2 - v3;
        local_158 = as_u32(v14);
        v18 = v6 - v9;
        local_154 = as_u32(v15);
        local_168 = as_u32(v16);
        local_160 = as_u32(v17);
        local_164 = as_u32(v18);
        v19 = sub_1407b8930(v12, &local_168, 1, v11);
        v20 = (void *)a5;
        local_f8 = 0;
        local_118 = 0;
        local_108 = 0;
        local_e8 = 0;
        local_d8 = 0;
        local_f0 = 0x3f800000;
        local_ec = 0xffffffff;
        local_c8 = 0;
        local_c0 = 0;
        local_b8 = 0xffffffff;
        local_b4 = 0;
        if ((uint32_t)v19 == 0) {
            *(uint32_u *)v20 = 0;
            return 1;
        }
        local_138 = v8;
        local_130 = as_u32(v3);
        *(uint64_u *)local_128 = v4;
        local_120 = as_u32(v2);
        *(uint64_u *)local_148 = v4;
        local_140 = as_u32(v2);
        if (sub_1407889e0(0) == 0) {
            *(uint32_u *)v20 = 0;
            return 1;
        }
        shadow_0 = 0;
        shadow_1 = 0;
        if ((uint32_t)sub_140788670(local_148, -1.0f, &shadow_0, &shadow_1, 0) == 0) {
            *(uint32_u *)v20 = 0;
            return 1;
        }
        v21 = (struct s_140791720_33 *)shadow_0;
        if (v21 == NULL) {
            *(uint32_u *)v20 = 0;
            return 1;
        }
        if ((uint32_t)sub_1407e4370(v21->f0x3a0_64, v21->f0x398_64, &local_118, local_128, &local_138, 0, 0) == 0) {
            *(uint32_u *)v20 = 0;
            return 1;
        }
        *(uint32_u *)v20 = 1;
        v22 = (struct s_1407d3150_0 *)a1->f0x88_64;
        if (v22 == NULL) {
            return 1;
        }
        v23 = (struct s_1407b8ab0_0 *)sub_1407d3150(v22);
        v24 = (struct s_1407b8ab0_0 *)sub_1407d3190(a1->f0x88_64);
        if ((uint64_t)v23 == a1->f0x90_64) {
            v25 = 1;
        } else if ((uint64_t)v23 == a1->f0x68_64) {
            v25 = 1;
        } else {
            v26 = a1->f0x118_32;
            local_168 = as_u32(v16);
            local_164 = as_u32(v18);
            local_160 = as_u32(v17);
            local_15c = as_u32(v13);
            local_158 = as_u32(v14);
            local_154 = as_u32(v15);
            local_150 = 1;
            if ((uint32_t)sub_1407b8930(v23, &local_168, 1, v26) == 0) {
                v25 = 0;
            } else {
                v25 = 1;
            }
        }
        if ((uint64_t)v24 == a1->f0x90_64) {
            v27 = 1;
        } else if ((uint64_t)v24 == a1->f0x68_64) {
            v27 = 1;
        } else {
            v28 = a1->f0x118_32;
            local_168 = as_u32(v16);
            local_164 = as_u32(v18);
            local_160 = as_u32(v17);
            local_15c = as_u32(v13);
            local_158 = as_u32(v14);
            local_154 = as_u32(v15);
            local_150 = 1;
            if ((uint32_t)sub_1407b8930(v24, &local_168, 1, v28) == 0) {
                v27 = 0;
            } else {
                v27 = 1;
            }
        }
        if (v25 == 0 || v27 == 0) {
            return 1;
        }
        *(uint32_u *)v20 = 0;
        return 1;
    }
    if (!(v3 * 2.1f > as_f32((uint32_t)((uint128_t)as_u32(v2 - a2->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        v29 = a2->f0x8_32;
        *(uint64_u *)local_148 = a2->f0x0_64;
        local_138 = 0;
        local_130 = 0;
        local_140 = v29;
        v30 = sub_14078f9f0(a1, local_148, &local_138, 1);
        *(uint32_u *)a5 = v30;
    } else {
        *(uint32_u *)a5 = 1;
    }
    return 1;
}
