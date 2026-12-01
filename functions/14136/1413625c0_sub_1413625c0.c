/* sub_1413625c0 @ 0x1413625c0
 * 524 bytes, 18 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136262c (indirect)
 *   0x14136269b sub_141362490
 *   0x1413626ad sub_141365470
 *   0x1413626bc (indirect)
 *   0x141362754 sub_141363990
 *   0x141362769 (indirect)
 *   0x141362793 sub_141363310
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x142008610 g_142008610 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413625c0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i16 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413625c0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413625c0_2) == 8, "");

struct s_1413625c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
            uint8_t _pad1_0x30[2];
            uint16_t f0x32_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413625c0_32) == 104, "");

// 0x1413625c0 sub_1413625c0 (524 bytes)
// likely: the result (heuristic)
void *sub_1413625c0(uint32_t a1, uint32_t a2, struct s_1413625c0_2 *a3, uint16_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v6, v11, v12, v14;
    void *v2;
    struct s_1413625c0_32 *v3;
    uint32_t v4, v5, v7, v8, v9, v10, v13, v15;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = a1;
    v1 = a5;
    v2 = (void *)(v1 == 0 ? *(uint64_u *)&g_14251f348 : v1);
    if (((uint8_t)a4 & 2) != 0 && a2 != 1) {
        return NULL;
    }
    v3 = (struct s_1413625c0_32 *)VCALL(v2, 10)(v2, 104, 0) /* likely */;
    if (v3 == NULL) {
        return NULL;
    }
    v3->f0x0_64 = (uint64_t)&g_141dfa7f0;
    v3->f0x8_32 = 1;
    v3->f0x0_64 = (uint64_t)&g_141dfd6e0;
    v3->f0x10_64 = 0;
    v3->f0x0_64 = (uint64_t)&g_142008610;
    v3->f0x18_64 = 0;
    v3->f0x20_64 = 0;
    v3->f0x38_64 = (uint64_t)&v3->f0x48_64;
    v3->f0x28_64 = 0;
    v3->f0x30_32 = 0x10000;
    v3->f0x40_64 = 0;
    v3->f0x48_64 = 0;
    v3->f0x50_64 = 0;
    v3->f0x58_64 = 0;
    v3->f0x60_64 = 0;
    sub_141362490((void *)v3 + 40);
    if ((uint8_t)sub_141365470((void *)v3 + 40, a1, a2, 0) == 0) {
        VCALL(v3, 2)(v3) /* likely */;
        return NULL;
    }
    v3->f0x2c_32 = a4;
    v3->f0x18_64 = a6;
    if (v3->f0x32_16 == 0) {
        return (void *)v3;
    }
    v4 = (a1 & 0xfff) - 200;
    shadow_3 = v4;
    v5 = v4;
    v6 = 0;
    v7 = a1;
    do {
        if (v5 > 1 || (uint32_t)(v6 - 1) > 1) {
            v8 = a3->f0x4_32;
            v9 = a3->f0x0_32;
        } else {
            v8 = a3->f0x4_32 >> 1;
            v9 = a3->f0x0_32 >> 1;
        }
        v10 = shadow_1;
        *(uint32_u *)((uint8_t *)&a5 + 4) = v8;
        *(uint32_u *)&a5 = v9;
        v11 = sub_141363990(v7, &a5, v10);
        v12 = VCALL(v2, 10)(v2, v11, 0) /* likely */;
        local_48 = v12;
        if (v12 == 0) {
            VCALL(v3, 2)(v3) /* likely */;
            return NULL;
        }
        v13 = shadow_0;
        v14 = ((uint64_t)(uint32_t)v6 << 5) + v3->f0x38_64;
        *(uint32_u *)v14 = v9;
        *(uint32_u *)(v14 + 4) = v8;
        *(uint64_u *)(v14 + 8) = sub_141363310(v13, v9);
        v15 = (uint32_t)v6 + 1;
        *(uint64_u *)(v14 + 24) = local_48;
        *(uint64_u *)(v14 + 16) = v11;
        v5 = shadow_3;
        v6 = v15;
        v7 = shadow_0;
    } while (v15 < v3->f0x32_16);
    return (void *)v3;
}
