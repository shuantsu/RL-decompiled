/* sub_140f076b0 @ 0x140f076b0
 * 279 bytes, 7 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f07762 sub_1408de020
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: i64@rax sub_140f076b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f076b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f076b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64; /* struct s_140f076b0_32 * */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f076b0_0) == 348, "");

struct s_140f076b0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f076b0_1) == 12, "");

struct s_140f076b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140f076b0_34 * */
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64; /* struct s_140f076b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f076b0_32) == 328, "");

struct s_140f076b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f076b0_33) == 104, "");

struct s_140f076b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_140f076b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f076b0_34) == 1088, "");

struct s_140f076b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140f076b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f076b0_35) == 648, "");

struct s_140f076b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f076b0_36) == 208, "");

// 0x140f076b0 sub_140f076b0 (279 bytes)
// likely: the result (heuristic)
struct s_140f076b0_1 *sub_140f076b0(struct s_140f076b0_0 *a1, struct s_140f076b0_1 *a2)
{
    struct s_140f076b0_32 *v1;
    uint64_t v2, v5, v7;
    uint32_t v3;
    struct s_140f076b0_33 *v4;
    int32_t v6;

    v1 = (struct s_140f076b0_32 *)a1->f0x150_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_1423e7980;
        v3 = *(uint32_u *)&g_1423e7988;
    } else {
        v4 = (struct s_140f076b0_33 *)v1->f0x140_64;
        if (v4 != NULL) {
            v5 = (int64_t)(int32_t)a1->f0x158_32 * 240 + v4->f0x60_64;
            a2->f0x0_f32 = *(float_u *)(v5 + 144) * 50.0f + 0.0f;
            a2->f0x4_f32 = *(float_u *)(v5 + 148) * 50.0f + 0.0f;
            a2->f0x8_f32 = *(float_u *)(v5 + 152) * 50.0f - *(float_u *)(v5 + 164);
            return a2;
        }
        v6 = (uint32_t)sub_1408de020(*(uint64_u *)(v1->f0x130_64 + 1080), a1->f0x110_64);
        if (v6 == -1) {
            v2 = *(uint64_u *)&g_1423e7980;
            v3 = *(uint32_u *)&g_1423e7988;
        } else {
            v7 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x150_64 + 304) + 1080) + 640) + 200) + (int64_t)v6 * 80;
            v2 = *(uint64_u *)(v7 + 32);
            v3 = *(uint32_u *)(v7 + 40);
        }
    }
    a2->f0x0_64 = v2;
    a2->f0x8_32 = v3;
    return a2;
}
