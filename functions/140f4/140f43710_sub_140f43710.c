/* sub_140f43710 @ 0x140f43710
 * 283 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f43820 sub_1408d51f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f43710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408d51f0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f43710_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint64_t f0x108_64; /* struct s_140f43710_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43710_2) == 272, "");

struct s_140f43710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint32_t f0x228_32;
    uint64_t f0x22c_64;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[4];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43710_1) == 584, "");

struct s_1408d51f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f43710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43710_32) == 120, "");

struct s_140f43710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint64_t f0xbc_64;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43710_33) == 200, "");

struct s_140f43710_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43710_34) == 12, "");

// 0x140f43710 sub_140f43710 (283 bytes)
// likely: that there is no result (heuristic)
void sub_140f43710(struct s_1408d51f0_0 *a1, struct s_140f43710_1 *a2, struct s_140f43710_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140f43710_33 *v1;
    struct s_140f43710_34 *v2;
    uint128_t v3;
    float v4, v5, v6, v8;
    uint64_t v7;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = *(ptr_u *)(*(uint64_u *)(a3->f0x108_64 + 112) + ((uint64_t)a4 << 3));
    v2 = (struct s_140f43710_34 *)a5;
    v3 = v2->f0x8_32;
    v4 = v2->f0x0_f32 / a3->f0x100_f32;
    v5 = v2->f0x4_f32 / a3->f0x104_f32;
    if ((a4 & 0xfd) == 0) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v6 = v5 * v1->f0xb4_f32;
    v7 = a6;
    v8 = v4 * v1->f0xb8_f32;
    a2->f0x23c_f32 = v4 * v1->f0xb0_f32;
    a2->f0x240_f32 = v6;
    a2->f0x244_f32 = v8;
    a2->f0x22c_64 = v1->f0xbc_64;
    a2->f0x234_32 = v1->f0xc4_32;
    a2->f0x220_32 = 0;
    a2->f0x224_32 = v3;
    a2->f0x228_32 = 0;
    local_38 = 0x3f800000;
    local_34 = 0x3f800000;
    local_30 = 0x3f800000;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    sub_1408d51f0(a1, a2, v7, &local_18, &local_28, &local_38);
    return;
}
