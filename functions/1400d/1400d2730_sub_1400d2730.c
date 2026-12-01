/* sub_1400d2730 @ 0x1400d2730
 * 335 bytes, 6 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d2880
 * calls:
 *   0x1400d2779 sub_140090220
 *   0x1400d279c (indirect)
 *   0x1400d27b7 memcpy (import)
 *   0x1400d27d3 memcpy (import)
 *   0x1400d27f0 sub_140090220
 *   0x1400d2809 (indirect)
 *   0x1400d2815 memcpy (import)
 *   0x1400d285c sub_14008fb20
 *   0x1400d2868 class_141c3bf80::class_141c3bf80 (4)
 *   0x1400d2878 _CxxThrowException (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001b50 "CBC_Encryption: message is too short for ciphertext stealing"
 * globals:
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: i64@rax sub_1400d2730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d2730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1400d2730_32 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2730_0) == 88, "");

struct s_1400d2730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2730_32) == 16, "");

struct s_1400d2730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2730_33) == 16, "");

// 0x1400d2730 sub_1400d2730 (335 bytes)
// likely: the result (heuristic)
uint64_t sub_1400d2730(struct s_1400d2730_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v6, v8;
    void *v3, *v5, *v7, *v9;
    uint8_t local_b0[64];
    uint8_t local_70;
    uint128_t local_60;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a5;
    v2 = a1->f0x20_32;
    if (v2 >= v1) {
        if (a1->f0x50_64 == 0) {
            local_60 = u128(0xf, 0x0);
            local_70 = 0;
            sub_14008fb20(&local_70, 60, a3, "CBC_Encryption: message is too short for ciphertext stealing") /* likely */;
            class_141c3bf80__ctor_4((struct class_141c3bf80 *)local_b0, &local_70);
            _CxxThrowException(local_b0, &g_14229ca10) /* likely */;
            __trap("ud");
        }
        memcpy(a2, a1->f0x28_64, v1) /* likely */;
        v3 = (void *)a1 + 40;
        v4 = v1;
        v5 = (void *)a1 + 8;
        a2 = a1->f0x50_64;
    } else {
        sub_140090220(a1->f0x28_64, a4, v2);
        local_50 = (uint64_t)&a1->f0x8_64;
        v6 = a1->f0x28_64;
        v7 = (void *)(a1->f0x8_64 + 8);
        VCALL(v7, 4)(v7, v6, 0) /* likely */;
        v4 = v1 - v2;
        memcpy(a2 + v2, a1->f0x28_64, v4) /* likely */;
        v3 = (void *)a1 + 40;
        a4 = a4 + v2;
        v5 = (void *)local_50;
    }
    sub_140090220(*(uint64_u *)v3, a4, v4);
    v8 = *(uint64_u *)v3;
    v9 = (void *)(*(uint64_u *)v5 + 8);
    VCALL(v9, 4)(v9, v8, 0) /* likely */;
    memcpy(a2, *(uint64_u *)v3, v2) /* likely */;
    return v1;
}
