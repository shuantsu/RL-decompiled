/* sub_141280e50 @ 0x141280e50
 * 2044 bytes, 13 blocks, 597 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141280e66 __chkstk
 *   0x141280e9c memset (import)
 *   0x141280eae sub_140048d80
 *   0x141280ec2 memset (import)
 *   0x141280f65 sub_140048d80
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141280e50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, gs_base}; writes {rax, rbp, r12, r13, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141280e50_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[5];
            uint8_t f0x46_8;
            uint8_t f0x47_8;
            uint8_t f0x48_8;
            uint8_t _pad_0x49[5];
            uint8_t f0x4e_8;
            uint8_t f0x4f_8;
            uint8_t _pad_0x50[128];
            uint32_t f0xd0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
            uint8_t _pad1_0x44[4];
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[64];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141280e50_1) == 212, "");

struct s_141280e50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[148];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141280e50_32) == 216, "");

// 0x141280e50 sub_141280e50 (2044 bytes)
// likely: the result (heuristic)
int32_t sub_141280e50(uint64_t a1, struct s_141280e50_1 *a2)
{
    uint64_t v1, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;
    void *v2, *v5;
    struct s_141280e50_32 *v4;
    uint32_t v6;

    __chkstk();
    v1 = a2->f0xd0_32;
    v2 = (void *)a2 + 80;
    *(uint8_t *)(v2 + v1) = 128;
    v3 = v1 + 1;
    if (v3 >= 113) {
        memset(v2 + v3, 0, 127 - v1) /* likely */;
        sub_140048d80(a2, v2, 1, /*out rdi*/ &a2, /*out rsi*/ &v2, /*out r14*/ &v3);
    }
    memset(v2 + v3, 0, 112 - v3) /* likely */;
    *(uint8_t *)(v2 + 127) = a2->f0x40_8;
    *(uint8_t *)(v2 + 126) = (uint8_t)(a2->f0x40_32 >> 8);
    *(uint8_t *)(v2 + 125) = (uint8_t)(a2->f0x40_32 >> 16);
    *(uint8_t *)(v2 + 124) = (uint8_t)(a2->f0x40_32 >> 24);
    *(uint8_t *)(v2 + 123) = (uint8_t)(a2->f0x40_64 >> 32);
    *(uint8_t *)(v2 + 122) = (uint8_t)(a2->f0x40_64 >> 40);
    *(uint8_t *)(v2 + 121) = a2->f0x46_8;
    *(uint8_t *)(v2 + 120) = a2->f0x47_8;
    *(uint8_t *)(v2 + 119) = a2->f0x48_8;
    *(uint8_t *)(v2 + 118) = (uint8_t)(a2->f0x48_32 >> 8);
    *(uint8_t *)(v2 + 117) = (uint8_t)(a2->f0x48_32 >> 16);
    *(uint8_t *)(v2 + 116) = (uint8_t)(a2->f0x48_32 >> 24);
    *(uint8_t *)(v2 + 115) = (uint8_t)(a2->f0x48_64 >> 32);
    *(uint8_t *)(v2 + 114) = (uint8_t)(a2->f0x48_64 >> 40);
    *(uint8_t *)(v2 + 113) = a2->f0x4e_8;
    *(uint8_t *)(v2 + 112) = a2->f0x4f_8;
    sub_140048d80(a2, v2, 1, /*out rdi*/ &v4, /*out rbx*/ &v5);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v4->f0xd4_32;
    if (v6 == 28) {
        v7 = v4->f0x0_64;
        *(uint8_t *)v5 = (uint8_t)(v7 >> 56);
        *(uint8_t *)(v5 + 1) = (uint8_t)(v7 >> 48);
        *(uint8_t *)(v5 + 2) = (uint8_t)(v7 >> 40);
        *(uint8_t *)(v5 + 3) = (uint8_t)(v7 >> 32);
        *(uint8_t *)(v5 + 4) = (uint8_t)(v7 >> 24);
        *(uint8_t *)(v5 + 5) = (uint8_t)(v7 >> 16);
        *(uint8_t *)(v5 + 6) = (uint8_t)(v7 >> 8);
        *(uint8_t *)(v5 + 7) = v7;
        v8 = v4->f0x8_64;
        *(uint8_t *)(v5 + 8) = (uint8_t)(v8 >> 56);
        *(uint8_t *)(v5 + 9) = (uint8_t)(v8 >> 48);
        *(uint8_t *)(v5 + 10) = (uint8_t)(v8 >> 40);
        *(uint8_t *)(v5 + 11) = (uint8_t)(v8 >> 32);
        *(uint8_t *)(v5 + 12) = (uint8_t)(v8 >> 24);
        *(uint8_t *)(v5 + 13) = (uint8_t)(v8 >> 16);
        *(uint8_t *)(v5 + 14) = (uint8_t)(v8 >> 8);
        *(uint8_t *)(v5 + 15) = v8;
        v9 = v4->f0x10_64;
        *(uint8_t *)(v5 + 16) = (uint8_t)(v9 >> 56);
        *(uint8_t *)(v5 + 17) = (uint8_t)(v9 >> 48);
        *(uint8_t *)(v5 + 18) = (uint8_t)(v9 >> 40);
        *(uint8_t *)(v5 + 19) = (uint8_t)(v9 >> 32);
        *(uint8_t *)(v5 + 20) = (uint8_t)(v9 >> 24);
        *(uint8_t *)(v5 + 21) = (uint8_t)(v9 >> 16);
        *(uint8_t *)(v5 + 22) = (uint8_t)(v9 >> 8);
        *(uint8_t *)(v5 + 23) = v9;
        v10 = v4->f0x18_64;
        *(uint8_t *)(v5 + 24) = (uint8_t)(v10 >> 56);
        *(uint8_t *)(v5 + 25) = (uint8_t)(v10 >> 48);
        *(uint8_t *)(v5 + 26) = (uint8_t)(v10 >> 40);
        *(uint8_t *)(v5 + 27) = (uint8_t)(v10 >> 32);
        return 1;
    }
    if (v6 == 32) {
        v11 = v4->f0x0_64;
        *(uint8_t *)v5 = (uint8_t)(v11 >> 56);
        *(uint8_t *)(v5 + 1) = (uint8_t)(v11 >> 48);
        *(uint8_t *)(v5 + 2) = (uint8_t)(v11 >> 40);
        *(uint8_t *)(v5 + 3) = (uint8_t)(v11 >> 32);
        *(uint8_t *)(v5 + 4) = (uint8_t)(v11 >> 24);
        *(uint8_t *)(v5 + 5) = (uint8_t)(v11 >> 16);
        *(uint8_t *)(v5 + 6) = (uint8_t)(v11 >> 8);
        *(uint8_t *)(v5 + 7) = v11;
        v12 = v4->f0x8_64;
        *(uint8_t *)(v5 + 8) = (uint8_t)(v12 >> 56);
        *(uint8_t *)(v5 + 9) = (uint8_t)(v12 >> 48);
        *(uint8_t *)(v5 + 10) = (uint8_t)(v12 >> 40);
        *(uint8_t *)(v5 + 11) = (uint8_t)(v12 >> 32);
        *(uint8_t *)(v5 + 12) = (uint8_t)(v12 >> 24);
        *(uint8_t *)(v5 + 13) = (uint8_t)(v12 >> 16);
        *(uint8_t *)(v5 + 14) = (uint8_t)(v12 >> 8);
        *(uint8_t *)(v5 + 15) = v12;
        v13 = v4->f0x10_64;
        *(uint8_t *)(v5 + 16) = (uint8_t)(v13 >> 56);
        *(uint8_t *)(v5 + 17) = (uint8_t)(v13 >> 48);
        *(uint8_t *)(v5 + 18) = (uint8_t)(v13 >> 40);
        *(uint8_t *)(v5 + 19) = (uint8_t)(v13 >> 32);
        *(uint8_t *)(v5 + 20) = (uint8_t)(v13 >> 24);
        *(uint8_t *)(v5 + 21) = (uint8_t)(v13 >> 16);
        *(uint8_t *)(v5 + 22) = (uint8_t)(v13 >> 8);
        *(uint8_t *)(v5 + 23) = v13;
        v14 = v4->f0x18_64;
        *(uint8_t *)(v5 + 24) = (uint8_t)(v14 >> 56);
        *(uint8_t *)(v5 + 25) = (uint8_t)(v14 >> 48);
        *(uint8_t *)(v5 + 26) = (uint8_t)(v14 >> 40);
        *(uint8_t *)(v5 + 27) = (uint8_t)(v14 >> 32);
        *(uint8_t *)(v5 + 28) = (uint8_t)(v14 >> 24);
        *(uint8_t *)(v5 + 29) = (uint8_t)(v14 >> 16);
        *(uint8_t *)(v5 + 30) = (uint8_t)(v14 >> 8);
        *(uint8_t *)(v5 + 31) = v14;
        return 1;
    }
    if (v6 == 48) {
        v15 = v4->f0x0_64;
        *(uint8_t *)v5 = (uint8_t)(v15 >> 56);
        *(uint8_t *)(v5 + 1) = (uint8_t)(v15 >> 48);
        *(uint8_t *)(v5 + 2) = (uint8_t)(v15 >> 40);
        *(uint8_t *)(v5 + 3) = (uint8_t)(v15 >> 32);
        *(uint8_t *)(v5 + 4) = (uint8_t)(v15 >> 24);
        *(uint8_t *)(v5 + 5) = (uint8_t)(v15 >> 16);
        *(uint8_t *)(v5 + 6) = (uint8_t)(v15 >> 8);
        *(uint8_t *)(v5 + 7) = v15;
        v16 = v4->f0x8_64;
        *(uint8_t *)(v5 + 8) = (uint8_t)(v16 >> 56);
        *(uint8_t *)(v5 + 9) = (uint8_t)(v16 >> 48);
        *(uint8_t *)(v5 + 10) = (uint8_t)(v16 >> 40);
        *(uint8_t *)(v5 + 11) = (uint8_t)(v16 >> 32);
        *(uint8_t *)(v5 + 12) = (uint8_t)(v16 >> 24);
        *(uint8_t *)(v5 + 13) = (uint8_t)(v16 >> 16);
        *(uint8_t *)(v5 + 14) = (uint8_t)(v16 >> 8);
        *(uint8_t *)(v5 + 15) = v16;
        v17 = v4->f0x10_64;
        *(uint8_t *)(v5 + 16) = (uint8_t)(v17 >> 56);
        *(uint8_t *)(v5 + 17) = (uint8_t)(v17 >> 48);
        *(uint8_t *)(v5 + 18) = (uint8_t)(v17 >> 40);
        *(uint8_t *)(v5 + 19) = (uint8_t)(v17 >> 32);
        *(uint8_t *)(v5 + 20) = (uint8_t)(v17 >> 24);
        *(uint8_t *)(v5 + 21) = (uint8_t)(v17 >> 16);
        *(uint8_t *)(v5 + 22) = (uint8_t)(v17 >> 8);
        *(uint8_t *)(v5 + 23) = v17;
        v18 = v4->f0x18_64;
        *(uint8_t *)(v5 + 24) = (uint8_t)(v18 >> 56);
        *(uint8_t *)(v5 + 25) = (uint8_t)(v18 >> 48);
        *(uint8_t *)(v5 + 26) = (uint8_t)(v18 >> 40);
        *(uint8_t *)(v5 + 27) = (uint8_t)(v18 >> 32);
        *(uint8_t *)(v5 + 28) = (uint8_t)(v18 >> 24);
        *(uint8_t *)(v5 + 29) = (uint8_t)(v18 >> 16);
        *(uint8_t *)(v5 + 30) = (uint8_t)(v18 >> 8);
        *(uint8_t *)(v5 + 31) = v18;
        v19 = v4->f0x20_64;
        *(uint8_t *)(v5 + 32) = (uint8_t)(v19 >> 56);
        *(uint8_t *)(v5 + 33) = (uint8_t)(v19 >> 48);
        *(uint8_t *)(v5 + 34) = (uint8_t)(v19 >> 40);
        *(uint8_t *)(v5 + 35) = (uint8_t)(v19 >> 32);
        *(uint8_t *)(v5 + 36) = (uint8_t)(v19 >> 24);
        *(uint8_t *)(v5 + 37) = (uint8_t)(v19 >> 16);
        *(uint8_t *)(v5 + 38) = (uint8_t)(v19 >> 8);
        *(uint8_t *)(v5 + 39) = v19;
        v20 = v4->f0x28_64;
        *(uint8_t *)(v5 + 40) = (uint8_t)(v20 >> 56);
        *(uint8_t *)(v5 + 41) = (uint8_t)(v20 >> 48);
        *(uint8_t *)(v5 + 42) = (uint8_t)(v20 >> 40);
        *(uint8_t *)(v5 + 43) = (uint8_t)(v20 >> 32);
        *(uint8_t *)(v5 + 44) = (uint8_t)(v20 >> 24);
        *(uint8_t *)(v5 + 45) = (uint8_t)(v20 >> 16);
        *(uint8_t *)(v5 + 46) = (uint8_t)(v20 >> 8);
        *(uint8_t *)(v5 + 47) = v20;
        return 1;
    }
    if (v6 == 64) {
        v21 = v4->f0x0_64;
        *(uint8_t *)v5 = (uint8_t)(v21 >> 56);
        *(uint8_t *)(v5 + 1) = (uint8_t)(v21 >> 48);
        *(uint8_t *)(v5 + 2) = (uint8_t)(v21 >> 40);
        *(uint8_t *)(v5 + 3) = (uint8_t)(v21 >> 32);
        *(uint8_t *)(v5 + 4) = (uint8_t)(v21 >> 24);
        *(uint8_t *)(v5 + 5) = (uint8_t)(v21 >> 16);
        *(uint8_t *)(v5 + 6) = (uint8_t)(v21 >> 8);
        *(uint8_t *)(v5 + 7) = v21;
        v22 = v4->f0x8_64;
        *(uint8_t *)(v5 + 8) = (uint8_t)(v22 >> 56);
        *(uint8_t *)(v5 + 9) = (uint8_t)(v22 >> 48);
        *(uint8_t *)(v5 + 10) = (uint8_t)(v22 >> 40);
        *(uint8_t *)(v5 + 11) = (uint8_t)(v22 >> 32);
        *(uint8_t *)(v5 + 12) = (uint8_t)(v22 >> 24);
        *(uint8_t *)(v5 + 13) = (uint8_t)(v22 >> 16);
        *(uint8_t *)(v5 + 14) = (uint8_t)(v22 >> 8);
        *(uint8_t *)(v5 + 15) = v22;
        v23 = v4->f0x10_64;
        *(uint8_t *)(v5 + 16) = (uint8_t)(v23 >> 56);
        *(uint8_t *)(v5 + 17) = (uint8_t)(v23 >> 48);
        *(uint8_t *)(v5 + 18) = (uint8_t)(v23 >> 40);
        *(uint8_t *)(v5 + 19) = (uint8_t)(v23 >> 32);
        *(uint8_t *)(v5 + 20) = (uint8_t)(v23 >> 24);
        *(uint8_t *)(v5 + 21) = (uint8_t)(v23 >> 16);
        *(uint8_t *)(v5 + 22) = (uint8_t)(v23 >> 8);
        *(uint8_t *)(v5 + 23) = v23;
        v24 = v4->f0x18_64;
        *(uint8_t *)(v5 + 24) = (uint8_t)(v24 >> 56);
        *(uint8_t *)(v5 + 25) = (uint8_t)(v24 >> 48);
        *(uint8_t *)(v5 + 26) = (uint8_t)(v24 >> 40);
        *(uint8_t *)(v5 + 27) = (uint8_t)(v24 >> 32);
        *(uint8_t *)(v5 + 28) = (uint8_t)(v24 >> 24);
        *(uint8_t *)(v5 + 29) = (uint8_t)(v24 >> 16);
        *(uint8_t *)(v5 + 30) = (uint8_t)(v24 >> 8);
        *(uint8_t *)(v5 + 31) = v24;
        v25 = v4->f0x20_64;
        *(uint8_t *)(v5 + 32) = (uint8_t)(v25 >> 56);
        *(uint8_t *)(v5 + 33) = (uint8_t)(v25 >> 48);
        *(uint8_t *)(v5 + 34) = (uint8_t)(v25 >> 40);
        *(uint8_t *)(v5 + 35) = (uint8_t)(v25 >> 32);
        *(uint8_t *)(v5 + 36) = (uint8_t)(v25 >> 24);
        *(uint8_t *)(v5 + 37) = (uint8_t)(v25 >> 16);
        *(uint8_t *)(v5 + 38) = (uint8_t)(v25 >> 8);
        *(uint8_t *)(v5 + 39) = v25;
        v26 = v4->f0x28_64;
        *(uint8_t *)(v5 + 40) = (uint8_t)(v26 >> 56);
        *(uint8_t *)(v5 + 41) = (uint8_t)(v26 >> 48);
        *(uint8_t *)(v5 + 42) = (uint8_t)(v26 >> 40);
        *(uint8_t *)(v5 + 43) = (uint8_t)(v26 >> 32);
        *(uint8_t *)(v5 + 44) = (uint8_t)(v26 >> 24);
        *(uint8_t *)(v5 + 45) = (uint8_t)(v26 >> 16);
        *(uint8_t *)(v5 + 46) = (uint8_t)(v26 >> 8);
        *(uint8_t *)(v5 + 47) = v26;
        v27 = v4->f0x30_64;
        *(uint8_t *)(v5 + 48) = (uint8_t)(v27 >> 56);
        *(uint8_t *)(v5 + 49) = (uint8_t)(v27 >> 48);
        *(uint8_t *)(v5 + 50) = (uint8_t)(v27 >> 40);
        *(uint8_t *)(v5 + 51) = (uint8_t)(v27 >> 32);
        *(uint8_t *)(v5 + 52) = (uint8_t)(v27 >> 24);
        *(uint8_t *)(v5 + 53) = (uint8_t)(v27 >> 16);
        *(uint8_t *)(v5 + 54) = (uint8_t)(v27 >> 8);
        *(uint8_t *)(v5 + 55) = v27;
        v28 = v4->f0x38_64;
        *(uint8_t *)(v5 + 56) = (uint8_t)(v28 >> 56);
        *(uint8_t *)(v5 + 57) = (uint8_t)(v28 >> 48);
        *(uint8_t *)(v5 + 58) = (uint8_t)(v28 >> 40);
        *(uint8_t *)(v5 + 59) = (uint8_t)(v28 >> 32);
        *(uint8_t *)(v5 + 60) = (uint8_t)(v28 >> 24);
        *(uint8_t *)(v5 + 61) = (uint8_t)(v28 >> 16);
        *(uint8_t *)(v5 + 62) = (uint8_t)(v28 >> 8);
        *(uint8_t *)(v5 + 63) = v28;
        return 1;
    }
    return 0;
}
