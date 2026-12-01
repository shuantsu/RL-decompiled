/* sub_1412ea5a0 @ 0x1412ea5a0
 * 385 bytes, 3 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ea5b6 __chkstk
 *   0x1412ea5e7 memset (import)
 *   0x1412ea5f8 sub_1412ea870
 *   0x1412ea60c memset (import)
 *   0x1412ea65d sub_1412ea870
 *   0x1412ea672 sub_14000b700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ea5a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ea5a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[56];
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
    uint8_t f0x57_8;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ea5a0_1) == 96, "");

// 0x1412ea5a0 sub_1412ea5a0 (385 bytes)
// likely: the result (heuristic)
int32_t sub_1412ea5a0(void *a1, struct s_1412ea5a0_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4, v5, v6, v7, v8;

    __chkstk();
    v1 = a2->f0x5c_32;
    v2 = (void *)a2 + 28;
    *(uint8_t *)(v2 + v1) = 128;
    v3 = v1 + 1;
    if (v3 >= 57) {
        memset(v2 + v3, 0, 63 - v1) /* likely */;
        sub_1412ea870(a2, v2, 1);
        v3 = 0;
    }
    memset(v2 + v3, 0, 56 - v3) /* likely */;
    a2->f0x54_8 = a2->f0x14_8;
    a2->f0x55_8 = a2->f0x15_8;
    a2->f0x56_8 = a2->f0x16_8;
    a2->f0x57_8 = a2->f0x17_8;
    a2->f0x58_8 = a2->f0x18_8;
    a2->f0x59_8 = a2->f0x19_8;
    a2->f0x5a_8 = a2->f0x1a_8;
    a2->f0x5b_8 = a2->f0x1b_8;
    sub_1412ea870(a2, v2, 1);
    a2->f0x5c_32 = 0;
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
    v8 = a2->f0x10_32;
    *(uint8_t *)(a1 + 16) = v8;
    *(uint8_t *)(a1 + 17) = (uint8_t)(v8 >> 8);
    *(uint8_t *)(a1 + 18) = (uint8_t)(v8 >> 16);
    *(uint8_t *)(a1 + 19) = (uint8_t)(v8 >> 24);
    return 1;
}
