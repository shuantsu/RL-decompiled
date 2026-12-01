/* sub_141884bc0 @ 0x141884bc0
 * 555 bytes, 14 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141884bf3 sub_1417bd820
 *   0x141884c1a sub_1417bd820
 *   0x141884c88 sub_1417e4ef0
 *   0x141884cb4 sub_141872610
 *   0x141884cfb sub_1417bd820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141884bc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i16 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141884bc0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884bc0_3) == 12, "");

struct s_141884bc0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884bc0_2) == 12, "");

struct s_141884bc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884bc0_1) == 16, "");

struct s_141884bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_1417e4ef0_0 * */
    uint8_t _pad_0x188[192];
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint8_t _pad_0x260[32];
    uint64_t f0x280_64; /* struct s_141884bc0_34 * */
    uint16_t f0x288_16;
    uint8_t _pad_0x28a[22];
    uint32_t f0x2a0_32;
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[268];
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884bc0_0) == 976, "");

struct s_141884bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884bc0_32) == 48, "");

struct s_141884bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[8];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884bc0_33) == 32, "");

struct s_1417e4ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_141884bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_141872610_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884bc0_34) == 384, "");

struct s_141872610_0; /* likely: accessed elsewhere (types.h) */

struct s_141884bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[8];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884bc0_35) == 32, "");

// 0x141884bc0 sub_141884bc0 (555 bytes)
// likely: that there is no result (heuristic)
void sub_141884bc0(struct s_141884bc0_0 *a1, struct s_141884bc0_1 *a2, struct s_141884bc0_2 *a3, struct s_141884bc0_3 *a4, uint64_t a5, uint64_t a6, uint16_t a7, uint32_t a8)
{
    uint32_t v1, v13, v14;
    uint16_t v2;
    struct s_141884bc0_34 *v3;
    struct s_141884bc0_32 *v4;
    float v5, v6, v7, v9, v10;
    struct s_141884bc0_33 *v8;
    struct s_141872610_0 *v11;
    struct s_141884bc0_35 *v12;

    v1 = a8;
    v2 = a7;
    v3 = (struct s_141884bc0_34 *)a6;
    v4 = (struct s_141884bc0_32 *)sub_1417bd820(a1);
    v5 = a3->f0x0_f32 - v4->f0x24_f32;
    v6 = a3->f0x4_f32 - v4->f0x28_f32;
    v7 = a3->f0x8_f32 - v4->f0x2c_f32;
    v8 = (struct s_141884bc0_33 *)sub_1417bd820(a1);
    v9 = a1->f0x2a4_f32;
    v10 = as_f32(as_u32(v8->f0x10_f32 * v6 + v8->f0x4_f32 * v5 + v8->f0x1c_f32 * v7) ^ 0x80000000);
    if (v10 >= v9) {
        return;
    }
    if (!f32_lessgreater(v9, 3.4028235e38f)) {
        sub_1417e4ef0(a1->f0x180_64, a1);
    }
    if ((uint64_t)v3 != a1->f0x280_64) {
        v11 = (struct s_141872610_0 *)v3->f0x178_64;
        if (v11 == NULL) {
            a1->f0x2a8_32 = a3->f0x0_32;
            a1->f0x2ac_32 = a3->f0x4_32;
            a1->f0x2b0_32 = a3->f0x8_32;
        } else {
            sub_141872610(v11, a3, (void *)a1 + 680);
        }
    }
    a1->f0x2a4_f32 = v10;
    a1->f0x248_32 = a3->f0x0_32;
    a1->f0x24c_32 = a3->f0x4_32;
    a1->f0x250_32 = a3->f0x8_32;
    v12 = (struct s_141884bc0_35 *)sub_1417bd820(a1);
    if (!(v12->f0x10_f32 * a4->f0x4_f32 + v12->f0x4_f32 * a4->f0x0_f32 + v12->f0x1c_f32 * a4->f0x8_f32 > 0.0f)) {
        a1->f0x3c0_64 = a2->f0x8_64;
        a1->f0x3c8_64 = a2->f0x0_64;
        v13 = a4->f0x4_32;
        v14 = (uint128_t)a4->f0x8_32 ^ 0x80000000;
        a1->f0x254_32 = a4->f0x0_32 ^ 0x80000000;
        a1->f0x258_32 = v13 ^ 0x80000000;
        a1->f0x25c_32 = v14;
    } else {
        a1->f0x3c0_64 = a2->f0x0_64;
        a1->f0x3c8_64 = a2->f0x8_64;
        a1->f0x254_32 = a4->f0x0_32;
        a1->f0x258_32 = a4->f0x4_32;
        a1->f0x25c_32 = a4->f0x8_32;
    }
    a1->f0x288_16 = v2;
    a1->f0x280_64 = (uint64_t)v3;
    a1->f0x2a0_32 = v1;
    return;
}
