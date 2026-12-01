/* sub_1411d5590 @ 0x1411d5590
 * source (likely, from 3 reporter calls): ssl\s3_enc.c:278-310
 * contains code of (likely; no name: none is this function's alone): ssl3_setup_key_block (ssl\s3_enc.c:279)
 * 539 bytes, 16 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d5597 __chkstk
 *   0x1411d55f1 sub_1411a37b0
 *   0x1411d5600 sub_1411a0500
 *   0x1411d561e sub_14119e240
 *   0x1411d5636 sub_14119e320
 *   0x1411d5656 sub_1411f3b90
 *   0x1411d5683 sub_140279080
 *   0x1411d568f virtual int AK::WriteBytesCount::Count(void) const
 *   0x1411d56b9 sub_1411e1820
 *   0x1411d56df sub_1411e16d0
 *   0x1411d56e9 sub_1411f1920
 *   0x1411d5701 sub_1411f1a40
 *   0x1411d5716 sub_1411a0480
 *   0x1411d5736 ssl3_generate_key_block
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f629b0 "ssl\\s3_enc.c"
 *   0x141f629e0 "ssl3_setup_key_block"
 * interface:
 *   signature: i32@rax sub_1411d5590(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d5590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[396];
    uint64_t f0x310_64;
    uint64_t f0x318_64; /* pointer */
    uint64_t f0x320_64; /* struct s_140278d80_0 * */
    uint64_t f0x328_64; /* struct s_1407045a0_0 * */
    uint8_t _pad_0x330[16];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[1480];
    uint64_t f0x910_64; /* struct s_1411d5590_32 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[56];
    uint32_t f0x9e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5590_0) == 2532, "");

struct s_1411d5590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_1411d5590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5590_32) == 760, "");

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_140337720_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d5590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5590_33) == 40, "");

// 0x1411d5590 sub_1411d5590 (539 bytes)
// likely: the result (heuristic)
int32_t sub_1411d5590(struct s_1411d5590_0 *a1)
{
    struct s_1407045a0_0 *v1, *v2;
    uint64_t v3, v7, v8;
    int32_t v4, v6;
    uint32_t v5, v11;
    struct s_1411d5590_32 *v9;
    struct s_1411d5590_33 *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if (a1->f0x310_64 != 0) {
        return 1;
    }
    if ((uint32_t)sub_1411a37b0(a1->f0x9a0_64, a1->f0x910_64, &shadow_0, &shadow_1, 0, 0, &shadow_2, 0) == 0) {
        sub_1411a0500(a1, 80);
        return 0;
    }
    sub_14119e240(a1->f0x320_64);
    v1 = (struct s_1407045a0_0 *)a1->f0x328_64;
    a1->f0x320_64 = shadow_0;
    sub_14119e320(v1);
    v2 = (struct s_1407045a0_0 *)shadow_1;
    v3 = shadow_2;
    a1->f0x328_64 = (uint64_t)v2;
    a1->f0x340_64 = v3;
    v4 = (uint32_t)sub_1411f3b90(v2);
    if (v4 <= -1) {
        return 0;
    }
    v5 = (uint32_t)sub_140279080(shadow_0);
    v6 = ((uint32_t)AK__WriteBytesCount__Count(shadow_0) + (v4 + v5)) << 1;
    sub_1411e1820(a1->f0x318_64, a1->f0x310_64, "ssl\\s3_enc.c", 310) /* likely */;
    a1->f0x318_64 = 0;
    a1->f0x310_64 = 0;
    v7 = sub_1411e16d0((int64_t)v6);
    if (v7 != 0) {
        a1->f0x310_64 = v6;
        a1->f0x318_64 = v7;
        v8 = ssl3_generate_key_block(a1, v7, (uint32_t)v6);
        if ((a1->f0x9e0_32 >> 11) & 1) {
            return v8;
        }
        v9 = (struct s_1411d5590_32 *)a1->f0x910_64;
        a1->f0x180_32 = 1;
        v10 = (struct s_1411d5590_33 *)v9->f0x2f0_64;
        if (v10 != NULL) {
            if (v10->f0x24_32 == 32) {
                a1->f0x180_32 = 0;
                v10 = (struct s_1411d5590_33 *)v9->f0x2f0_64;
            }
            a1->f0x180_32 = v10->f0x24_32 == 4 ? 0 : a1->f0x180_32;
        }
        v11 = v8;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_enc.c", 279, "ssl3_setup_key_block");
        sub_1411a0480(a1, 80, 0xc0100, 0);
        v11 = 0;
    }
    return v11;
}
