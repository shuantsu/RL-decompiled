/* sub_140646e30 @ 0x140646e30
 * 283 bytes, 17 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140646e98 sub_1405998b0
 *   0x140646eb7 class_14200cf98::vf17
 *   0x140646eea sub_140594270
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c207c g_1422c207c read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 * interface:
 *   signature: void sub_140646e30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140646e30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140646e30_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646e30_0) == 156, "");

struct s_140646e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[140];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[36];
    uint64_t f0x118_64; /* struct s_140646e30_33 * */
    uint8_t _pad_0x120[56];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[31];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646e30_32) == 556, "");

struct s_140646e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint64_t f0x38_64; double f0x38_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646e30_33) == 64, "");

// 0x140646e30 sub_140646e30 (283 bytes)
// likely: that there is no result (heuristic)
void sub_140646e30(struct s_140646e30_0 *a1)
{
    struct s_140646e30_32 *v1, *v7, *v9, *v11;
    double v2, v3;
    uint32_t v4, v6, v10;
    int32_t v5;
    uint64_t v8;

    v1 = (struct s_140646e30_32 *)a1->f0x0_64;
    a1->f0xc_32 = v1->f0x228_32;
    a1->f0x10_32 = v1->f0x224_32;
    a1->f0x20_32 = a1->f0x8_32;
    a1->f0x1c_32 = 1;
    v2 = *(double_u *)&g_1423d18b8;
    v3 = *(double_u *)(v1->f0x118_64 + 56);
    if (!(v2 > v3)) {
        v4 = 0;
    } else {
        v4 = v_fconvert64to32x2((uint128_t)as_u64(v2 - v3));
    }
    a1->f0x74_32 = v4;
    a1->f0x78_32 = 0x461c4000;
    v5 = (uint32_t)sub_1405998b0(v1);
    if (v5 != 0 || (int32_t)a1->f0x60_32 > v5) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    v7 = (struct s_140646e30_32 *)a1->f0x0_64;
    a1->f0x98_32 = a1->f0x98_32 & 0xfffffffe;
    a1->f0x98_32 = a1->f0x98_32 | v6;
    v8 = class_14200cf98__vf17((struct class_14200cf98 *)v7);
    v9 = (struct s_140646e30_32 *)a1->f0x0_64;
    a1->f0x98_32 = a1->f0x98_32 & 0xfffffffb;
    a1->f0x68_32 = v8;
    if (v9 == NULL) {
        v10 = 0;
    } else if ((v9->f0x204_8 & 2) == 0) {
        v10 = 0;
    } else if ((v9->f0x60_32 & 0x100) != 0) {
        v10 = 0;
    } else if ((int32_t)v9->f0x158_32 <= *(int32_u *)&g_1422c207c) {
        v10 = 0;
    } else if ((uint32_t)sub_140594270(v9) == 0) {
        v10 = 0;
    } else {
        v10 = 2;
    }
    a1->f0x98_32 = (a1->f0x98_32 & 0xfffffffd) | v10;
    v11 = (struct s_140646e30_32 *)a1->f0x0_64;
    if ((v11->f0x60_32 & 0x20000) == 0) {
        a1->f0x70_32 = 0;
        return;
    }
    a1->f0x70_32 = v11->f0xf0_32;
    return;
}
