/* sub_14108ec20 @ 0x14108ec20
 * 107 bytes, 6 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: void sub_14108ec20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108ec20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ec20_0) == 74, "");

// 0x14108ec20 sub_14108ec20 (107 bytes)
// likely: that there is no result (heuristic)
void sub_14108ec20(struct s_14108ec20_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    int32_t v1;
    double v2, v3;

    v1 = a1->f0x2c_32;
    a1->f0x40_32 = a2;
    if ((int32_t)a4 < v1) {
        v2 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)((uint32_t)a4 - v1))) * 1000.0 / (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
        if (!(v2 > 0.0)) {
            v3 = -0.5;
        } else {
            v3 = 0.5;
        }
        a1->f0x40_32 = f64_to_i32_trunc(v3 + v2) + a2;
        a4 = (uint32_t)v1;
    }
    a1->f0x48_16 = a1->f0x48_16 | 2;
    a1->f0x44_32 = a3;
    a1->f0x3c_32 = a4;
    return;
}
