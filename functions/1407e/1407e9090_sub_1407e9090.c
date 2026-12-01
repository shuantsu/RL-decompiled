/* sub_1407e9090 @ 0x1407e9090
 * 520 bytes, 12 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e90c6 sub_1407b4110
 *   0x1407e90ec sub_1407b4210
 *   0x1407e9111 sub_1407d4190
 *   0x1407e9125 sub_14080a340
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422dbfc0 g_1422dbfc0 read 4
 * interface:
 *   signature: void sub_1407e9090(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e9090_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407e9090_32 * */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[24];
            uint64_t f0x34_64;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[12];
            uint64_t f0x4c_64;
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t f0x70_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[4];
            uint64_t f0x64_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9090_0) == 113, "");

struct s_1407e9090_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9090_1) == 12, "");

struct s_1407e9090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9090_32) == 104, "");

struct s_1407e9090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9090_33) == 652, "");

// 0x1407e9090 sub_1407e9090 (520 bytes)
// likely: that there is no result (heuristic)
void sub_1407e9090(struct s_1407e9090_0 *a1, struct s_1407e9090_1 *a2)
{
    uint32_t v1, v2, v5, v16;
    struct s_1407e9090_33 *v3;
    uint64_t v4, v9, v12;
    float v6, v7, v8, v11, v13, v14, v15, v17, v18, v19, v20, v21;
    int32_t v10, v22;
    uint8_t local_48[8];
    uint32_t local_40;

    sub_1407b4110(local_48, (void *)a1 + 16, a1->f0x0_64, 0);
    v1 = local_40;
    a1->f0x34_64 = *(uint64_u *)local_48;
    a1->f0x3c_32 = v1;
    sub_1407b4210(local_48, (void *)a1 + 16, a1->f0x0_64, 0);
    v2 = local_40;
    a1->f0x4c_64 = *(uint64_u *)local_48;
    a1->f0x54_32 = v2;
    sub_1407d4190(a1, local_48, 1);
    v3 = (struct s_1407e9090_33 *)sub_14080a340();
    if (!(v3->f0x288_f32 > as_f32(local_40))) {
        v4 = 0;
        v5 = 0x3f800000;
        v6 = 0.0f;
        v7 = 0.0f;
        v8 = 1.0f;
    } else {
        v4 = a1->f0x4c_64;
        v8 = a1->f0x54_f32;
        *(uint64_u *)local_48 = v4;
        v5 = as_u32(v8);
        v6 = *(float_u *)local_48;
        v7 = as_f32((uint32_t)(v4 >> 32));
    }
    if (a2 != NULL) {
        a2->f0x0_64 = v4;
        a2->f0x8_32 = v5;
    }
    if ((int32_t)a1->f0x18_32 < 1) {
        return;
    }
    v9 = 0;
    v10 = 0;
    do {
        v11 = *(float_u *)&g_1422dbfc0;
        v12 = (uint64_t)*(uint16_u *)(a1->f0x10_64 + v9) * 56 + *(uint64_u *)(a1->f0x0_64 + 96);
        v13 = as_f32((uint32_t)*(uint64_u *)v12) - v6 * v11;
        v14 = *(float_u *)(v12 + 4) - v7 * v11;
        v15 = *(float_u *)(v12 + 8) - v8 * v11;
        if (a1->f0x70_8 == 0) {
            a1->f0x64_f32 = v13;
            a1->f0x68_f32 = v14;
            a1->f0x6c_f32 = v15;
            v16 = a1->f0x6c_32;
            a1->f0x58_64 = a1->f0x64_64;
            a1->f0x60_32 = v16;
            a1->f0x70_8 = 1;
        } else {
            v17 = f32_min_x86(a1->f0x5c_f32, v14);
            a1->f0x58_f32 = f32_min_x86(a1->f0x58_f32, v13);
            v18 = a1->f0x60_f32;
            a1->f0x5c_f32 = v17;
            v19 = f32_max_x86(a1->f0x64_f32, v13);
            a1->f0x60_f32 = f32_min_x86(v18, v15);
            v20 = a1->f0x68_f32;
            a1->f0x64_f32 = v19;
            v21 = f32_max_x86(a1->f0x6c_f32, v15);
            a1->f0x68_f32 = f32_max_x86(v20, v14);
            a1->f0x6c_f32 = v21;
        }
        v22 = v10 + 1;
        v9 = v9 + 2;
        v10 = v22;
    } while (v10 < (int32_t)a1->f0x18_32);
    return;
}
