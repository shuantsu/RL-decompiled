/* sub_1413f0580 @ 0x1413f0580
 * 359 bytes, 18 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f0626 sub_1413f1140
 *   0x1413f0684 sub_141375120
 *   0x1413f069b sub_141375930
 *   0x1413f06bd sub_141375120
 *   0x1413f06d2 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1413f0580(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f0580_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64; /* struct s_1413f1140_0 * */
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint16_t f0x3c_16;
            uint16_t f0x3e_16;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[1];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[66];
            uint16_t f0x42_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0580_1) == 68, "");

struct s_1413f1140_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f0580 sub_1413f0580 (359 bytes)
// likely: the result (heuristic)
uint64_t sub_1413f0580(uint64_t a1, struct s_1413f0580_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9;
    struct s_1413f1140_0 *v5;
    uint8_t local_58[32];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0;
    v1 = a2->f0x42_16;
    if ((v1 & 0x401) == 0) {
        v2 = 0;
    } else {
        v2 = a2->f0x38_32;
    }
    if ((((uint8_t)v1 >> 1) & 1) == 0) {
        v3 = 0;
    } else {
        v3 = (int16_t)a2->f0x3c_16;
    }
    if ((((uint8_t)v1 >> 3) & 1) != 0) {
        v3 = v3 | ((uint64_t)a2->f0x3e_16 << 16);
    }
    local_38 = v2 | ((uint64_t)a2->f0x40_8 << 24);
    v4 = a2->f0x30_64;
    local_30 = v3 | ((uint64_t)v1 << 24);
    local_28 = v4 != 0;
    if (((uint8_t)(v1 >> 9) & 1) != 0) {
        v5 = (struct s_1413f1140_0 *)a2->f0x28_64;
        if (v5 != NULL) {
            local_20 = sub_1413f1140(v5);
        }
    }
    v6 = 32;
    v7 = 5381;
    do {
        v7 = v7 * 0x1003f + *(uint8_t *)(local_58 + v6 + 31);
        v6 = v6 - 1;
    } while (v6 != 0);
    if (((a2->f0x42_8 >> 2) & 1) != 0) {
        v8 = a2->f0x8_64 & 0xfffffffffffffffc;
        v7 = v7 ^ sub_141375120(v8 + 12, *(uint64_u *)v8 & 0x7fffffffffffffff, 5381);
    }
    if ((a2->f0x42_16 & 0x100) != 0) {
        if (sub_141375930((void *)a2 + 24) != 0) {
            v9 = a2->f0x18_64 & 0xfffffffffffffffc;
            v7 = sub_141375120(v9 + 12, *(uint64_u *)v9 & 0x7fffffffffffffff, 5381) ^ v7;
            return v7;
        }
    }
    return v7;
}
