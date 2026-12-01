/* sub_14142b2c0 @ 0x14142b2c0
 * 366 bytes, 12 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142b39e sub_141421c00
 *   0x14142b3d9 sub_14141f760
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14142b2c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_14142b2c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[35];
            uint8_t f0x23_8;
            uint8_t _pad_0x24[20];
            uint64_t f0x38_64; /* pointer */
            uint8_t _pad_0x40[776];
            uint64_t f0x348_64;
            uint64_t f0x350_64; /* pointer */
            uint8_t _pad_0x358[8];
            uint16_t f0x360_16;
            uint8_t _pad_0x362[6];
            uint64_t f0x368_64;
            uint8_t _pad_0x370[8];
            uint64_t f0x378_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[864];
            uint32_t f0x360_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[864];
            uint64_t f0x360_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142b2c0_0) == 896, "");

// 0x14142b2c0 sub_14142b2c0 (366 bytes)
// likely: the result (heuristic)
int32_t sub_14142b2c0(struct s_14142b2c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v6, v7;
    uint16_t v2;
    void *v3;
    uint8_t local_38[16];
    uint8_t local_28[8];

    v1 = a2;
    if (a1->f0x23_8 == 0) {
        return 0;
    }
    if (*(uint16_u *)(a1->f0x350_64 + (((a1->f0x348_64 + 1) * v1) << 1)) != 0xffff) {
        return *(uint16_u *)(a1->f0x350_64 + (((a1->f0x348_64 + 1) * v1) << 1));
    }
    if ((*(uint32_u *)(a1->f0x38_64 + (v1 >> 5 << 2)) & shl32(1, (uint8_t)(a2 & 0x1f))) == 0) {
        *(uint16_u *)(a1->f0x350_64 + (((a1->f0x348_64 + 1) * v1) << 1)) = 0;
    } else {
        v2 = a1->f0x360_16;
        v3 = (void *)a1->f0x350_64;
        v4 = (a1->f0x348_64 + 1) * v1;
        *(uint32_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[4] = a2;
        *(uint16_u *)(v3 + (v4 << 1)) = v2;
        v5 = a1->f0x360_64 >> 4;
        *(uint32_u *)local_38 = a1->f0x360_32;
        *(uint32_u *)local_28 = 0x8000;
        *(uint32_u *)&local_38[12] = 0x8000;
        *(uint32_u *)&local_28[4] = 0;
        if (v5 >= a1->f0x368_64) {
            sub_141421c00((void *)a1 + 856, v5);
        }
        v6 = *(uint64_u *)local_28;
        v7 = *(uint64_u *)(a1->f0x378_64 + (v5 << 3)) + (uint64_t)(a1->f0x360_32 & 0xf) * 28;
        *(uint128_u *)v7 = *(uint128_u *)local_38;
        *(uint64_u *)(v7 + 16) = v6;
        *(uint32_u *)(v7 + 24) = 0;
        a1->f0x360_64 = a1->f0x360_64 + 1;
        sub_14141f760((void *)a1 + 896);
    }
    return *(uint16_u *)(a1->f0x350_64 + (((a1->f0x348_64 + 1) * v1) << 1));
}
