/* sub_140520cb0 @ 0x140520cb0
 * 313 bytes, 12 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140520d0b sub_1405dc130
 *   0x140520d43 sub_140703f50
 *   0x140520d5c memcmp (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140520cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140520cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140520cb0_0) == 108, "");

struct s_140520cb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140520cb0_1) == 28, "");

struct s_140520cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[20];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140520cb0_32) == 252, "");

// 0x140520cb0 sub_140520cb0 (313 bytes)
// likely: the result (heuristic)
struct s_140520cb0_1 *sub_140520cb0(struct s_140520cb0_0 *a1, struct s_140520cb0_1 *a2, void *a3)
{
    void *v1, *v2;
    struct s_140520cb0_32 *v3;
    int32_t v4, v5, v7;
    uint64_t v6;
    uint128_t v8;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (void *)a1->f0x60_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0x68_32 << 3);
    if (v1 != v2) {
        *(uint128_u *)local_58 = *(uint128_u *)a3;
        do {
            v3 = *(ptr_u *)v1;
            if ((uint32_t)sub_1405dc130((void *)v3 + 176, *(uint64_u *)local_58, *(uint32_u *)&local_58[8], (void *)v3 + 208) == 0) goto continue_b5;
            v4 = v3->f0xd8_32;
            v5 = v3->f0xf8_32;
            v6 = v3->f0xd0_64;
            if (v4 < v5) goto continue_b5;
            v7 = v4 - v5;
            sub_140703f50((void *)v3 + 224, v6, (uint32_t)v7, (void *)v3 + 240);
            if ((uint32_t)memcmp(v7 + v6, v3->f0xf0_64, (int64_t)(int32_t)v3->f0xf8_32) /* likely */ != 0) goto continue_b5;
            *(uint32_u *)&local_58[12] = *(uint32_u *)&local_58[12];
            if (v4 < 1) {
                *(uint64_u *)local_58 = 0;
                *(uint32_u *)&local_58[8] = 0;
            } else {
                *(uint64_u *)local_58 = v6;
                *(uint32_u *)&local_58[8] = v7 <= v4 ? v7 : v4;
            }
            v8 = *(uint128_u *)local_58;
            *(ptr_u *)local_48 = v3;
            *(uint32_u *)&local_48[8] = 0;
            *(uint128_u *)a2 = *(uint128_u *)local_48;
            *(uint128_u *)&a2->f0x10_64 = v8;
            return a2;
        continue_b5:
            v1 = v1 + 8;
        } while (v1 != v2);
    }
    a2->f0x8_32 = 1;
    a2->f0x0_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_32 = 0;
    return a2;
}
