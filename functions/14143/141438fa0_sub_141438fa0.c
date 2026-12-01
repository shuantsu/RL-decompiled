/* sub_141438fa0 @ 0x141438fa0
 * 186 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141439014 sub_141431bf0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141438fa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141438fa0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141438fa0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141438fa0_1) == 8, "");

struct s_141438fa0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[8];
            uint64_t f0x90_64; /* pointer */
            uint8_t _pad_0x98[256];
            union { uint32_t f0x198_32; float f0x198_f32; };
            union { uint32_t f0x19c_32; float f0x19c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141438fa0_0) == 416, "");

// 0x141438fa0 sub_141438fa0 (186 bytes)
// likely: the result (heuristic)
int32_t sub_141438fa0(struct s_141438fa0_0 *a1, struct s_141438fa0_1 *a2)
{
    float v1, v2, v3, v4;
    uint32_t v5;
    uint64_t v6, v7;
    uint8_t local_18[8];

    v1 = a2->f0x4_f32;
    v2 = a1->f0x19c_f32;
    if (!f32_unordered(v1, v2) && !f32_lessgreater(v1, v2)) {
        v3 = a2->f0x0_f32;
        v4 = a1->f0x198_f32;
        if (!f32_unordered(v3, v4) && !f32_lessgreater(v3, v4)) {
            return a1->f0x78_32 - 1;
        }
    }
    a1->f0x198_32 = a2->f0x0_32;
    a1->f0x19c_32 = a2->f0x4_32;
    v5 = a2->f0x4_32;
    v6 = a1->f0x78_64 >> 4;
    *(uint32_u *)local_18 = a2->f0x0_32;
    *(uint32_u *)&local_18[4] = v5;
    if (v6 >= a1->f0x80_64) {
        sub_141431bf0((void *)a1 + 112, v6);
    }
    v7 = *(uint64_u *)(a1->f0x90_64 + (v6 << 3)) + (uint64_t)(a1->f0x78_32 & 0xf) * 12;
    *(uint64_u *)v7 = *(uint64_u *)local_18;
    *(uint32_u *)(v7 + 8) = 1;
    a1->f0x78_64 = a1->f0x78_64 + 1;
    return a1->f0x78_32 - 1;
}
