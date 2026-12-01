/* sub_1411d3e60 @ 0x1411d3e60
 * source (likely, from 2 reporter calls): ssl\t1_enc.c:555-556
 * contains code of (likely; no name: none is this function's alone): tls1_setup_key_block (ssl\t1_enc.c:556)
 * 694 bytes, 20 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d3e68 __chkstk
 *   0x1411d3ee9 sub_1411a37b0
 *   0x1411d3ef8 sub_1411a0500
 *   0x1411d3f18 sub_14119e240
 *   0x1411d3f33 sub_14119e320
 *   0x1411d3f6e sub_1411f3530
 *   0x1411d3f80 sub_1411f3530
 *   0x1411d3f92 sub_140279080
 *   0x1411d3fa1 virtual int AK::WriteBytesCount::Count(void) const
 *   0x1411d3fbd sub_1411d4880
 *   0x1411d3fd2 sub_1411e16d0
 *   0x1411d3fdf sub_1411f1920
 *   0x1411d3ff7 sub_1411f1a40
 *   0x1411d400c sub_1411a0480
 *   0x1411d4098 tls1_PRF
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f62890 "ssl\\t1_enc.c"
 *   0x141f628c0 "key expansion"
 *   0x141f62930 "tls1_setup_key_block"
 * interface:
 *   signature: i32@rax sub_1411d3e60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d3e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[368];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[396];
    uint64_t f0x310_64;
    uint64_t f0x318_64;
    uint64_t f0x320_64; /* struct s_140278d80_0 * */
    uint64_t f0x328_64; /* struct s_1407045a0_0 * */
    uint32_t f0x330_32;
    uint8_t _pad_0x334[4];
    uint64_t f0x338_64;
    uint8_t _pad_0x340[1488];
    uint64_t f0x910_64; /* struct s_1411d3e60_32 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[56];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[320];
    uint32_t f0xb24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d3e60_0) == 2856, "");

struct s_1411d3e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[736];
    uint64_t f0x2f0_64; /* struct s_1411d3e60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d3e60_32) == 760, "");

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_140337720_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d3e60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d3e60_33) == 40, "");

// 0x1411d3e60 sub_1411d3e60 (694 bytes)
// likely: the result (heuristic)
int32_t sub_1411d3e60(struct s_1411d3e60_0 *a1)
{
    uint64_t v1, v4, v5, v7, v8, v9;
    struct s_1407045a0_0 *v2;
    struct s_140279080_0 *v3;
    int32_t v6;
    struct s_1411d3e60_32 *v10, *v11;
    struct s_1411d3e60_33 *v12;
    uint32_t v13;
    uint8_t local_28[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_0 = 0;
    shadow_2 = 0;
    if (a1->f0x310_64 != 0) {
        return 1;
    }
    v1 = sub_1411a37b0(a1->f0x9a0_64, a1->f0x910_64, &shadow_1, &shadow_3, &shadow_0, &shadow_2, local_28, a1->f0xb24_32);
    if ((uint32_t)v1 == 0) {
        sub_1411a0500(a1, (uint32_t)(v1 + 80));
        return 0;
    }
    sub_14119e240(a1->f0x320_64);
    v2 = (struct s_1407045a0_0 *)a1->f0x328_64;
    a1->f0x320_64 = shadow_1;
    sub_14119e320(v2);
    v3 = (struct s_140279080_0 *)shadow_1;
    a1->f0x328_64 = shadow_3;
    a1->f0x330_32 = shadow_0;
    a1->f0x338_64 = shadow_2;
    v4 = sub_1411f3530(v3);
    if ((uint32_t)v4 != 6) {
        v5 = sub_1411f3530(v3);
        if ((uint32_t)v5 != 7) {
            v6 = (uint32_t)sub_140279080(v3);
        } else {
            v6 = v5 - 3;
        }
    } else {
        v6 = v4 - 2;
    }
    v7 = AK__WriteBytesCount__Count(shadow_1);
    v8 = (v6 + ((int32_t)v7 + shadow_2)) << 1;
    sub_1411d4880(a1);
    v9 = sub_1411e16d0(v8);
    if (v9 != 0) {
        v10 = (struct s_1411d3e60_32 *)a1->f0x910_64;
        a1->f0x318_64 = v9;
        a1->f0x310_64 = v8;
        if ((uint32_t)tls1_PRF(a1, "key expansion", 13, (void *)a1 + 320, 32, (void *)a1 + 352, 32, 0, 0, 0, 0, (void *)v10 + 80, v10->f0x8_64, v9, v8, 1) == 0) {
            return 0;
        }
        if ((a1->f0x9e0_32 >> 11) & 1 || *(int32_u *)a1->f0x8_64 > 769) {
            return 1;
        }
        v11 = (struct s_1411d3e60_32 *)a1->f0x910_64;
        a1->f0x180_32 = 1;
        v12 = (struct s_1411d3e60_33 *)v11->f0x2f0_64;
        if (v12 != NULL) {
            if (v12->f0x24_32 == 32) {
                a1->f0x180_32 = 0;
                v12 = (struct s_1411d3e60_33 *)v11->f0x2f0_64;
            }
            a1->f0x180_32 = v12->f0x24_32 == 4 ? 0 : a1->f0x180_32;
        }
        v13 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\t1_enc.c", 556, "tls1_setup_key_block");
        sub_1411a0480(a1, 80, 0xc0100, 0);
        v13 = 0;
    }
    return v13;
}
