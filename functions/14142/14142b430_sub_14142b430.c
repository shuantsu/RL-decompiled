/* sub_14142b430 @ 0x14142b430
 * 838 bytes, 27 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142b5a5 sub_141421c00
 *   0x14142b5e7 sub_14141f760
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14142b430(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_14142b430_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[34];
            uint8_t f0x22_8;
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
_Static_assert(sizeof(struct s_14142b430_0) == 896, "");

// 0x14142b430 sub_14142b430 (838 bytes)
// likely: the result (heuristic)
int32_t sub_14142b430(struct s_14142b430_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v6, v10, v14, v15, v16, v18;
    void *v3, *v17, *v19;
    uint32_t v4, v5, v7, v8, v9;
    uint16_t v11, v12;
    bool v13;
    uint8_t local_48[16];
    uint8_t local_38[8];

    v1 = a3;
    v2 = a2;
    if (a1->f0x23_8 == 0) {
        return 0;
    }
    if (*(uint16_u *)(a1->f0x350_64 + ((a1->f0x348_64 * v2 + v1) << 1)) != 0xffff) {
        return *(uint16_u *)(a1->f0x350_64 + ((a1->f0x348_64 * v2 + v1) << 1));
    }
    v3 = (void *)a1->f0x38_64;
    v4 = shl32(1, (uint8_t)(a2 & 0x1f)) & *(uint32_u *)(v3 + (v2 >> 5 << 2));
    v5 = shl32(1, (uint8_t)(a3 & 0x1f)) & *(uint32_u *)(v3 + (v1 >> 5 << 2));
    if ((v5 | v4) == 0) {
        *(uint16_u *)(a1->f0x350_64 + (((a1->f0x348_64 + 1) * v2) << 1)) = 0;
        *(uint16_u *)(a1->f0x350_64 + (((a1->f0x348_64 + 1) * v1) << 1)) = 0;
        *(uint16_u *)(a1->f0x350_64 + ((a1->f0x348_64 * v2 + v1) << 1)) = 0;
        *(uint16_u *)(a1->f0x350_64 + ((a1->f0x348_64 * v1 + v2) << 1)) = 0;
        v6 = v2;
    } else {
        v7 = v4 != 0 ? 0x8000 : v4;
        v8 = v5 != 0 ? 0x8000 : v5;
        if (v7 != 0) {
            v9 = v7;
        } else {
            v9 = v8;
            v8 = 0;
            v10 = v1;
            v1 = v2;
            v2 = v10;
        }
        v11 = a1->f0x360_16;
        v6 = (uint32_t)v2;
        v12 = *(uint16_u *)(a1->f0x350_64 + (((a1->f0x348_64 + 1) * v6) << 1));
        v13 = v8 != 0;
        if (v13 || v12 == 0xffff || (*(uint32_u *)(*(uint64_u *)(a1->f0x378_64 + ((uint64_t)v12 >> 4 << 3)) + (uint64_t)((uint32_t)v12 & 0xf) * 28 + 16) & 0x8000) != 0) {
            *(uint32_u *)local_48 = a1->f0x360_32;
            *(uint32_u *)&local_48[8] = v13 ? (uint32_t)v1 : 0;
            v14 = a1->f0x360_64 >> 4;
            *(uint32_u *)&local_48[4] = v2;
            *(uint32_u *)&local_48[12] = v9;
            *(uint32_u *)local_38 = v8;
            *(uint32_u *)&local_38[4] = 0;
            if (v14 >= a1->f0x368_64) {
                sub_141421c00((void *)a1 + 856, v14);
            }
            v15 = *(uint64_u *)local_38;
            v16 = *(uint64_u *)(a1->f0x378_64 + (v14 << 3)) + (uint64_t)(a1->f0x360_32 & 0xf) * 28;
            *(uint128_u *)v16 = *(uint128_u *)local_48;
            *(uint64_u *)(v16 + 16) = v15;
            *(uint32_u *)(v16 + 24) = 0;
            a1->f0x360_64 = a1->f0x360_64 + 1;
            sub_14141f760((void *)a1 + 896);
        } else {
            v11 = v12;
        }
        v1 = (uint32_t)v1;
        *(uint16_u *)(a1->f0x350_64 + ((a1->f0x348_64 * v6 + v1) << 1)) = v11;
        *(uint16_u *)(a1->f0x350_64 + ((a1->f0x348_64 * v1 + v6) << 1)) = v11;
        v17 = (void *)a1->f0x350_64;
        v18 = (a1->f0x348_64 + 1) * v6;
        if (a1->f0x22_8 == 0) {
            if (*(uint16_u *)(v17 + (v18 << 1)) == 0xffff && v9 != 0 && !v13) {
                *(uint16_u *)(v17 + (((a1->f0x348_64 + 1) * v6) << 1)) = v11;
            }
        } else {
            if (*(uint16_u *)(v17 + (v18 << 1)) == 0xffff) {
                *(uint16_u *)(v17 + (((a1->f0x348_64 + 1) * v6) << 1)) = v11;
            }
            v19 = (void *)a1->f0x350_64;
            if (*(uint16_u *)(v19 + (((a1->f0x348_64 + 1) * v1) << 1)) == 0xffff) {
                *(uint16_u *)(v19 + (((a1->f0x348_64 + 1) * v1) << 1)) = v11;
            }
        }
    }
    return *(uint16_u *)(a1->f0x350_64 + ((a1->f0x348_64 * v6 + v1) << 1));
}
