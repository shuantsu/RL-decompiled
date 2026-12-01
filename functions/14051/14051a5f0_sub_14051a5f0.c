/* sub_14051a5f0 @ 0x14051a5f0
 * 328 bytes, 13 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051a61b sub_1405dc130
 *   0x14051a6b2 sub_140703f50
 *   0x14051a6cb memcmp (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14051a5f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14051a5f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051a5f0_2) == 12, "");

struct s_14051a5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[20];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051a5f0_0) == 252, "");

struct s_14051a5f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14051a5f0_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051a5f0_1) == 28, "");

// 0x14051a5f0 sub_14051a5f0 (328 bytes)
// likely: the result (heuristic)
struct s_14051a5f0_1 *sub_14051a5f0(struct s_14051a5f0_0 *a1, struct s_14051a5f0_1 *a2, struct s_14051a5f0_2 *a3)
{
    int32_t v1, v2, v4;
    uint64_t v3;
    uint128_t v5;
    uint8_t local_28[16];

    if ((uint32_t)sub_1405dc130((void *)a1 + 176, a3->f0x0_64, a3->f0x8_32, (void *)a1 + 208) == 0) {
        a2->f0x0_64 = (uint64_t)a1;
        a2->f0x8_32 = 1;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        return a2;
    }
    *(uint64_u *)local_28 = a1->f0xd0_64;
    *(uint32_u *)&local_28[8] = a1->f0xd8_32;
    v1 = a1->f0xf8_32;
    *(uint128_u *)a3 = *(uint128_u *)local_28;
    v2 = a3->f0x8_32;
    if (v2 >= v1) {
        v3 = a3->f0x0_64;
        v4 = v2 - v1;
        sub_140703f50((void *)a1 + 224, v3, (uint32_t)v4, (void *)a1 + 240);
        if ((uint32_t)memcmp(v4 + v3, a1->f0xf0_64, (int64_t)(int32_t)a1->f0xf8_32) /* likely */ == 0) {
            *(uint32_u *)&local_28[12] = *(uint32_u *)&local_28[12];
            if (v2 < 1) {
                *(uint64_u *)local_28 = 0;
                *(uint32_u *)&local_28[8] = 0;
            } else {
                *(uint64_u *)local_28 = v3;
                *(uint32_u *)&local_28[8] = v4 <= v2 ? v4 : v2;
            }
            v5 = *(uint128_u *)local_28;
            a2->f0x0_64 = (uint64_t)a1;
            a2->f0x8_32 = 0;
            *(uint128_u *)&a2->f0x10_64 = v5;
        } else {
            a2->f0x0_64 = (uint64_t)a1;
            a2->f0x8_32 = 3;
            a2->f0x10_64 = 0;
            a2->f0x18_32 = 0;
        }
    } else {
        a2->f0x0_64 = (uint64_t)a1;
        a2->f0x8_32 = 2;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return a2;
}
