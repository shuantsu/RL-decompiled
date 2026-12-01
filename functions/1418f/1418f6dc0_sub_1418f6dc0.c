/* sub_1418f6dc0 @ 0x1418f6dc0
 * 241 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418f6dc0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f6dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6dc0_0) == 824, "");

// 0x1418f6dc0 sub_1418f6dc0 (241 bytes)
// likely: that there is no result (heuristic)
void sub_1418f6dc0(struct s_1418f6dc0_0 *a1, uint64_t a2, void *a3)
{
    uint16_t v1;
    uint64_t v2, v4, v8;
    void *v3, *v7, *v9;
    int32_t v5, v11;
    float v6, v10;

    if ((uint16_t)a2 < (uint32_t)((a1->f0x330_64 - a1->f0x328_64) >> 3)) {
        v1 = a2;
    } else {
        v1 = 0;
    }
    v2 = a1->f0x328_64;
    v3 = *(ptr_u *)(v2 + ((uint64_t)v1 << 3));
    v4 = v3 == NULL ? 0 : (uint64_t)v3 + 8;
    v5 = *(uint32_u *)(v4 + 40);
    v6 = *(float_u *)(v4 + 8);
    v7 = *(ptr_u *)(v2 + ((uint64_t)((uint32_t)a2 >> 16 < (uint32_t)((a1->f0x330_64 - v2) >> 3) ? (uint16_t)(a2 >> 16) : 0) << 3));
    v8 = v7 == NULL ? 0 : (uint64_t)v7 + 8;
    v9 = (void *)(v8 + 40);
    v10 = *(float_u *)(v8 + 8);
    v11 = v5 < *(int32_u *)v9 ? *(uint32_u *)v9 : (uint32_t)v5;
    if (v11 == 0) {
        *(float_u *)a3 = (v6 + v10) * 0.5f;
        return;
    }
    if (v11 == 1) {
        *(float_u *)a3 = f32_min_x86(v6, v10);
        return;
    }
    if (v11 == 2) {
        *(float_u *)a3 = v6 * v10;
        return;
    }
    *(float_u *)a3 = f32_max_x86(v6, v10);
    return;
}
