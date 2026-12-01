/* sub_14136b1c0 @ 0x14136b1c0
 * 308 bytes, 18 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14136b1c0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136b1c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14136b1c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136b1c0_0) == 44, "");

struct s_14136b1c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136b1c0_1) == 16, "");

// 0x14136b1c0 sub_14136b1c0 (308 bytes)
// likely: the result (heuristic)
int8_t sub_14136b1c0(struct s_14136b1c0_0 *a1, struct s_14136b1c0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    int32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    if (a3 == 0 || (((a1->f0x28_32 & 0x30) - 16) & 0xffffffdf) != 0) {
        v1 = a1->f0x14_32;
        v2 = a1->f0x10_32;
    } else {
        v1 = a1->f0x10_32;
        v2 = a1->f0x14_32;
    }
    v3 = a1->f0xc_32;
    v4 = a1->f0x8_32;
    v5 = a1->f0x0_32;
    v6 = a1->f0x4_32;
    v7 = (uint32_t)v3 + v1;
    if (v7 >= 0 && v6 >= v3 && v5 >= v4) {
        v8 = (uint32_t)v4 + v2;
        if (v8 >= 0) {
            v9 = v4 > 0 ? v4 : 0;
            a2->f0x0_32 = v9;
            v10 = v8 > v5 ? v5 : v8;
            a2->f0x8_32 = v10;
            v11 = v3 > 0 ? v3 : 0;
            a2->f0x4_32 = v11;
            v12 = v7 > v6 ? v6 : v7;
            a2->f0xc_32 = v12;
            if ((a1->f0x28_8 & 4) == 0) {
                return 1;
            }
            v13 = a1->f0x1c_32;
            v14 = a1->f0x18_32;
            v15 = a1->f0x20_32 + v14;
            v16 = v13 + a1->f0x24_32;
            if (v12 < v13 || v16 < v11 || v15 < v9 || v10 < v14) {
                a2->f0x0_64 = 0;
                a2->f0x8_64 = 0;
                return 0;
            }
            a2->f0x0_32 = v9 > v14 ? v9 : v14;
            a2->f0x8_32 = v10 > v15 ? v15 : v10;
            a2->f0x4_32 = v11 > v13 ? v11 : v13;
            a2->f0xc_32 = v12 > v16 ? v16 : v12;
            return 1;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return 0;
}
