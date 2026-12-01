/* sub_1418a7ff0 @ 0x1418a7ff0
 * 361 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a8021 sub_141862520
 *   0x1418a8031 sub_1418a8410
 *   0x1418a80b2 sub_1418a8820
 *   0x1418a80f4 memcpy (import)
 *   0x1418a80fc sub_1418a8900
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418a7ff0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a7ff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418a7ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1272];
    uint64_t f0x588_64; /* pointer */
    uint64_t f0x590_64;
    uint8_t _pad_0x598[59];
    uint8_t f0x5d3_8;
    uint32_t f0x5d4_32;
    uint32_t f0x5d8_32;
    uint32_t f0x5dc_32;
    uint32_t f0x5e0_32;
    uint32_t f0x5e4_32;
    uint32_t f0x5e8_32;
    uint32_t f0x5ec_32;
    uint32_t f0x5f0_32;
    uint32_t f0x5f4_32;
    uint32_t f0x5f8_32;
    uint32_t f0x5fc_32;
    uint32_t f0x600_32;
    uint8_t _pad_0x604[4];
    uint64_t f0x608_64;
    uint32_t f0x610_32;
    uint8_t _pad_0x614[28];
    uint8_t f0x630_8;
    uint8_t _pad_0x631[247];
    uint64_t f0x728_64; /* pointer */
    uint64_t f0x730_64; /* pointer */
    uint32_t f0x738_32;
    uint8_t _pad_0x73c[12];
    uint64_t f0x748_64;
    uint64_t f0x750_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7ff0_0) == 1880, "");

// 0x1418a7ff0 sub_1418a7ff0 (361 bytes)
// likely: that there is no result (heuristic)
void sub_1418a7ff0(struct s_1418a7ff0_0 *a1)
{
    uint64_t v1, v2, v5, v6;
    void *v3, *v4, *v7, *v8;
    uint8_t local_68[96];

    if ((a1->f0x630_8 & 8) == 0) {
        return;
    }
    if (a1->f0x5d3_8 == 0) {
        return;
    }
    v1 = sub_141862520(a1->f0x8c_32, local_68) /* likely */;
    sub_1418a8410(a1, local_68, (uint32_t)v1);
    v2 = a1->f0x590_64 - a1->f0x588_64;
    if (a1->f0x730_64 != 0) {
        v3 = (void *)a1->f0x588_64;
        v4 = (void *)a1->f0x730_64;
        *(uint32_u *)a1->f0x728_64 = 0;
        if ((uint32_t)(v2 >> 2) == 0) {
            v5 = 0;
        } else {
            v5 = (uint32_t)(v2 >> 2);
            v6 = v5;
            do {
                *(uint32_u *)v4 = *(uint32_u *)v3;
                v3 = v3 + 4;
                v4 = v4 + a1->f0x738_32;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v7 = (void *)a1->f0x728_64;
        *(uint32_u *)v7 = *(uint32_u *)v7 + (uint32_t)v5;
    }
    a1->f0x590_64 = a1->f0x588_64;
    sub_1418a8820(a1);
    if (a1->f0x748_64 != 0) {
        v8 = (void *)a1->f0x750_64;
        if (v8 != NULL) {
            *(uint32_u *)v8 = a1->f0x610_32;
            memcpy(a1->f0x748_64, a1->f0x608_64, (uint64_t)*(uint32_u *)a1->f0x750_64 * 36) /* likely */;
        }
    }
    sub_1418a8900(a1);
    a1->f0x5ec_32 = a1->f0x5d4_32;
    a1->f0x5f0_32 = a1->f0x5d8_32;
    a1->f0x5f4_32 = a1->f0x5dc_32;
    a1->f0x5f8_32 = a1->f0x5e0_32;
    a1->f0x5fc_32 = a1->f0x5e4_32;
    a1->f0x600_32 = a1->f0x5e8_32;
    a1->f0x5d3_8 = 0;
    return;
}
