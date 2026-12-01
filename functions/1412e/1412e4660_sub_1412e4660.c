/* sub_1412e4660 @ 0x1412e4660
 * 356 bytes, 3 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e4676 __chkstk
 *   0x1412e46a7 memset (import)
 *   0x1412e46b8 sub_1412e4910
 *   0x1412e46cc memset (import)
 *   0x1412e471d sub_1412e4910
 *   0x1412e4732 sub_14000b700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412e4660(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412e4660_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t _pad_0x18[56];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
    uint8_t f0x57_8;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e4660_1) == 92, "");

// 0x1412e4660 sub_1412e4660 (356 bytes)
// likely: the result (heuristic)
int32_t sub_1412e4660(void *a1, struct s_1412e4660_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4, v5, v6, v7;

    __chkstk();
    v1 = a2->f0x58_32;
    v2 = (void *)a2 + 24;
    *(uint8_t *)(v2 + v1) = 128;
    v3 = v1 + 1;
    if (v3 >= 57) {
        memset(v2 + v3, 0, 63 - v1) /* likely */;
        sub_1412e4910(a2, v2, 1);
        v3 = 0;
    }
    memset(v2 + v3, 0, 56 - v3) /* likely */;
    a2->f0x50_8 = a2->f0x10_8;
    a2->f0x51_8 = a2->f0x11_8;
    a2->f0x52_8 = a2->f0x12_8;
    a2->f0x53_8 = a2->f0x13_8;
    a2->f0x54_8 = a2->f0x14_8;
    a2->f0x55_8 = a2->f0x15_8;
    a2->f0x56_8 = a2->f0x16_8;
    a2->f0x57_8 = a2->f0x17_8;
    sub_1412e4910(a2, v2, 1);
    a2->f0x58_32 = 0;
    sub_14000b700(v2, 64);
    v4 = a2->f0x0_32;
    *(uint8_t *)a1 = v4;
    *(uint8_t *)(a1 + 1) = (uint8_t)(v4 >> 8);
    *(uint8_t *)(a1 + 2) = (uint8_t)(v4 >> 16);
    *(uint8_t *)(a1 + 3) = (uint8_t)(v4 >> 24);
    v5 = a2->f0x4_32;
    *(uint8_t *)(a1 + 4) = v5;
    *(uint8_t *)(a1 + 5) = (uint8_t)(v5 >> 8);
    *(uint8_t *)(a1 + 6) = (uint8_t)(v5 >> 16);
    *(uint8_t *)(a1 + 7) = (uint8_t)(v5 >> 24);
    v6 = a2->f0x8_32;
    *(uint8_t *)(a1 + 8) = v6;
    *(uint8_t *)(a1 + 9) = (uint8_t)(v6 >> 8);
    *(uint8_t *)(a1 + 10) = (uint8_t)(v6 >> 16);
    *(uint8_t *)(a1 + 11) = (uint8_t)(v6 >> 24);
    v7 = a2->f0xc_32;
    *(uint8_t *)(a1 + 12) = v7;
    *(uint8_t *)(a1 + 13) = (uint8_t)(v7 >> 8);
    *(uint8_t *)(a1 + 14) = (uint8_t)(v7 >> 16);
    *(uint8_t *)(a1 + 15) = (uint8_t)(v7 >> 24);
    return 1;
}
