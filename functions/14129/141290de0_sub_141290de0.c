/* sub_141290de0 @ 0x141290de0
 * 800 bytes, 40 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141290df2 __chkstk
 *   0x141290e39 sub_141291540
 *   0x141290e62 sub_140078900
 *   0x141290e72 sub_1412dfcb0
 *   0x141290eb2 sub_1412dfdb0
 *   0x141290ee7 sub_1412dfdb0
 *   0x141290f2d sub_1412dfdb0
 *   0x141290f76 sub_141290ad0
 *   0x141290f88 sub_1412dfdb0
 *   0x141290f9c sub_1412dfdb0
 *   0x141290fad sub_141290ad0
 *   0x141290ff8 sub_1412dfdb0
 *   0x141291029 sub_1412dfdb0
 *   0x141291042 sub_1412dfdb0
 *   0x141291061 sub_1412dfc00
 *   0x14129109c sub_14000b770
 *   0x1412910b0 memset (import)
 *   0x1412910d6 sub_14000b770
 *   0x1412910ea __security_check_cookie
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fa8c70 g_141fa8c70 arg
 * interface:
 *   signature: i32@rax sub_141290de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141290ad0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141290de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64; /* struct s_141290de0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141290de0_0) == 120, "");

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

struct s_141290de0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[76];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[52];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141290de0_32) == 208, "");

// 0x141290de0 sub_141290de0 (800 bytes)
// likely: the result (heuristic)
int32_t sub_141290de0(struct s_141290de0_0 *a1, void *a2, struct s_14000b770_1 *a3, uint64_t a4)
{
    struct s_141290de0_32 *v1;
    uint64_t v2, v4;
    bool v3;
    void *v5, *v6, *v9, *v12, *v13;
    uint32_t v7, v10, v11;
    struct s_14000b770_1 *v8;
    uint8_t local_68[16];

    __chkstk();
    v1 = (struct s_141290de0_32 *)a1->f0x70_64;
    v2 = v1->f0xc8_64;
    if (v1->f0xbc_32 == 0) {
        v3 = v2 == -1;
        if (!v3 && a2 != NULL) {
            v4 = sub_141291540(a1, a2, __noarg, a4);
            return v4;
        }
        v1->f0x20_32 = 0;
        sub_140078900((void *)v1 + 48, &g_141fa8c70, 64, v1, (void *)v1 + 32, /*out rdi*/ &v5, /*out rsi*/ &v6);
        sub_1412dfcb0(v6 + 208, v6 + 48, /*out rsi*/ &v1);
        *(uint32_u *)v5 = 1;
        v1->f0x70_32 = 0;
        v1->f0xb0_64 = 0;
        v1->f0xa8_64 = 0;
        v1->f0xbc_32 = 1;
        if (!v3) {
            sub_1412dfdb0((void *)v1 + 208, (void *)v1 + 148, 13);
            v1->f0xa8_64 = 13;
            v1->f0xb8_32 = 1;
        }
    }
    if (a3 != NULL) {
        if (a2 == NULL) {
            sub_1412dfdb0((void *)v1 + 208, a3, a4);
            v1->f0xa8_64 = v1->f0xa8_64 + a4;
            v1->f0xb8_32 = 1;
            return (uint64_t)(uint32_t)a4;
        }
        if (v1->f0xb8_32 != 0) {
            v7 = v1->f0xa8_32 & 0xf;
            if (v7 != 0) {
                sub_1412dfdb0((void *)v1 + 208, &g_141fa8c70, 16 - (uint64_t)v7);
            }
            v1->f0xb8_32 = 0;
        }
        v1->f0xc8_64 = 0xffffffffffffffff;
        if (v2 != -1) {
            if (a4 != v2 + 16) {
                return 0xffffffff;
            }
        } else {
            v2 = a4;
        }
        v8 = (void *)a3 + v2;
        v9 = a2 + v2;
        if (a1->f0x10_32 == 0) {
            sub_1412dfdb0((void *)v1 + 208, a3, v2);
            sub_141290ad0(a1, a2, a3, v2);
        } else {
            sub_141290ad0(a1, a2, a3, v2);
            sub_1412dfdb0((void *)v1 + 208, a2, v2);
        }
        v1->f0xb0_64 = v1->f0xb0_64 + v2;
        if (v8 != NULL && v2 == a4) {
            return (uint64_t)(uint32_t)a4;
        }
        a3 = v8;
        a2 = v9;
    }
    if (v1->f0xb8_32 != 0) {
        v10 = v1->f0xa8_32 & 0xf;
        if (v10 != 0) {
            sub_1412dfdb0((void *)v1 + 208, &g_141fa8c70, 16 - (uint64_t)v10);
        }
        v1->f0xb8_32 = 0;
    }
    v11 = v1->f0xb0_32 & 0xf;
    if (v11 != 0) {
        sub_1412dfdb0((void *)v1 + 208, &g_141fa8c70, 16 - (uint64_t)v11);
    }
    v12 = (void *)v1 + 208;
    sub_1412dfdb0(v12, (void *)v1 + 168, 16);
    v13 = (void *)v1 + 132;
    sub_1412dfc00(v12);
    v1->f0xbc_32 = 0;
    if (a3 == NULL || a4 == v2) {
        if (a1->f0x10_32 != 0) {
            return (uint64_t)(uint32_t)a4;
        }
        if ((uint32_t)sub_14000b770(local_68, v13, (int64_t)(int32_t)v1->f0xc0_32) != 0) {
            return 0xffffffff;
        }
        return (uint64_t)(uint32_t)a4;
    }
    if (a1->f0x10_32 != 0) {
        *(uint128_u *)a2 = *(uint128_u *)v13;
        return (uint64_t)(uint32_t)a4;
    }
    if ((uint32_t)sub_14000b770(local_68, a3, 16) == 0) {
        return (uint64_t)(uint32_t)a4;
    }
    memset(a2 - v2, 0, v2) /* likely */;
    return 0xffffffff;
}
