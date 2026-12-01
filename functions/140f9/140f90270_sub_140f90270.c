/* sub_140f90270 @ 0x140f90270
 * 143 bytes, 11 blocks, 48 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140f90270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f90270_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f90270_0) == 12, "");

struct s_140f90270_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f90270_1) == 12, "");

struct s_140f90270_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f90270_2) == 12, "");

// 0x140f90270 sub_140f90270 (143 bytes)
// likely: the result (heuristic)
int8_t sub_140f90270(struct s_140f90270_0 *a1, struct s_140f90270_1 *a2, struct s_140f90270_2 *a3)
{
    float v1, v2;
    uint32_t v3;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x0_f32;
    v3 = ((a2->f0x8_f32 > v1 ? (uint32_t)8 : 0) | (v1 >= a3->f0x8_f32 ? (uint32_t)2 : 0) | (a2->f0x0_f32 > v2 ? (uint32_t)4 : 0) | (v2 >= a3->f0x0_f32)) - 1;
    if (v3 > 11) {
        return 255;
    }
    switch ((int64_t)(int32_t)v3) {
    case 0:
        return 0;
    case 1:
        return 2;
    case 2:
        return 1;
    case 3:
        return 4;
    case 4: case 6: case 9: case 10:
        break;
    case 5:
        return 3;
    case 7:
        return 6;
    case 8:
        return 7;
    case 11:
        return 5;
    default:
        __unreachable();
    }
    return 255;
}
