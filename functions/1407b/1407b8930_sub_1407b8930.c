/* sub_1407b8930 @ 0x1407b8930
 * 373 bytes, 5 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b89ba sub_1407d4190
 *   0x1407b89cd sub_1407d3350
 *   0x1407b8a1b sub_140382070
 *   0x1407b8a82 sub_1407b8ab0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407b8930(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407b8930_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b8930_1) == 24, "");

struct s_1407b8ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b8930_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407b8930_32) == 12, "");

struct s_1407b8930_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b8930_33) == 12, "");

// 0x1407b8930 sub_1407b8930 (373 bytes)
// likely: the result (heuristic)
uint64_t sub_1407b8930(struct s_1407b8ab0_0 *a1, struct s_1407b8930_1 *a2, uint32_t a3, float a4)
{
    float v1, v2, v3, v4, v5, v6, v10, v12, v13;
    struct s_1407b8930_32 *v7;
    struct s_1407b8930_33 *v8;
    uint64_t v9, v11;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_6c[36];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20;

    if (!(0.0f > a4)) {
        v1 = a2->f0x0_f32 - a4;
        v2 = a2->f0x4_f32 - a4;
        local_20 = 1;
        local_38 = as_u32(v1);
        v3 = a2->f0x8_f32 - a4;
        local_34 = as_u32(v2);
        v4 = a4 + a2->f0xc_f32;
        local_30 = as_u32(v3);
        v5 = a4 + a2->f0x10_f32;
        v6 = a4 + a2->f0x14_f32;
        local_2c = as_u32(v4);
        local_28 = as_u32(v5);
        local_24 = as_u32(v6);
        v7 = (struct s_1407b8930_32 *)sub_1407d4190(a1, &local_78, a3);
        v8 = (struct s_1407b8930_33 *)sub_1407d3350(a1, local_6c, a3);
        v9 = v8->f0x0_64;
        v10 = v8->f0x8_f32;
        local_48 = v7->f0x0_64;
        local_40 = v7->f0x8_32;
        local_3c = as_u32(as_f32((uint32_t)(v9 >> 32)) * v7->f0x4_f32 + as_f32((uint32_t)v9) * v7->f0x0_f32 + v10 * v7->f0x8_f32);
        sub_140382070(&local_48, &local_38, /*out rax*/ &v11);
        if ((uint32_t)v11 == 0) {
            return v11;
        }
    }
    v12 = (a2->f0x14_f32 + a2->f0x8_f32) * 0.5f;
    local_78 = as_u32((a2->f0x0_f32 + a2->f0xc_f32) * 0.5f);
    v13 = a2->f0x10_f32 + a2->f0x4_f32;
    local_70 = as_u32(v12);
    local_74 = as_u32(v13 * 0.5f);
    v11 = sub_1407b8ab0(a1, &local_78, a3, 1.0f);
    return v11;
}
