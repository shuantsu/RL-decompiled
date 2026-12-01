/* sub_140626d10 @ 0x140626d10
 * 266 bytes, 15 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140626d31 sub_140627650
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d18b8 g_1423d18b8 read 8
 * interface:
 *   signature: void sub_140626d10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140626d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_140627650_0 * */
    uint8_t _pad_0x2f8[48];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[8];
    uint32_t f0x334_32;
    uint8_t _pad_0x338[4];
    uint32_t f0x33c_32;
    uint8_t _pad_0x340[4];
    uint32_t f0x344_32;
    uint8_t _pad_0x348[4];
    uint32_t f0x34c_32;
    uint64_t f0x350_64;
    union { uint64_t f0x358_64; double f0x358_f64; };
    union { uint64_t f0x360_64; double f0x360_f64; };
    union { uint64_t f0x368_64; double f0x368_f64; };
    union { uint64_t f0x370_64; double f0x370_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626d10_0) == 888, "");

struct s_140627650_1; /* likely: accessed elsewhere (types.h) */

struct s_140626d10_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626d10_3) == 36, "");

struct s_140627650_0; /* likely: accessed elsewhere (types.h) */

// 0x140626d10 sub_140626d10 (266 bytes)
// likely: that there is no result (heuristic)
void sub_140626d10(struct s_140626d10_0 *a1, uint32_t a2, struct s_140627650_1 *a3, struct s_140626d10_3 *a4)
{
    double v1;
    uint64_t v2, v3, v4, v5;

    sub_140627650(a1->f0x2f0_64, a3);
    if (a2 == a1->f0x328_32) {
        return;
    }
    a1->f0x350_64 = *(uint64_u *)&g_1423d18b8;
    v1 = *(double_u *)&g_1423d18b8;
    if ((a4->f0x0_8 & 1) == 0) {
        v2 = a4->f0x18_32;
    } else {
        v2 = a1->f0x344_32;
    }
    a1->f0x358_f64 = as_f64((uint64_t)v_fconvert32to64x2(v2)) + v1;
    if ((a4->f0x0_8 & 1) == 0) {
        v3 = a4->f0x8_32;
    } else {
        v3 = a1->f0x334_32;
    }
    a1->f0x360_f64 = as_f64((uint64_t)v_fconvert32to64x2(v3)) + v1;
    if ((a4->f0x0_8 & 1) == 0) {
        v4 = a4->f0x20_32;
    } else {
        v4 = a1->f0x34c_32;
    }
    a1->f0x368_f64 = as_f64((uint64_t)v_fconvert32to64x2(v4)) + v1;
    if ((a4->f0x0_8 & 1) == 0) {
        v5 = a4->f0x10_32;
    } else {
        v5 = a1->f0x33c_32;
    }
    a1->f0x328_32 = a2;
    a1->f0x370_f64 = as_f64((uint64_t)v_fconvert32to64x2(v5)) + v1;
    *(uint128_u *)((void *)a1 + 812) = *(uint128_u *)a4;
    *(uint128_u *)&a1->f0x33c_32 = *(uint128_u *)&a4->f0x10_32;
    a1->f0x34c_32 = a4->f0x20_32;
    return;
}
