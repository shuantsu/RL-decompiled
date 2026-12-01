/* sub_141438cc0 @ 0x141438cc0
 * 424 bytes, 18 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141438cfe sub_141439c70
 *   0x141438d2d sub_141437700
 *   0x141438e37 sub_14143a760
 *   0x141438e47 sub_14143aac0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141438cc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141438a20_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141438cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[132];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[248];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[208];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141438cc0_0) == 672, "");

// 0x141438cc0 sub_141438cc0 (424 bytes)
// likely: that there is no result (heuristic)
void sub_141438cc0(struct s_141438cc0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    void *v3;

    a1->f0x1a0_32 = 0x7149f2ca;
    a1->f0xa0_64 = 0;
    a1->f0x1a4_32 = 0x7149f2ca;
    a1->f0x1a8_32 = 0xf149f2ca;
    a1->f0x1ac_32 = 0xf149f2ca;
    sub_141439c70(a1);
    if (a1->f0x280_64 < 2) {
        return;
    }
    sub_141437700((void *)a1 + 632, 0, a1->f0x280_64, sub_14143a1a0);
    if (a1->f0x280_64 < 2) {
        v1 = 1;
    } else {
        v2 = 1;
        v1 = 1;
        do {
            v3 = (void *)a1->f0x298_64;
            v4 = v2 - 1;
            v5 = *(uint64_u *)(v3 + (v2 >> 4 << 3)) + (uint64_t)((uint32_t)v2 & 0xf) * 12;
            v6 = *(uint64_u *)(v3 + (v4 >> 4 << 3)) + (uint64_t)((uint32_t)v4 & 0xf) * 12;
            if (*(uint32_u *)v6 == *(uint32_u *)v5) {
                if (*(uint32_u *)(v6 + 4) == *(uint32_u *)(v5 + 4)) goto continue_b6;
            }
            v7 = *(uint64_u *)(v3 + (v1 >> 4 << 3)) + (uint64_t)((uint32_t)v1 & 0xf) * 12;
            *(uint64_u *)v7 = *(uint64_u *)v5;
            *(uint32_u *)(v7 + 8) = *(uint32_u *)(v5 + 8);
            v1 = v1 + 1;
        continue_b6:
            v2 = v2 + 1;
        } while (v2 < a1->f0x280_64);
    }
    if (v1 < a1->f0x280_64) {
        a1->f0x280_64 = v1;
    }
    if (a1->f0x280_64 == 0) {
        return;
    }
    v8 = 0;
    do {
        if (*(int32_u *)(*(uint64_u *)(a1->f0x298_64 + (v8 >> 4 << 3)) + (uint64_t)((uint32_t)v8 & 0xf) * 12) >= 0) {
            sub_14143a760(a1, (uint32_t)v8);
            sub_14143aac0(a1, (uint128_t)a1->f0x18_32 ^ 0x80000000);
        }
        v8 = v8 + 1;
    } while (v8 < a1->f0x280_64);
    return;
}
