/* sub_1410509d0 @ 0x1410509d0
 * 132 bytes, 4 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410509d0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe3530_1 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1410509d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64; /* pointer */
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[28];
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint8_t _pad_0x64[12];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410509d0_0) == 124, "");

struct s_1410509d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_1410509d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410509d0_32) == 440, "");

struct s_1410509d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410509d0_33) == 16, "");

// 0x1410509d0 sub_1410509d0 (132 bytes)
// likely: that there is no result (heuristic)
void sub_1410509d0(struct s_1410509d0_0 *a1)
{
    void *v1, *v2;
    struct s_1410509d0_33 *v3;
    float v4, v5;
    uint32_t v6;

    v1 = (void *)a1->f0x30_64;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)a1->f0x38_32 << 3)) {
        do {
            v2 = v1 + 8;
            v3 = *(ptr_u *)(*(uint64_u *)v1 + 432);
            v4 = v3->f0x8_f32 + a1->f0x5c_f32;
            v5 = v3->f0xc_f32 + a1->f0x60_f32;
            v3->f0x4_f32 = v3->f0x4_f32 + a1->f0x58_f32;
            v3->f0x8_f32 = v4;
            v3->f0xc_f32 = v5;
            v1 = v2;
        } while ((uint64_t)v1 != a1->f0x30_64 + ((uint64_t)a1->f0x38_32 << 3));
    }
    v6 = a1->f0x60_32;
    a1->f0x70_64 = a1->f0x58_64;
    a1->f0x78_32 = v6;
    return;
}
