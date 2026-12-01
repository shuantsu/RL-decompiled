/* sub_141599fb0 @ 0x141599fb0
 * 398 bytes, 11 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159a012 sub_141613380
 *   0x14159a01d sub_14165ad20
 *   0x14159a031 sub_1413c5580
 *   0x14159a0d4 sub_1413e4540
 *   0x14159a0e4 sub_1413e44c0
 *   0x14159a0f3 sub_1413e44c0
 *   0x14159a103 sub_1413e44c0
 *   0x14159a114 sub_1413e44c0
 *   0x14159a11d sub_1413ccf90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141599fb0(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2, f64 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141599fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141599fb0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1413e44c0_0 * */
    uint64_t f0x48_64; /* struct s_1413ccf90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599fb0_0) == 80, "");

struct s_141599fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599fb0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141599fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599fb0_33) == 28, "");

struct s_1413e44c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ccf90_0; /* likely: accessed elsewhere (types.h) */

// 0x141599fb0 sub_141599fb0 (398 bytes)
// likely: that there is no result (heuristic)
void sub_141599fb0(struct s_141599fb0_0 *a1, uint64_t a2, double a3, double a4, uint64_t a5, uint64_t a6)
{
    double v1, v3;
    uint64_t v2, v4;
    uint128_t v5, v6, v7, v8;
    struct s_141599fb0_32 *v9;
    struct s_141613380_2 *v10;
    struct s_141599fb0_33 *v11;
    uint32_t v12;
    uint8_t local_58[8];
    uint64_t local_50;

    v1 = as_f64(a5);
    a5 = as_u64(v1);
    v2 = a5;
    if ((v2 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v2 & 0xfffffffffffff) == 0) {
        v3 = as_f64(a6);
        a5 = as_u64(v3);
        v4 = a5;
        if ((v4 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v4 & 0xfffffffffffff) == 0) {
            v5 = (uint128_t)as_u32((float)(a3 * 20.0));
            v6 = (uint128_t)as_u32((float)((a3 + v1) * 20.0));
            v7 = (uint128_t)as_u32((float)(a4 * 20.0));
            v8 = (uint128_t)as_u32((float)((a4 + v3) * 20.0));
            sub_1413e4540(a1->f0x40_64, v5, v7);
            sub_1413e44c0(a1->f0x40_64, v6, v7);
            sub_1413e44c0(a1->f0x40_64, v6, v8);
            sub_1413e44c0(a1->f0x40_64, v5, v8);
            sub_1413e44c0(a1->f0x40_64, v5, v7);
            sub_1413ccf90(a1->f0x48_64);
            return;
        }
        v9 = (struct s_141599fb0_32 *)a1->f0x28_64;
    } else {
        v9 = (struct s_141599fb0_32 *)a1->f0x28_64;
    }
    v10 = (struct s_141613380_2 *)v9->f0x80_64;
    sub_14165ad20(v10, sub_141613380(local_58, 1508, v10));
    v11 = (struct s_141599fb0_33 *)local_50;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 != 1) {
        return;
    }
    sub_1413c5580(v11);
    return;
}
