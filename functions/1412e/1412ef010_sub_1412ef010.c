/* sub_1412ef010 @ 0x1412ef010
 * 488 bytes, 3 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ef026 __chkstk
 *   0x1412ef057 memset (import)
 *   0x1412ef068 sub_1412ec6f0
 *   0x1412ef07c memset (import)
 *   0x1412ef0cd sub_1412ec6f0
 *   0x1412ef0e2 sub_14000b700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ef010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ef010_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint8_t _pad_0x28[56];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t f0x66_8;
    uint8_t f0x67_8;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef010_1) == 108, "");

// 0x1412ef010 sub_1412ef010 (488 bytes)
// likely: the result (heuristic)
int32_t sub_1412ef010(void *a1, struct s_1412ef010_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11;

    __chkstk();
    v1 = a2->f0x68_32;
    v2 = (void *)a2 + 40;
    *(uint8_t *)(v2 + v1) = 128;
    v3 = v1 + 1;
    if (v3 >= 57) {
        memset(v2 + v3, 0, 63 - v1) /* likely */;
        sub_1412ec6f0(a2, v2, 1);
        v3 = 0;
    }
    memset(v2 + v3, 0, 56 - v3) /* likely */;
    a2->f0x60_8 = a2->f0x27_8;
    a2->f0x61_8 = a2->f0x26_8;
    a2->f0x62_8 = a2->f0x25_8;
    a2->f0x63_8 = a2->f0x24_8;
    a2->f0x64_8 = a2->f0x23_8;
    a2->f0x65_8 = a2->f0x22_8;
    a2->f0x66_8 = a2->f0x21_8;
    a2->f0x67_8 = a2->f0x20_8;
    sub_1412ec6f0(a2, v2, 1);
    a2->f0x68_32 = 0;
    sub_14000b700(v2, 64);
    v4 = a2->f0x0_32;
    *(uint8_t *)a1 = (uint8_t)(v4 >> 24);
    *(uint8_t *)(a1 + 1) = (uint8_t)(v4 >> 16);
    *(uint8_t *)(a1 + 2) = (uint8_t)(v4 >> 8);
    *(uint8_t *)(a1 + 3) = v4;
    v5 = a2->f0x4_32;
    *(uint8_t *)(a1 + 4) = (uint8_t)(v5 >> 24);
    *(uint8_t *)(a1 + 5) = (uint8_t)(v5 >> 16);
    *(uint8_t *)(a1 + 6) = (uint8_t)(v5 >> 8);
    *(uint8_t *)(a1 + 7) = v5;
    v6 = a2->f0x8_32;
    *(uint8_t *)(a1 + 8) = (uint8_t)(v6 >> 24);
    *(uint8_t *)(a1 + 9) = (uint8_t)(v6 >> 16);
    *(uint8_t *)(a1 + 10) = (uint8_t)(v6 >> 8);
    *(uint8_t *)(a1 + 11) = v6;
    v7 = a2->f0xc_32;
    *(uint8_t *)(a1 + 12) = (uint8_t)(v7 >> 24);
    *(uint8_t *)(a1 + 13) = (uint8_t)(v7 >> 16);
    *(uint8_t *)(a1 + 14) = (uint8_t)(v7 >> 8);
    *(uint8_t *)(a1 + 15) = v7;
    v8 = a2->f0x10_32;
    *(uint8_t *)(a1 + 16) = (uint8_t)(v8 >> 24);
    *(uint8_t *)(a1 + 17) = (uint8_t)(v8 >> 16);
    *(uint8_t *)(a1 + 18) = (uint8_t)(v8 >> 8);
    *(uint8_t *)(a1 + 19) = v8;
    v9 = a2->f0x14_32;
    *(uint8_t *)(a1 + 20) = (uint8_t)(v9 >> 24);
    *(uint8_t *)(a1 + 21) = (uint8_t)(v9 >> 16);
    *(uint8_t *)(a1 + 22) = (uint8_t)(v9 >> 8);
    *(uint8_t *)(a1 + 23) = v9;
    v10 = a2->f0x18_32;
    *(uint8_t *)(a1 + 24) = (uint8_t)(v10 >> 24);
    *(uint8_t *)(a1 + 25) = (uint8_t)(v10 >> 16);
    *(uint8_t *)(a1 + 26) = (uint8_t)(v10 >> 8);
    *(uint8_t *)(a1 + 27) = v10;
    v11 = a2->f0x1c_32;
    *(uint8_t *)(a1 + 28) = (uint8_t)(v11 >> 24);
    *(uint8_t *)(a1 + 29) = (uint8_t)(v11 >> 16);
    *(uint8_t *)(a1 + 30) = (uint8_t)(v11 >> 8);
    *(uint8_t *)(a1 + 31) = v11;
    return 1;
}
