/* sub_140fdf740 @ 0x140fdf740
 * 283 bytes, 14 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdf78f sub_140fdfab0
 *   0x140fdf7c6 sub_140fdf860
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: i32@rax sub_140fdf740(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdf520_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140fdf740_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140fdf740_32 * */
    uint16_t f0x10_16;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf740_0) == 19, "");

struct s_140fdf740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf740_32) == 12, "");

// 0x140fdf740 sub_140fdf740 (283 bytes)
// likely: the result (heuristic)
__regs_t sub_140fdf740(struct s_140fdf740_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm0; // = xmm0 at entry
    uint64_t v1, v3;
    struct s_140fdf740_32 *v2;
    uint128_t v4;
    double v5;
    uint32_t v6;
    uint8_t local_18[16];

    if (a4 != a1->f0x0_32) {
        return __regs(/*rax*/ 0, /*xmm0*/ xmm0);
    }
    if (a4 != 0) {
        v1 = a7;
        if (a1->f0x12_8 != 0) {
            v2 = (struct s_140fdf740_32 *)sub_140fdf860(a1, a3, a4, a2, a5, local_18, a6, v1, /*out xmm0*/ &xmm0);
        } else {
            v2 = (struct s_140fdf740_32 *)sub_140fdfab0(a1, a1->f0x8_64, a3, a4, a2, a6, v1, /*out xmm0*/ &xmm0);
        }
    } else {
        v2 = (struct s_140fdf740_32 *)a1->f0x8_64;
    }
    if (v2 == NULL) {
        return __regs(/*rax*/ 0, /*xmm0*/ xmm0);
    }
    if (a1->f0x10_16 < 100 || v2->f0xa_16 <= 99) {
        v3 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
        *(uint64_u *)&g_142517c48 = v3;
        v4 = v_sitof32to64x2(v3 >> 33);
        v5 = as_f64((uint64_t)v4) * 4.656612875245797e-6;
        v6 = (uint16_t)(a1->f0x10_16 * v2->f0xa_16) <= (uint16_t)f64_to_i32_trunc(v5);
        xmm0 = insert128(v4, as_u64(v5), 0, 64);
    } else {
        v6 = 0;
    }
    return __regs(/*rax*/ v6 != 0 ? 0 : v2->f0x4_32, /*xmm0*/ xmm0);
}
