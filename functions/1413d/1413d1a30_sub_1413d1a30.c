/* sub_1413d1a30 @ 0x1413d1a30
 * 347 bytes, 23 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d1a96 sub_1413d2340
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413d1a30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d1a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413d1a30_32 * */
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[58];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[44];
    uint64_t f0x98_64; /* struct s_1413d1a30_0 * */
    uint64_t f0xa0_64; /* struct s_1413d1a30_0 * */
    uint64_t f0xa8_64; /* struct s_1413d1a30_0 * */
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1a30_0) == 188, "");

struct s_1413d1a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413d1a30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1a30_32) == 24, "");

struct s_1413d1a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17200];
    uint64_t f0x4330_64; /* struct s_1413d1a30_0 * */
    uint8_t _pad_0x4338[8];
    uint32_t f0x4340_32;
    uint32_t f0x4344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1a30_33) == 17224, "");

// 0x1413d1a30 sub_1413d1a30 (347 bytes)
// likely: the result (heuristic)
int32_t sub_1413d1a30(struct s_1413d1a30_0 *a1)
{
    uint32_t v1, v4, v8, v11, v12, v13;
    struct s_1413d1a30_33 *v2;
    uint64_t v3;
    uint16_t v5;
    uint8_t v6;
    struct s_1413d1a30_0 *v7, *v9, *v10;

    v1 = a1->f0xb8_32;
    v2 = *(ptr_u *)(a1->f0x20_64 + 16);
    if (((uint8_t)(v1 >> 21) & 1) != 0) {
        v3 = v1 >> 21;
        a1->f0xb8_32 = v1 & 0xffbfffff;
        return v3;
    }
    v4 = v2->f0x4340_32;
    if (((uint8_t)(v4 >> 19) & 1) != 0) {
        v3 = v4 >> 19;
        a1->f0xb8_32 = v1 & 0xffbfffff;
        return v3;
    }
    v5 = a1->f0x6a_16;
    v6 = (uint8_t)v5 >> 4;
    if ((v6 & 1) != 0) {
        return (uint64_t)v6;
    }
    if ((v5 & 0x1000) != 0 || (int32_t)a1->f0x2c_32 < -1) {
        return 4096;
    }
    v3 = sub_1413d2340(a1);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v7 = (struct s_1413d1a30_0 *)a1->f0x98_64;
    while (v7 != NULL) {
        v8 = v7->f0xb8_32;
        if (((uint8_t)(v8 >> 21) & 1) == 0 || (((uint8_t)(v8 >> 23) ^ (uint8_t)(v2->f0x4344_32 >> 3)) & 1) != 0) goto continue_1413d1ad2;
        v9 = (struct s_1413d1a30_0 *)v7->f0xa0_64;
        a1->f0xa0_64 = (uint64_t)v9;
        a1->f0xa8_64 = (uint64_t)v7;
        if (v9 != NULL) {
            v9->f0xa8_64 = (uint64_t)a1;
        }
        v7->f0xa0_64 = (uint64_t)a1;
        goto L_1413d1b0a;
    continue_1413d1ad2:
        v7 = (struct s_1413d1a30_0 *)v7->f0x98_64;
    }
    v10 = (struct s_1413d1a30_0 *)v2->f0x4330_64;
    a1->f0xa0_64 = (uint64_t)v10;
    a1->f0xa8_64 = 0;
    if (v10 != NULL) {
        v10->f0xa8_64 = (uint64_t)a1;
    }
    v2->f0x4330_64 = (uint64_t)a1;
L_1413d1b0a:
    a1->f0xb8_32 = a1->f0xb8_32 | 0x200000;
    v11 = v2->f0x4344_32;
    v12 = a1->f0xb8_32;
    if (((uint8_t)(v11 >> 3) & 1) == 0) {
        v13 = v12 & 0xff7fffff;
    } else {
        v13 = v12 | 0x800000;
    }
    a1->f0xb8_32 = v13;
    a1->f0xb8_32 = a1->f0xb8_32 & 0xffbfffff;
    return v11 >> 3;
}
