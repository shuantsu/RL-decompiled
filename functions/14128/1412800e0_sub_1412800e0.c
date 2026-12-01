/* sub_1412800e0 @ 0x1412800e0
 * 395 bytes, 3 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412800f6 __chkstk
 *   0x141280127 memset (import)
 *   0x141280138 sub_14003f300
 *   0x14128014c memset (import)
 *   0x14128019d sub_14003f300
 *   0x1412801b2 sub_14000b700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412800e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, rbp, r12, r13, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412800e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[64];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412800e0_1) == 96, "");

struct s_1412800e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[72];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412800e0_32) == 96, "");

// 0x1412800e0 sub_1412800e0 (395 bytes)
// likely: the result (heuristic)
int32_t sub_1412800e0(uint64_t a1, struct s_1412800e0_1 *a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;
    struct s_1412800e0_32 *v6;
    uint32_t v7, v8, v9, v10, v11;

    __chkstk();
    v1 = a2->f0x5c_32;
    v2 = (void *)a2 + 28;
    *(uint8_t *)(v2 + v1) = 128;
    v3 = v1 + 1;
    if (v3 >= 57) {
        memset(v2 + v3, 0, 63 - v1) /* likely */;
        sub_14003f300(a2, v2, 1, /*out r14*/ &a2, /*out rsi*/ &v2, /*out rbx*/ &v3);
    }
    memset(v2 + v3, 0, 56 - v3) /* likely */;
    *(uint8_t *)(v2 + 56) = a2->f0x1b_8;
    *(uint8_t *)(v2 + 57) = a2->f0x1a_8;
    *(uint8_t *)(v2 + 58) = a2->f0x19_8;
    *(uint8_t *)(v2 + 59) = a2->f0x18_8;
    *(uint8_t *)(v2 + 60) = a2->f0x17_8;
    *(uint8_t *)(v2 + 61) = a2->f0x16_8;
    *(uint8_t *)(v2 + 62) = a2->f0x15_8;
    *(uint8_t *)(v2 + 63) = a2->f0x14_8;
    sub_14003f300(a2, v2, 1, /*out rdi*/ &v4, /*out rsi*/ &v5, /*out r14*/ &v6);
    v6->f0x5c_32 = 0;
    sub_14000b700(v5, 64);
    v7 = v6->f0x0_32;
    *(uint8_t *)v4 = (uint8_t)(v7 >> 24);
    *(uint8_t *)(v4 + 1) = (uint8_t)(v7 >> 16);
    *(uint8_t *)(v4 + 2) = (uint8_t)(v7 >> 8);
    *(uint8_t *)(v4 + 3) = v7;
    v8 = v6->f0x4_32;
    *(uint8_t *)(v4 + 4) = (uint8_t)(v8 >> 24);
    *(uint8_t *)(v4 + 5) = (uint8_t)(v8 >> 16);
    *(uint8_t *)(v4 + 6) = (uint8_t)(v8 >> 8);
    *(uint8_t *)(v4 + 7) = v8;
    v9 = v6->f0x8_32;
    *(uint8_t *)(v4 + 8) = (uint8_t)(v9 >> 24);
    *(uint8_t *)(v4 + 9) = (uint8_t)(v9 >> 16);
    *(uint8_t *)(v4 + 10) = (uint8_t)(v9 >> 8);
    *(uint8_t *)(v4 + 11) = v9;
    v10 = v6->f0xc_32;
    *(uint8_t *)(v4 + 12) = (uint8_t)(v10 >> 24);
    *(uint8_t *)(v4 + 13) = (uint8_t)(v10 >> 16);
    *(uint8_t *)(v4 + 14) = (uint8_t)(v10 >> 8);
    *(uint8_t *)(v4 + 15) = v10;
    v11 = v6->f0x10_32;
    *(uint8_t *)(v4 + 16) = (uint8_t)(v11 >> 24);
    *(uint8_t *)(v4 + 17) = (uint8_t)(v11 >> 16);
    *(uint8_t *)(v4 + 18) = (uint8_t)(v11 >> 8);
    *(uint8_t *)(v4 + 19) = v11;
    return 1;
}
