/* sub_141027f90 @ 0x141027f90
 * 226 bytes, 17 blocks, 62 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14102a010
 *   sub_141029af0
 *   sub_141029e50
 *   sub_14100f600
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 5 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141027f90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141027f90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[10];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[9];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027f90_1) == 61, "");

struct s_141027f90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[576];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027f90_0) == 620, "");

// 0x141027f90 sub_141027f90 (226 bytes)
// likely: that there is no result (heuristic)
void sub_141027f90(struct s_141027f90_0 *a1, struct s_141027f90_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t v4;
    int32_t v5;
    float v6;
    uint128_t v7;

    v1 = a2->f0x10_32;
    v2 = a2->f0x8_64;
    if (v2 != 0 && v2 != a1->f0x20_64) {
        return;
    }
    if (v1 != 0 && v1 != a1->f0x268_32) {
        return;
    }
    v3 = a2->f0x0_32;
    if (v3 > 5) {
        return;
    }
    switch ((int64_t)(int32_t)v3) {
    case 0:
        sub_14102a010(a1, (void *)a2 + 20, 1); return;
    case 1:
        sub_141029af0(a1, (void *)a2 + 20); return;
    case 2:
        sub_141029e50(a1, (void *)a2 + 20, a2->f0x1e_8); return;
    case 3:
        VCALL(a1, 5)(a1, a2->f0x28_64, a2) /* likely */; return;
    case 4:
        v4 = a2->f0x3c_8;
        if ((v4 & 1) == 0) {
            v5 = a2->f0x38_32;
            VCALL(a1, 6)(a1, (uint32_t)(v5 < 1 ? 0 : v5), (v4 >> 1) & 1) /* likely */; return;
        }
        v6 = as_f32(a2->f0x38_32);
        if (!(v6 >= 0.0f)) {
            v7 = 0;
        } else {
            v7 = (uint128_t)as_u32(f32_min_x86(v6, 1.0f));
        }
        VCALL(a1, 8)(a1, v7, (v4 >> 1) & 1) /* likely */; return;
    case 5:
        sub_14100f600((void *)a1 + 24); return;
    default:
        __unreachable();
    }
}
