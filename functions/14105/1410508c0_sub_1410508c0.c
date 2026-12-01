/* sub_1410508c0 @ 0x1410508c0
 * 268 bytes, 6 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410509b2 sub_14104ffe0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410508c0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe3530_1 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1410508c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64; /* pointer */
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[8];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[4];
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410508c0_0) == 124, "");

struct s_1410508c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_1410508c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410508c0_32) == 440, "");

struct s_1410508c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410508c0_33) == 16, "");

// 0x1410508c0 sub_1410508c0 (268 bytes)
// likely: that there is no result (heuristic)
void sub_1410508c0(struct s_1410508c0_0 *a1, uint32_t a2)
{
    void *v1, *v9;
    float v2, v3, v4, v5, v6, v7, v8, v11, v12;
    struct s_1410508c0_33 *v10;

    v1 = (void *)a1->f0x30_64;
    v2 = f32_max_x86(f32_min_x86((float)(int64_t)(uint64_t)(a2 - a1->f0x44_32) * a1->f0x50_f32, 1.0f), 0.0f);
    v3 = v2 * a1->f0x64_f32 + a1->f0x58_f32;
    v4 = v2 * a1->f0x68_f32 + a1->f0x5c_f32;
    v5 = v2 * a1->f0x6c_f32 + a1->f0x60_f32;
    v6 = v3 - a1->f0x70_f32;
    v7 = v4 - a1->f0x74_f32;
    v8 = v5 - a1->f0x78_f32;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)a1->f0x38_32 << 3)) {
        do {
            v9 = v1 + 8;
            v10 = *(ptr_u *)(*(uint64_u *)v1 + 432);
            v11 = v7 + v10->f0x8_f32;
            v12 = v8 + v10->f0xc_f32;
            v10->f0x4_f32 = v6 + v10->f0x4_f32;
            v10->f0x8_f32 = v11;
            v10->f0xc_f32 = v12;
            v1 = v9;
        } while ((uint64_t)v1 != a1->f0x30_64 + ((uint64_t)a1->f0x38_32 << 3));
    }
    a1->f0x70_64 = ((uint64_t)as_u32(v4) << 32) | as_u32(v3);
    a1->f0x78_f32 = v5;
    if (a2 >= a1->f0x48_32) {
        sub_14104ffe0(a1);
    }
    return;
}
