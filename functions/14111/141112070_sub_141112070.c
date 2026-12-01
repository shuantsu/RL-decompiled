/* sub_141112070 @ 0x141112070
 * 274 bytes, 12 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111211d sub_141116880
 *   0x141112138 sub_141116880
 *   0x141112153 sub_141116880
 * tail calls:
 *   sub_141116880
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141112070(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110e930_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141112070_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[72];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141112070_0) == 124, "");

struct s_141112070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141112070_32) == 36, "");

struct s_141112070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141112070_33) == 36, "");

// 0x141112070 sub_141112070 (274 bytes)
// likely: that there is no result (heuristic)
void sub_141112070(struct s_141112070_0 *a1)
{
    uint32_t v1, v4, v7, v8, v11, v13;
    int32_t v2, v3, v6, v10, v12;
    struct s_141112070_32 *v5;
    struct s_141112070_33 *v9;
    void *v14, *v15;

    v1 = a1->f0x1c_32;
    v2 = a1->f0x78_32;
    if (v1 == 0) {
        v3 = v2;
    } else {
        v4 = *(uint32_u *)(v1 + a1->f0x8_64 + 36);
        if (v4 != 0) {
            v5 = (struct s_141112070_32 *)(v4 + a1->f0x8_64);
        } else {
            v5 = NULL;
        }
        v6 = f32_to_i32_trunc(a1->f0x0_f32 / v5->f0x20_f32) - 5;
        v3 = v6 > v2 ? v2 : v6;
    }
    v7 = a1->f0x2c_32;
    if (v7 != 0) {
        v8 = *(uint32_u *)(v7 + a1->f0x8_64 + 36);
        if (v8 == 0) {
            v9 = NULL;
        } else {
            v9 = (struct s_141112070_33 *)(v8 + a1->f0x8_64);
        }
        v10 = f32_to_i32_trunc(a1->f0x0_f32 / v9->f0x20_f32) - 5;
        v3 = v10 > v3 ? v3 : v10;
    }
    v11 = a1->f0x78_32;
    v12 = v3 < 300 ? v3 : 300;
    if ((uint32_t)v12 == v11) {
        v13 = v11;
    } else {
        a1->f0x78_32 = v12;
        v13 = v12;
    }
    v14 = (void *)a1 + 128;
    sub_141116880((void *)a1 + 320, v14, v_sitof32x4((uint128_t)v13));
    v15 = (void *)a1 + 164;
    sub_141116880((void *)a1 + 1576, v15, v_sitof32x4((uint128_t)a1->f0x78_32));
    sub_141116880((void *)a1 + 2832, v14, v_sitof32x4((uint128_t)a1->f0x78_32));
    sub_141116880((void *)a1 + 4088, v15, v_sitof32x4((uint128_t)a1->f0x78_32)); return;
}
