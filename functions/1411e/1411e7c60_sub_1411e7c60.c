/* sub_1411e7c60 @ 0x1411e7c60
 * source (likely, from 1 reporter call): crypto\x509\x_x509.c:98
 * 586 bytes, 11 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e7c67 __chkstk
 *   0x1411e7ca2 sub_1411ecfc0
 *   0x1411e7cae sub_14123c2d0
 *   0x1411e7cba sub_1411f0cf0
 *   0x1411e7cc6 sub_14123c4d0
 *   0x1411e7cd2 sub_14123ced0
 *   0x1411e7cde sub_141242610
 *   0x1411e7cea sub_14123c550
 *   0x1411e7cf6 sub_14123dd00
 *   0x1411e7d09 sub_1411ec580
 *   0x1411e7d15 sub_14123f610
 *   0x1411e7d21 sub_1411f0cf0
 *   0x1411e7d9f sub_1411ed3d0
 *   0x1411e7db8 sub_1411ecfc0
 *   0x1411e7dc4 sub_14123c2d0
 *   0x1411e7dd0 sub_1411f0cf0
 *   0x1411e7ddc sub_14123c4d0
 *   0x1411e7de8 sub_14123ced0
 *   0x1411e7df4 sub_141242610
 *   0x1411e7e00 sub_14123c550
 *   0x1411e7e0c sub_14123dd00
 *   0x1411e7e1f sub_1411ec580
 *   0x1411e7e2b sub_14123f610
 *   0x1411e7e37 sub_1411f0cf0
 *   0x1411e7e50 sub_1411e1720
 *   0x1411e7e71 sub_1411e8120
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f652a0 "crypto\\x509\\x_x509.c"
 * interface:
 *   signature: i64@rax sub_1411e7c60(i32 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e7c60_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[344];
    uint64_t f0x160_64;
    uint64_t f0x168_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e7c60_3) == 368, "");

struct s_1411e7c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint64_t f0xdc_64;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64; /* struct s_141242ee0_0 * */
    uint64_t f0xf0_64;
    uint64_t f0xf8_64; /* struct s_141242610_0 * */
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64; /* struct s_1411ec580_0 * */
    uint64_t f0x120_64;
    uint8_t _pad_0x128[24];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[8];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64; /* struct s_141242ee0_0 * */
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e7c60_32) == 368, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242610_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e7c60 sub_1411e7c60 (586 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e7c60(uint32_t a1, void *a2, uint64_t a3, struct s_1411e7c60_3 *a4)
{
    struct s_1411e7c60_32 *v1;
    uint32_t v2;
    uint64_t v3;

    __chkstk();
    v1 = *(ptr_u *)a2;
    v2 = a1 - 1;
    if (v2 > 16) {
        return 1;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        break;
    case 1: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
        return 1;
    case 2:
        sub_1411ecfc0(3, v1, (void *)v1 + 192);
        sub_14123c2d0(v1->f0x140_64);
        sub_1411f0cf0(v1->f0xe8_64);
        sub_14123c4d0(v1->f0xf0_64);
        sub_14123ced0(v1->f0x100_64);
        sub_141242610(v1->f0xf8_64);
        sub_14123c550(v1->f0x108_64);
        sub_14123dd00(v1->f0x110_64);
        sub_1411ec580(v1->f0x118_64, sub_141240ad0);
        sub_14123f610(v1->f0x120_64);
        sub_1411f0cf0(v1->f0x158_64);
        sub_1411e1720();
        return 1;
    case 3:
        sub_1411ecfc0(3, v1, (void *)v1 + 192);
        sub_14123c2d0(v1->f0x140_64);
        sub_1411f0cf0(v1->f0xe8_64);
        sub_14123c4d0(v1->f0xf0_64);
        sub_14123ced0(v1->f0x100_64);
        sub_141242610(v1->f0xf8_64);
        sub_14123c550(v1->f0x108_64);
        sub_14123dd00(v1->f0x110_64);
        sub_1411ec580(v1->f0x118_64, sub_141240ad0);
        sub_14123f610(v1->f0x120_64);
        sub_1411f0cf0(v1->f0x158_64);
        break;
    case 14:
        v3 = sub_1411e8120(v1, a4->f0x160_64, a4->f0x168_64);
        if ((uint32_t)v3 != 0) {
            return 1;
        }
        return v3;
    case 15:
        a4->f0x0_64 = v1->f0x160_64;
        return 1;
    case 16:
        a4->f0x0_64 = v1->f0x168_64;
        return 1;
    default:
        __unreachable();
    }
    v1->f0xd0_64 = 0xffffffffffffffff;
    v1->f0x150_32 = 0;
    v1->f0xdc_64 = 0;
    v1->f0xe4_32 = 0;
    v1->f0xd8_32 = 0;
    v1->f0xe8_64 = 0;
    v1->f0xf0_64 = 0;
    v1->f0xf8_64 = 0;
    v1->f0x108_64 = 0;
    v1->f0x110_64 = 0;
    v1->f0x118_64 = 0;
    v1->f0x120_64 = 0;
    v1->f0x158_64 = 0;
    v1->f0x140_64 = 0;
    v1->f0x100_64 = 0;
    v3 = sub_1411ed3d0(3, v1, (void *)v1 + 192);
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    return 1;
}
