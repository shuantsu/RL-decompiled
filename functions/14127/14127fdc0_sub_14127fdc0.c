/* sub_14127fdc0 @ 0x14127fdc0
 * 356 bytes, 3 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127fdd6 __chkstk
 *   0x14127fe07 memset (import)
 *   0x14127fe18 sub_14003e8c0
 *   0x14127fe2c memset (import)
 *   0x14127fe7d sub_14003e8c0
 *   0x14127fe92 sub_14000b700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14127fdc0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127fdc0_1 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x18[64];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127fdc0_1) == 92, "");

// 0x14127fdc0 sub_14127fdc0 (356 bytes)
// likely: the result (heuristic)
int32_t sub_14127fdc0(uint64_t a1, struct s_14127fdc0_1 *a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;
    uint32_t v6, v7, v8, v9;

    __chkstk();
    v1 = a2->f0x58_32;
    v2 = (void *)a2 + 24;
    *(uint8_t *)(v2 + v1) = 128;
    v3 = v1 + 1;
    if (v3 >= 57) {
        memset(v2 + v3, 0, 63 - v1) /* likely */;
        sub_14003e8c0(a2, v2, 1, /*out rdi*/ &v2);
        v3 = 0;
    }
    memset(v2 + v3, 0, 56 - v3) /* likely */;
    *(uint8_t *)(v2 + 56) = a2->f0x10_8;
    *(uint8_t *)(v2 + 57) = a2->f0x11_8;
    *(uint8_t *)(v2 + 58) = a2->f0x12_8;
    *(uint8_t *)(v2 + 59) = a2->f0x13_8;
    *(uint8_t *)(v2 + 60) = a2->f0x14_8;
    *(uint8_t *)(v2 + 61) = a2->f0x15_8;
    *(uint8_t *)(v2 + 62) = a2->f0x16_8;
    *(uint8_t *)(v2 + 63) = a2->f0x17_8;
    sub_14003e8c0(a2, v2, 1, /*out rsi*/ &v4, /*out rdi*/ &v5);
    a2->f0x58_32 = 0;
    sub_14000b700(v5, 64);
    v6 = a2->f0x0_32;
    *(uint8_t *)v4 = v6;
    *(uint8_t *)(v4 + 1) = (uint8_t)(v6 >> 8);
    *(uint8_t *)(v4 + 2) = (uint8_t)(v6 >> 16);
    *(uint8_t *)(v4 + 3) = (uint8_t)(v6 >> 24);
    v7 = a2->f0x4_32;
    *(uint8_t *)(v4 + 4) = v7;
    *(uint8_t *)(v4 + 5) = (uint8_t)(v7 >> 8);
    *(uint8_t *)(v4 + 6) = (uint8_t)(v7 >> 16);
    *(uint8_t *)(v4 + 7) = (uint8_t)(v7 >> 24);
    v8 = a2->f0x8_32;
    *(uint8_t *)(v4 + 8) = v8;
    *(uint8_t *)(v4 + 9) = (uint8_t)(v8 >> 8);
    *(uint8_t *)(v4 + 10) = (uint8_t)(v8 >> 16);
    *(uint8_t *)(v4 + 11) = (uint8_t)(v8 >> 24);
    v9 = a2->f0xc_32;
    *(uint8_t *)(v4 + 12) = v9;
    *(uint8_t *)(v4 + 13) = (uint8_t)(v9 >> 8);
    *(uint8_t *)(v4 + 14) = (uint8_t)(v9 >> 16);
    *(uint8_t *)(v4 + 15) = (uint8_t)(v9 >> 24);
    return 1;
}
