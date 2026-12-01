/* sub_1417a1f40 @ 0x1417a1f40
 * 292 bytes, 9 blocks, 65 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417a1f40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a1f40_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a1f40_0) == 12, "");

// 0x1417a1f40 sub_1417a1f40 (292 bytes)
// likely: that there is no result (heuristic)
void sub_1417a1f40(struct s_1417a1f40_0 *a1, void *a2)
{
    bool v1;
    uint32_t v2, v8;
    void *v3;
    uint16_t v4;
    float v5, v6, v7;

    v1 = (*(uint32_u *)(a2 + 4) & 0x7fffffff) > (*(uint32_u *)a2 & 0x7fffffff);
    v2 = (*(uint32_u *)(a2 + 8) & 0x7fffffff) > (*(uint32_u *)(a2 + ((uint64_t)v1 << 2)) & 0x7fffffff) ? 2 : (uint32_t)v1;
    v3 = a2 + ((uint64_t)v2 << 2);
    v4 = lshr64(0x1000201, (uint8_t)(v2 << 3));
    v5 = 1.0f / as_f32(*(uint32_u *)v3 & 0x7fffffff);
    v6 = v5 * *(float_u *)(a2 + ((uint64_t)(uint8_t)v4 << 2));
    v7 = v5 * *(float_u *)(a2 + ((uint64_t)(uint8_t)(v4 >> 8) << 2));
    v8 = (*(uint32_u *)v3 >> 31) | (v2 << 1);
    if (v8 > 5) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        a1->f0x4_f32 = v6;
        a1->f0x8_f32 = v7;
        a1->f0x0_32 = 0x3f800000;
        return;
    case 1:
        a1->f0x4_f32 = v6;
        a1->f0x8_f32 = v7;
        a1->f0x0_32 = 0xbf800000;
        return;
    case 2:
        a1->f0x8_f32 = v6;
        a1->f0x0_f32 = v7;
        a1->f0x4_32 = 0x3f800000;
        return;
    case 3:
        a1->f0x8_f32 = v6;
        a1->f0x0_f32 = v7;
        a1->f0x4_32 = 0xbf800000;
        return;
    case 4:
        a1->f0x4_f32 = v7;
        a1->f0x0_f32 = v6;
        a1->f0x8_32 = 0x3f800000;
        return;
    case 5:
        a1->f0x4_f32 = v7;
        a1->f0x0_f32 = v6;
        a1->f0x8_32 = 0xbf800000;
        break;
    default:
        __unreachable();
    }
    return;
}
