/* sub_14173c1d0 @ 0x14173c1d0
 * 481 bytes, 23 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173c203 sub_141022cf0
 *   0x14173c22f sub_14173d9e0
 *   0x14173c256 sub_14109ac60
 *   0x14173c282 sub_141096740
 *   0x14173c2c2 sub_141096710
 *   0x14173c2df sub_14173dc20
 *   0x14173c33b sub_14173d8d0
 *   0x14173c351 sub_14173d9e0
 *   0x14173c367 sub_14105a2b0
 *   0x14173c37a sub_14173dc10
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i8@rax sub_14173c1d0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105a9e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14173c1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14173c1d0_32 * */
    uint64_t f0xe8_64; /* struct s_141022cf0_0 * */
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[112];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[16];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[8];
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c1d0_0) == 416, "");

struct s_141022cf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14173c1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14173c1d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c1d0_32) == 120, "");

struct s_14173c1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14173c1d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c1d0_33) == 120, "");

// 0x14173c1d0 sub_14173c1d0 (481 bytes)
// likely: the result (heuristic)
int8_t sub_14173c1d0(struct s_14173c1d0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;
    struct s_14173c1d0_32 *v5, *v7;
    struct s_14173c1d0_33 *v6, *v8;
    double v9, v10;
    bool v11;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x19c_32;
    if (((uint8_t)v1 & 0x10) != 0) {
        return (uint8_t)(a1->f0x17c_32 >> 1) & 1;
    }
    a1->f0x19c_32 = v1 | 0x10;
    sub_141022cf0(a1->f0xe8_64, (void *)a1 + 240);
    v2 = a1->f0x100_64;
    if (v2 != 0) {
        v3 = a1->f0x108_32;
        if (v3 != 0) {
            v4 = (void *)a1 + 272;
            if ((uint32_t)sub_14173d9e0(v4, v2, v3) != 1) {
                return 0;
            }
            v5 = (struct s_14173c1d0_32 *)a1->f0xe0_64;
            shadow_3 = 0;
            sub_14109ac60(v5, &shadow_0, &shadow_2);
            v6 = *(ptr_u *)(a1->f0xe0_64 + 112);
            if (shadow_0 == 0) {
                while (v6 != NULL) {
                    sub_141096740(v6, &shadow_0, &shadow_2);
                    if (shadow_0 != 0) break;
                    v6 = (struct s_14173c1d0_33 *)v6->f0x70_64;
                }
            }
            if (shadow_2 == 0) {
                v7 = (struct s_14173c1d0_32 *)a1->f0xe0_64;
                shadow_0 = 0;
                v8 = (struct s_14173c1d0_33 *)v7->f0x70_64;
                while (v8 != NULL) {
                    sub_141096710(v8, &shadow_0, &shadow_3);
                    if (shadow_0 != 0) break;
                    v8 = (struct s_14173c1d0_33 *)v8->f0x70_64;
                }
            }
            sub_14173dc20(v4, shadow_3);
            v9 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)a1->f0x190_32)) * 1000.0 / (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
            if (!(v9 > 0.0)) {
                v10 = -0.5;
            } else {
                v10 = 0.5;
            }
            if ((uint32_t)sub_14173d8d0(v4, v_sitof32x4((uint128_t)f64_to_i32_trunc(v10 + v9))) == 1) {
                v11 = (uint16_t)sub_14105a2b0(a1->f0xe0_64) != 1;
                sub_14173dc10(v4, v11);
                return (uint8_t)(a1->f0x17c_32 >> 1) & 1;
            }
            sub_14173d9e0(v4, 0, 0);
            return 0;
        }
    }
    if (a1->f0xf0_64 == 0) {
        return 0;
    }
    if (a2 != 0) {
        a1->f0x19c_32 = a1->f0x19c_32 & 0xffffffef;
        return 1;
    }
    return (uint8_t)(a1->f0x17c_32 >> 1) & 1;
}
