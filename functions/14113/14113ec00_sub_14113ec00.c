/* sub_14113ec00 @ 0x14113ec00
 * 673 bytes, 23 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14113ec5a sub_14111fe80
 *   0x14113ecb8 sub_141171b40
 *   0x14113ed31 sub_14113e2e0
 *   0x14113ed72 sub_14112c520
 *   0x14113edb2 sub_14112c9e0
 *   0x14113ede0 sub_14112e4a0
 *   0x14113ee22 sub_14112e4a0
 *   0x14113ee76 sub_14112c780
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14113ec00(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14112c520_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14113ec00_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14113ec00_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113ec00_0) == 112, "");

struct s_14113ec00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113ec00_32) == 48, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14113ec00 sub_14113ec00 (673 bytes)
// likely: the result (heuristic)
uint64_t sub_14113ec00(struct s_14113ec00_0 *a1, uint32_t a2, int64_t a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    struct s_1411236e0_0 *v3;
    struct s_14113ec00_32 *v4;
    bool v5;
    uint64_t v6, v7, v12;
    int32_t v8;
    float v9;
    uint32_t v10, v11;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (struct s_1411236e0_0 *)a8;
    v4 = (struct s_14113ec00_32 *)a5;
    v5 = a4 > 2;
    sub_14111fe80(a3, (uint32_t)(v5 ? a4 : 2), v4, 16, 20, 17, 24, /*out rax*/ &v6);
    v7 = (uint32_t)v6;
    a1->f0x0_32 = a2;
    a1->f0x54_32 = 12;
    a1->f0x4_32 = a4;
    a1->f0x44_32 = 0x3b23d70a;
    v8 = v4->f0x18_32;
    if (v8 != 0) {
        if (v8 > -1) {
            v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8));
        } else {
            v9 = 0.0f;
        }
    } else {
        v9 = 256.0f;
    }
    a1->f0x18_32 = 0x20000;
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x51_8 = 1;
    a1->f0x44_f32 = v9 * 0.00390625f * 0.0025f;
    a1->f0x8_64 = sub_141171b40();
    a1->f0x48_32 = 255;
    a1->f0x4c_32 = 4;
    if (a4 > 3) {
        v10 = 255;
    } else {
        a1->f0x48_32 = 223;
        v10 = 223;
    }
    if (!v5) {
        v11 = v10 & 0xffffffef;
        a1->f0x48_32 = v11;
        v10 = v11;
    }
    if (a4 > 1) {
        if (v5) {
            if (a4 != 3) {
                if (a4 < 6) {
                    if (a4 != 5) {
                        sub_14112c780(a1, v1, v2, v7, v3, 0);
                        v12 = (uint64_t)sub_14113af60;
                    } else {
                        sub_14112e4a0((void *)a1 + 96, 0x1a820, v3);
                        a1->f0x68_64 = 0;
                        a1->f0x38_64 = (uint64_t)sub_14116c600;
                        a1->f0x40_32 = 4;
                        a1->f0x50_8 = 0;
                        v12 = (uint64_t)sub_1411401c0;
                    }
                } else {
                    sub_14112e4a0((void *)a1 + 96, 0x1a820, v3);
                    a1->f0x68_64 = 0;
                    a1->f0x38_64 = (uint64_t)sub_141177dc0;
                    a1->f0x40_32 = 4;
                    a1->f0x50_8 = 1;
                    v12 = (uint64_t)sub_1411401c0;
                }
            } else {
                sub_14112c9e0(a1, v1, v2, v7, v3, 0);
                v12 = (uint64_t)sub_14113be00;
            }
        } else {
            sub_14112c520(a1, v1, v2, v7, v3, 0);
            v12 = (uint64_t)sub_14113a320;
        }
    } else {
        a1->f0x48_32 = v10 & 0xfffffffd;
        if ((int32_t)v4->f0x2c_32 <= 0) {
            v7 = (int32_t)v6 < 19 ? (uint32_t)v6 : 19;
        }
        sub_14113e2e0(a1, v1, v2, (uint32_t)v7, v3, 0);
        v12 = (uint64_t)sub_14113cac0;
    }
    a1->f0x58_64 = v12;
    return v12;
}
