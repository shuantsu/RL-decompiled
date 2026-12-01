/* sub_140f10fc0 @ 0x140f10fc0
 * 101 bytes, 5 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f10fc0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f10fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f10fc0_32 * */
    uint8_t _pad_0x80[152];
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t _pad_0x120[64];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[23];
    union { uint32_t f0x178_32; float f0x178_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10fc0_0) == 380, "");

struct s_140f10fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140f10fc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10fc0_32) == 1200, "");

struct s_140f10fc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10fc0_33) == 152, "");

// 0x140f10fc0 sub_140f10fc0 (101 bytes)
// likely: the result (heuristic)
int32_t sub_140f10fc0(struct s_140f10fc0_0 *a1)
{
    float v1, v3, v4;
    struct s_140f10fc0_33 *v2;

    v1 = a1->f0x178_f32;
    if (v1 > 0.0f && (a1->f0x160_8 & 0x20) == 0) {
        v2 = *(ptr_u *)(a1->f0x78_64 + 1192);
        v3 = a1->f0x11c_f32 - v2->f0x94_f32;
        v4 = a1->f0x118_f32 - v2->f0x90_f32;
        if (v1 * v1 > v3 * v3 + v4 * v4) {
            return 1;
        }
    }
    return 0;
}
