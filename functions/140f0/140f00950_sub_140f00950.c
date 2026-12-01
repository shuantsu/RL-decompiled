/* sub_140f00950 @ 0x140f00950
 * 297 bytes, 5 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: i64@rax sub_140f00950(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f00950_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f00950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* struct s_140f00950_32 * */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00950_0) == 348, "");

struct s_140f00950_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f00950_1) == 12, "");

struct s_140f00950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140f00950_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00950_32) == 328, "");

struct s_140f00950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140f00950_34 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00950_33) == 104, "");

struct s_140f00950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[276];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00950_34) == 380, "");

// 0x140f00950 sub_140f00950 (297 bytes)
// likely: the result (heuristic)
struct s_140f00950_1 *sub_140f00950(struct s_140f00950_0 *a1, struct s_140f00950_1 *a2)
{
    struct s_140f00950_32 *v1;
    struct s_140f00950_33 *v2;
    struct s_140f00950_34 *v3;
    float v4, v5, v6, v8, v9, v10, v11, v12;
    uint64_t v7;
    uint32_t v13;

    v1 = (struct s_140f00950_32 *)a1->f0x150_64;
    if (v1 != NULL) {
        v2 = (struct s_140f00950_33 *)v1->f0x140_64;
        if (v2 != NULL) {
            v3 = (struct s_140f00950_34 *)v2->f0x40_64;
            v4 = v3->f0x174_f32;
            v5 = v3->f0x178_f32;
            v6 = v3->f0x170_f32;
            v7 = (int64_t)(int32_t)a1->f0x158_32 * 240 + v2->f0x60_64;
            v8 = *(float_u *)(v7 + 52) - v3->f0x44_f32;
            v9 = *(float_u *)(v7 + 48) - v3->f0x40_f32;
            v10 = *(float_u *)(v7 + 56) - v3->f0x48_f32;
            v11 = v6 * v8 - v4 * v9 + v3->f0x168_f32;
            v12 = v5 * v9 - v6 * v10 + v3->f0x164_f32;
            a2->f0x0_f32 = (v4 * v10 - v5 * v8 + v3->f0x160_f32) * 50.0f;
            a2->f0x8_f32 = v11 * 50.0f;
            a2->f0x4_f32 = v12 * 50.0f;
            return a2;
        }
    }
    v13 = *(uint32_u *)&g_1423e7988;
    a2->f0x0_64 = *(uint64_u *)&g_1423e7980;
    a2->f0x8_32 = v13;
    return a2;
}
