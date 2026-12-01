/* sub_1418a6080 @ 0x1418a6080
 * 309 bytes, 17 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a60ac sub_141773420
 *   0x1418a6175 sub_14174ee30
 * tail calls:
 *   sub_1417734d0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418a6080(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a6080_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6080_1) == 24, "");

struct s_1418a6080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1184];
    uint32_t f0x4a0_32;
    uint8_t _pad_0x4a4[4];
    uint64_t f0x4a8_64; /* pointer */
    uint64_t f0x4b0_64; /* pointer */
    uint8_t _pad_0x4b8[8];
    uint32_t f0x4c0_32;
    uint8_t _pad_0x4c4[224];
    uint32_t f0x5a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6080_0) == 1448, "");

// 0x1418a6080 sub_1418a6080 (309 bytes)
// likely: that there is no result (heuristic)
void sub_1418a6080(struct s_1418a6080_0 *a1, struct s_1418a6080_1 *a2, uint32_t a3)
{
    void *v1, *v8, *v10;
    uint32_t v2, v3, v6, v7, v9, v11, v12, v13;
    uint64_t v4, v14;
    int64_t v5;

    v1 = (void *)a1 + 1224;
    a2->f0x8_64 = a2->f0x0_64;
    sub_141773420(v1);
    v2 = a1->f0x5a4_32 - a1->f0x4c0_32;
    v3 = a3 < v2 ? a3 : v2;
    if (v3 == 0) {
        sub_1417734d0(v1); return;
    }
    v4 = v3;
    do {
        v5 = a1->f0x4b0_64 - a1->f0x4a8_64;
        if ((uint32_t)((uint64_t)v5 >> 2) == 0) {
            v6 = a1->f0x4a0_32;
            a1->f0x4a0_32 = v6 + 1;
            v7 = v6;
        } else {
            v8 = (void *)a1->f0x4a8_64;
            v7 = *(uint32_u *)v8;
            if ((uint32_t)((uint64_t)v5 >> 2) < 2) {
                v9 = 0;
            } else {
                v10 = v8 + 4;
                v11 = 1;
                v9 = 0;
                do {
                    v12 = *(uint32_u *)v10;
                    if (v12 < v7) {
                        v7 = v12;
                        v9 = v11;
                    }
                    v13 = v11 + 1;
                    v10 = v10 + 4;
                    v11 = v13;
                } while (v11 < (uint32_t)((uint64_t)v5 >> 2));
            }
            if (v9 != (uint32_t)((v5 >> 2) - 1)) {
                *(uint32_u *)(v8 + ((uint64_t)v9 << 2)) = *(uint32_u *)(a1->f0x4b0_64 - 4);
            }
            a1->f0x4b0_64 = a1->f0x4b0_64 - 4;
        }
        a1->f0x4c0_32 = a1->f0x4c0_32 + 1;
        v14 = a2->f0x8_64;
        if (a2->f0x10_64 <= v14) {
            sub_14174ee30(a2, (uint32_t)(((int64_t)(v14 - a2->f0x0_64) >> 2 << 1) + 2));
        }
        *(uint32_u *)a2->f0x8_64 = (uint16_t)v7;
        a2->f0x8_64 = a2->f0x8_64 + 4;
        v4 = v4 - 1;
    } while (v4 != 0);
    sub_1417734d0(v1); return;
}
