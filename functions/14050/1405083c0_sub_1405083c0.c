/* sub_1405083c0 @ 0x1405083c0
 * 193 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050841c sub_1402d7bd0
 *   0x14050843c sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405083c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405083c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405083c0_0) == 304, "");

// 0x1405083c0 sub_1405083c0 (193 bytes)
// likely: that there is no result (heuristic)
void sub_1405083c0(struct s_1405083c0_0 *a1, uint64_t a2, void *a3)
{
    int32_t v1, v5, v6;
    void *v2;
    int64_t v3;
    uint128_t v4;
    uint64_t v7, v8, v9;
    uint8_t local_28[24];

    v1 = a1->f0x128_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x120_64;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 == a2) {
                *(uint128_u *)(v2 + 8) = *(uint128_u *)a3;
                return;
            }
            v3 = v3 + 1;
            v2 = v2 + 24;
        } while (v3 < v1);
    }
    v4 = *(uint128_u *)a3;
    v5 = v1 + 1;
    *(uint64_u *)local_28 = a2;
    v6 = a1->f0x12c_32;
    a1->f0x128_32 = v5;
    *(uint128_u *)&local_28[8] = v4;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 24);
        a1->f0x12c_32 = v7;
        v8 = a1->f0x120_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x120_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 3, 8) /* likely */;
        }
    }
    v9 = a1->f0x120_64 + (int64_t)v1 * 24;
    *(uint128_u *)v9 = *(uint128_u *)local_28;
    *(uint64_u *)(v9 + 16) = v_shuffle64x2(v4, v4, 1, 3);
    return;
}
