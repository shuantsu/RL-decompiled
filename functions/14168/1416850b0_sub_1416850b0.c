/* sub_1416850b0 @ 0x1416850b0
 * 274 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416850e1 sub_14160dfd0
 *   0x141685100 sub_14166b370
 *   0x141685125 sub_14160dfd0
 *   0x141685144 sub_1416516f0
 *   0x141685155 sub_141683780
 *   0x141685164 sub_14160dfd0
 *   0x141685190 sub_14160dfd0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416850b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416850b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416850b0_2) == 40, "");

struct s_1416850b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416850b0_1) == 72, "");

// 0x1416850b0 sub_1416850b0 (274 bytes)
// likely: the result (heuristic)
int8_t sub_1416850b0(void *a1, struct s_1416850b0_1 *a2, struct s_1416850b0_2 *a3)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;
    int32_t v4;
    uint8_t v5;
    bool v6;
    uint64_t v7, v8, v10;
    int64_t v9;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = a1 + 8;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    v2 = (uint32_t)sub_14160dfd0(v1);
    if (v2 != 0) {
        sub_14166b370(a2->f0x40_64 + ((uint64_t)v2 << 3), local_38);
        *(uint64_u *)local_28 = *(uint64_u *)local_38;
        *(uint64_u *)&local_28[8] = *(uint64_u *)&local_38[8];
        v3 = *(uint128_u *)local_28;
    } else {
        v3 = *(uint128_u *)local_38;
    }
    *(uint128_u *)a3 = v3;
    v4 = (uint32_t)sub_14160dfd0(v1);
    v5 = 1;
    if ((uint64_t)v4 > a3->f0x20_64) {
        sub_1416516f0((void *)a3 + 16, (void *)a3 + 16, (int64_t)v4);
    }
    v6 = v4 < 1;
    if (!v6) {
        v7 = (uint32_t)v4;
        do {
            v8 = sub_141683780((void *)a3 + 16);
            if (v5 != 0) {
                *(uint32_u *)v8 = (uint32_t)sub_14160dfd0(v1);
                v5 = 1;
            }
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if (v6) {
        return v5;
    }
    v9 = 0;
    do {
        v10 = a3->f0x10_64 + (v9 << 3);
        if (v5 != 0) {
            *(uint32_u *)(v10 + 4) = (uint32_t)sub_14160dfd0(v1);
            v5 = 1;
        }
        v9 = v9 + 1;
    } while (v9 < v4);
    return v5;
}
