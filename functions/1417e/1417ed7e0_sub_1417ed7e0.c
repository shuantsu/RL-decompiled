/* sub_1417ed7e0 @ 0x1417ed7e0
 * 426 bytes, 12 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ed931 sub_1417eea90
 *   0x1417ed966 sub_1417eeba0
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417ed7e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ed7e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* struct s_1417ed7e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed7e0_1) == 96, "");

struct s_1417ed7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_1417ed7e0_33 * */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed7e0_0) == 72, "");

struct s_1417ed7e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed7e0_2) == 48, "");

struct s_1417ed7e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed7e0_32) == 16, "");

struct s_1417ed7e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed7e0_33) == 20, "");

// 0x1417ed7e0 sub_1417ed7e0 (426 bytes)
// likely: the result (heuristic)
uint64_t sub_1417ed7e0(struct s_1417ed7e0_0 *a1, struct s_1417ed7e0_1 *a2, struct s_1417ed7e0_2 *a3)
{
    int64_t v1;
    uint64_t v2, v3, v13;
    uint32_t v4;
    struct s_1417ed7e0_32 *v5, *v9;
    float v6, v7, v8, v10, v11;
    struct s_1417ed7e0_33 *v12;

    v1 = a2->f0x50_64 - a2->f0x20_64;
    v2 = a1->f0x38_64;
    v3 = a2->f0x58_64 - a2->f0x30_64;
    v4 = v1 / 48;
    if (v2 == a1->f0x40_64) {
        v5 = (struct s_1417ed7e0_32 *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x2aaaaaaaaaaaaaab) >> 3) >> 63);
    } else {
        do {
            v6 = *(float_u *)(v2 + 4);
            v7 = *(float_u *)v2;
            v8 = *(float_u *)(v2 + 8);
            v9 = (struct s_1417ed7e0_32 *)a2->f0x58_64;
            v2 = v2 + 12;
            v10 = v7 * a3->f0x18_f32 + v6 * a3->f0x1c_f32 + v8 * a3->f0x20_f32 + a3->f0x2c_f32;
            v11 = v6 * a3->f0x10_f32 + v7 * a3->f0xc_f32 + v8 * a3->f0x14_f32 + a3->f0x28_f32;
            v9->f0x0_f32 = v6 * a3->f0x4_f32 + v7 * a3->f0x0_f32 + v8 * a3->f0x8_f32 + a3->f0x24_f32;
            v9->f0x8_f32 = v10;
            v9->f0x4_f32 = v11;
            v5 = (struct s_1417ed7e0_32 *)a2->f0x58_64;
            v5->f0xc_32 = 1;
            a2->f0x58_64 = a2->f0x58_64 + 16;
            a2->f0x44_32 = a2->f0x44_32 + 1;
            a2->f0x38_64 = a2->f0x38_64 + 16;
        } while (v2 != a1->f0x40_64);
    }
    v12 = (struct s_1417ed7e0_33 *)a1->f0x28_64;
    while ((uint64_t)v12 != a1->f0x30_64) {
        sub_1417eea90(a2, (v12->f0xc_32 & 0xffffff) + (uint32_t)(v3 >> 4), v12->f0x10_32 + (uint32_t)(v3 >> 4), v12, 1, /*out rax*/ &v5);
        v12 = (void *)v12 + 20;
    }
    v13 = a1->f0x18_64;
    while (v13 != a1->f0x20_64) {
        v5 = (struct s_1417ed7e0_32 *)sub_1417eeba0(a2, *(uint32_u *)(v13 + 16) + v4, *(uint32_u *)(v13 + 20) + v4, *(uint32_u *)(v13 + 24) + v4);
        v13 = v13 + 28;
    }
    return (uint64_t)v5;
}
