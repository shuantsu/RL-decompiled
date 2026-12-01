/* sub_1412807a0 @ 0x1412807a0
 * 793 bytes, 13 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412807bb __chkstk
 *   0x1412807f0 memset (import)
 *   0x141280802 sub_140043fc0
 *   0x141280816 memset (import)
 *   0x141280867 sub_140043fc0
 *   0x141280877 sub_14000b700
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412807a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, gs_base}; writes {rax, rbp, r12, r13, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412807a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412807a0_1) == 108, "");

struct s_1412807a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[72];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412807a0_32) == 112, "");

// 0x1412807a0 sub_1412807a0 (793 bytes)
// likely: the result (heuristic)
int32_t sub_1412807a0(void *a1, struct s_1412807a0_1 *a2)
{
    uint64_t v1, v3, v7;
    void *v2, *v4, *v5;
    struct s_1412807a0_32 *v6;
    uint32_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;

    __chkstk();
    v1 = a2->f0x68_32;
    v2 = (void *)a2 + 40;
    *(uint8_t *)(v2 + v1) = 128;
    v3 = v1 + 1;
    if (v3 >= 57) {
        memset(v2 + v3, 0, 63 - v1) /* likely */;
        sub_140043fc0(a2, v2, 1, /*out rdi*/ &a2, /*out r14*/ &v2, /*out r15*/ &v3);
    }
    memset(v2 + v3, 0, 56 - v3) /* likely */;
    *(uint8_t *)(v2 + 56) = a2->f0x27_8;
    *(uint8_t *)(v2 + 57) = a2->f0x26_8;
    *(uint8_t *)(v2 + 58) = a2->f0x25_8;
    *(uint8_t *)(v2 + 59) = a2->f0x24_8;
    *(uint8_t *)(v2 + 60) = a2->f0x23_8;
    *(uint8_t *)(v2 + 61) = a2->f0x22_8;
    *(uint8_t *)(v2 + 62) = a2->f0x21_8;
    *(uint8_t *)(v2 + 63) = a2->f0x20_8;
    sub_140043fc0(a2, v2, 1, /*out rbx*/ &v4, /*out r14*/ &v5, /*out rdi*/ &v6, /*out rsi*/ &v7);
    v6->f0x68_32 = v7;
    sub_14000b700(v5, 64);
    v8 = v6->f0x6c_32;
    if (v8 == 28) {
        v9 = v6->f0x0_32;
        *(uint8_t *)v4 = (uint8_t)(v9 >> 24);
        *(uint8_t *)(v4 + 1) = (uint8_t)(v9 >> 16);
        *(uint8_t *)(v4 + 2) = (uint8_t)(v9 >> 8);
        *(uint8_t *)(v4 + 3) = v9;
        v10 = v6->f0x4_32;
        *(uint8_t *)(v4 + 4) = (uint8_t)(v10 >> 24);
        *(uint8_t *)(v4 + 5) = (uint8_t)(v10 >> 16);
        *(uint8_t *)(v4 + 6) = (uint8_t)(v10 >> 8);
        *(uint8_t *)(v4 + 7) = v10;
        v11 = v6->f0x8_32;
        *(uint8_t *)(v4 + 8) = (uint8_t)(v11 >> 24);
        *(uint8_t *)(v4 + 9) = (uint8_t)(v11 >> 16);
        *(uint8_t *)(v4 + 10) = (uint8_t)(v11 >> 8);
        *(uint8_t *)(v4 + 11) = v11;
        v12 = v6->f0xc_32;
        *(uint8_t *)(v4 + 12) = (uint8_t)(v12 >> 24);
        *(uint8_t *)(v4 + 13) = (uint8_t)(v12 >> 16);
        *(uint8_t *)(v4 + 14) = (uint8_t)(v12 >> 8);
        *(uint8_t *)(v4 + 15) = v12;
        v13 = v6->f0x10_32;
        *(uint8_t *)(v4 + 16) = (uint8_t)(v13 >> 24);
        *(uint8_t *)(v4 + 17) = (uint8_t)(v13 >> 16);
        *(uint8_t *)(v4 + 18) = (uint8_t)(v13 >> 8);
        *(uint8_t *)(v4 + 19) = v13;
        v14 = v6->f0x14_32;
        *(uint8_t *)(v4 + 20) = (uint8_t)(v14 >> 24);
        *(uint8_t *)(v4 + 21) = (uint8_t)(v14 >> 16);
        *(uint8_t *)(v4 + 22) = (uint8_t)(v14 >> 8);
        *(uint8_t *)(v4 + 23) = v14;
        v15 = v6->f0x18_32;
        *(uint8_t *)(v4 + 24) = (uint8_t)(v15 >> 24);
        *(uint8_t *)(v4 + 25) = (uint8_t)(v15 >> 16);
        *(uint8_t *)(v4 + 26) = (uint8_t)(v15 >> 8);
        *(uint8_t *)(v4 + 27) = v15;
    } else if (v8 == 32) {
        v16 = v6->f0x0_32;
        *(uint8_t *)v4 = (uint8_t)(v16 >> 24);
        *(uint8_t *)(v4 + 1) = (uint8_t)(v16 >> 16);
        *(uint8_t *)(v4 + 2) = (uint8_t)(v16 >> 8);
        *(uint8_t *)(v4 + 3) = v16;
        v17 = v6->f0x4_32;
        *(uint8_t *)(v4 + 4) = (uint8_t)(v17 >> 24);
        *(uint8_t *)(v4 + 5) = (uint8_t)(v17 >> 16);
        *(uint8_t *)(v4 + 6) = (uint8_t)(v17 >> 8);
        *(uint8_t *)(v4 + 7) = v17;
        v18 = v6->f0x8_32;
        *(uint8_t *)(v4 + 8) = (uint8_t)(v18 >> 24);
        *(uint8_t *)(v4 + 9) = (uint8_t)(v18 >> 16);
        *(uint8_t *)(v4 + 10) = (uint8_t)(v18 >> 8);
        *(uint8_t *)(v4 + 11) = v18;
        v19 = v6->f0xc_32;
        *(uint8_t *)(v4 + 12) = (uint8_t)(v19 >> 24);
        *(uint8_t *)(v4 + 13) = (uint8_t)(v19 >> 16);
        *(uint8_t *)(v4 + 14) = (uint8_t)(v19 >> 8);
        *(uint8_t *)(v4 + 15) = v19;
        v20 = v6->f0x10_32;
        *(uint8_t *)(v4 + 16) = (uint8_t)(v20 >> 24);
        *(uint8_t *)(v4 + 17) = (uint8_t)(v20 >> 16);
        *(uint8_t *)(v4 + 18) = (uint8_t)(v20 >> 8);
        *(uint8_t *)(v4 + 19) = v20;
        v21 = v6->f0x14_32;
        *(uint8_t *)(v4 + 20) = (uint8_t)(v21 >> 24);
        *(uint8_t *)(v4 + 21) = (uint8_t)(v21 >> 16);
        *(uint8_t *)(v4 + 22) = (uint8_t)(v21 >> 8);
        *(uint8_t *)(v4 + 23) = v21;
        v22 = v6->f0x18_32;
        *(uint8_t *)(v4 + 24) = (uint8_t)(v22 >> 24);
        *(uint8_t *)(v4 + 25) = (uint8_t)(v22 >> 16);
        *(uint8_t *)(v4 + 26) = (uint8_t)(v22 >> 8);
        *(uint8_t *)(v4 + 27) = v22;
        v23 = v6->f0x1c_32;
        *(uint8_t *)(v4 + 28) = (uint8_t)(v23 >> 24);
        *(uint8_t *)(v4 + 29) = (uint8_t)(v23 >> 16);
        *(uint8_t *)(v4 + 30) = (uint8_t)(v23 >> 8);
        *(uint8_t *)(v4 + 31) = v23;
    } else {
        if (v8 >= 33) {
            return 0;
        }
        if ((v8 & 0xfffffffc) != 0) {
            do {
                v24 = (uint32_t)v7 + 1;
                v25 = *(uint32_u *)((void *)v6 + ((uint64_t)(uint32_t)v7 << 2));
                *(uint8_t *)v4 = (uint8_t)(v25 >> 24);
                *(uint8_t *)(v4 + 1) = (uint8_t)(v25 >> 16);
                *(uint8_t *)(v4 + 2) = (uint8_t)(v25 >> 8);
                *(uint8_t *)(v4 + 3) = v25;
                v7 = v24;
                v4 = v4 + 4;
            } while (v24 < v6->f0x6c_32 >> 2);
        }
    }
    return 1;
}
