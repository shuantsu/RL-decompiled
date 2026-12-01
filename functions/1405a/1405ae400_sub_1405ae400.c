/* sub_1405ae400 @ 0x1405ae400
 * 149 bytes, 6 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1405ae400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ae400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[332];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ae400_0) == 608, "");

struct s_1405ae400_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ae400_2) == 12, "");

struct s_1405ae400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[332];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ae400_1) == 608, "");

struct s_1405ae400_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1405ae400_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ae400_3) == 72, "");

// 0x1405ae400 sub_1405ae400 (149 bytes)
// likely: the result (heuristic)
int32_t sub_1405ae400(struct s_1405ae400_0 *a1, struct s_1405ae400_1 *a2, struct s_1405ae400_2 *a3, struct s_1405ae400_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x258_f32 + a2->f0x258_f32;
    v2 = a1->f0x100_f32;
    v3 = a1->f0x104_f32;
    v4 = a1->f0x108_f32 + a3->f0x8_f32 - a2->f0x108_f32;
    if (!(v1 * v1 > v4 * v4)) {
        return 0;
    }
    v5 = a1->f0x25c_f32 + a2->f0x25c_f32;
    v6 = v3 + a3->f0x4_f32 - a2->f0x104_f32;
    v7 = v2 + a3->f0x0_f32 - a2->f0x100_f32;
    if (v5 * v5 > v6 * v6 + v7 * v7) {
        if (a4 != NULL) {
            a4->f0x40_64 = (uint64_t)a2;
        }
        return 1;
    }
    return 0;
}
