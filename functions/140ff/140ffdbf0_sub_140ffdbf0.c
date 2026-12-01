/* sub_140ffdbf0 @ 0x140ffdbf0
 * 230 bytes, 11 blocks, 46 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_140ffdbf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffdbf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[396];
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdbf0_1) == 584, "");

struct s_140ffdbf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdbf0_0) == 348, "");

struct s_140ffdbf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ffdbf0_32 * */
    uint64_t f0x18_64; /* struct s_140ffdbf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdbf0_2) == 32, "");

struct s_140ffdbf0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdbf0_32) == 8, "");

struct s_140ffdbf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[322];
    uint8_t f0x142_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdbf0_33) == 323, "");

// 0x140ffdbf0 sub_140ffdbf0 (230 bytes)
// likely: that there is no result (heuristic)
void sub_140ffdbf0(struct s_140ffdbf0_0 *a1, struct s_140ffdbf0_1 *a2, struct s_140ffdbf0_2 *a3)
{
    float v1, v3, v4, v5, v7;
    struct s_140ffdbf0_32 *v2;
    uint32_t v6;

    v1 = a2->f0x244_f32 + a2->f0xb4_f32;
    if (!f32_lessgreater(v1, a1->f0x154_f32)) {
        return;
    }
    v2 = (struct s_140ffdbf0_32 *)a3->f0x10_64;
    if (v2 == NULL) {
        v3 = 1.0f;
    } else {
        v3 = v2->f0x4_f32;
        if ((*(uint8_t *)(a3->f0x18_64 + 322) & 0x20) != 0) {
            v3 = v3 * v2->f0x0_f32;
        }
    }
    v4 = v1 * 0.05f;
    if (!(v4 >= -37.0f) || v4 > 37.0f) {
        v5 = 0.0f;
    } else if (!f32_lessgreater(v4, 0.0f)) {
        v5 = 1.0f;
    } else {
        v6 = f32_to_i64_trunc(v4 * 27866352.0f + 1065353200.0f);
        v7 = as_f32((v6 & 0x7fffff) + 0x3f800000);
        v5 = ((v7 * 0.32518977f + 0.020805772f) * v7 + 0.65304345f) * as_f32(v6 & 0xff800000);
    }
    a1->f0x154_f32 = v1;
    a1->f0x158_f32 = v5 * v3;
    return;
}
