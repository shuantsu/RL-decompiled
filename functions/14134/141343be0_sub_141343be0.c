/* sub_141343be0 @ 0x141343be0
 * 904 bytes, 46 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141343bf2 __chkstk
 *   0x141343c66 sub_141343f70
 *   0x141343c9a sub_140078900
 *   0x141343ca9 sub_1412dfcb0
 *   0x141343cec sub_1412dfdb0
 *   0x141343d28 sub_1412dfdb0
 *   0x141343d69 sub_1412dfdb0
 *   0x141343dc5 (indirect)
 *   0x141343dd1 sub_1412dfdb0
 *   0x141343de1 sub_1412dfdb0
 *   0x141343dfd (indirect)
 *   0x141343e46 sub_1412dfdb0
 *   0x141343e78 sub_1412dfdb0
 *   0x141343e8d sub_1412dfdb0
 *   0x141343ea7 sub_1412dfc00
 *   0x141343ee6 sub_14000b770
 *   0x141343efa memset (import)
 *   0x141343f2c sub_14000b770
 *   0x141343f52 __security_check_cookie
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141ffdba0 g_141ffdba0 arg
 * interface:
 *   signature: i32@rax sub_141343be0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141343be0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141343be0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[60];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[299];
            uint64_t f0x168_64; /* pointer */
            uint8_t _pad_0x170[48];
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[76];
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[300];
            uint32_t f0x320_32;
            uint8_t _pad_0x324[4];
            uint32_t f0x328_32;
            uint8_t _pad_0x32c[4];
            uint32_t f0x330_32;
            uint8_t _pad_0x334[4];
            uint64_t f0x338_64;
            uint8_t _pad_0x340[8];
            uint64_t f0x348_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[800];
            uint64_t f0x320_64;
            uint64_t f0x328_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141343be0_0) == 848, "");

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

// 0x141343be0 sub_141343be0 (904 bytes)
// likely: the result (heuristic)
int32_t sub_141343be0(struct s_141343be0_0 *a1, void *a2, uint64_t a3, struct s_14000b770_1 *a4, uint64_t a5)
{
    uint32_t v1, v4, v11, v14, v15, v16, v17;
    void *v2, *v8, *v9, *v12, *v18;
    uint64_t v3, v6, v7, v10;
    bool v5;
    struct s_14000b770_1 *v13;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];

    __chkstk();
    v1 = a1->f0x330_32;
    v2 = (void *)a1 + 504;
    v3 = a1->f0x348_64;
    local_70 = a3;
    local_78 = 0;
    if (((uint8_t)v1 & 2) != 0) {
        v4 = v1;
    } else {
        v5 = v3 == -1;
        if (!v5 && a2 != NULL) {
            v6 = a5;
            if (v6 == v3 + 16) {
                v7 = sub_141343f70(a1, a2, a3, a4, v6);
                return v7;
            }
            return 0;
        }
        a1->f0x1a0_32 = 0;
        sub_140078900((void *)a1 + 432, &g_141ffdba0, 64, (void *)a1 + 384, (void *)a1 + 416, /*out rdi*/ &v8, /*out rsi*/ &v9);
        sub_1412dfcb0(v2, v9 + 432, /*out rsi*/ &a1);
        *(uint32_u *)v8 = 1;
        a1->f0x330_32 = a1->f0x330_32 | 2;
        v4 = a1->f0x330_32;
        a1->f0x1f0_32 = 0;
        a1->f0x328_64 = 0;
        a1->f0x320_64 = 0;
        if (!v5) {
            sub_1412dfdb0(v2, (void *)a1 + 780, 13);
            a1->f0x330_32 = a1->f0x330_32 | 1;
            v4 = a1->f0x330_32;
            a1->f0x320_64 = 13;
        }
    }
    v10 = a5;
    if (a4 != NULL) {
        if (a2 == NULL) {
            sub_1412dfdb0(v2, a4, v10);
            a1->f0x320_64 = a1->f0x320_64 + v10;
            a1->f0x330_32 = a1->f0x330_32 | 1;
            v7 = (uint32_t)((uint64_t)a2 + 1);
            *(uint64_u *)local_70 = v10;
            return v7;
        }
        if (((uint8_t)v4 & 1) != 0) {
            v11 = a1->f0x320_32 & 0xf;
            if (v11 != 0) {
                sub_1412dfdb0(v2, &g_141ffdba0, 16 - (uint64_t)v11);
                v4 = a1->f0x330_32;
            }
            a1->f0x330_32 = v4 & 0xfffffffe;
        }
        a1->f0x348_64 = 0xffffffffffffffff;
        if (v3 != -1) {
            if (v10 != v3 + 16) {
                v10 = 0;
                v7 = 0;
                *(uint64_u *)local_70 = v10;
                return v7;
            }
        } else {
            v3 = v10;
        }
        v12 = (void *)a1 + 192;
        v13 = (void *)a4 + v3;
        if ((a1->f0x3c_8 & 2) == 0) {
            sub_1412dfdb0(v2, a4, v3);
            VCALL(&a1->f0x168_64, 1)(v12, a2, a4, v3) /* likely */;
        } else {
            VCALL(&a1->f0x168_64, 1)(v12, a2, a4, v3) /* likely */;
            sub_1412dfdb0(v2, a2, v3);
        }
        a1->f0x328_64 = a1->f0x328_64 + v3;
        if (v13 != NULL && v10 == v3) {
            v7 = 1;
            *(uint64_u *)local_70 = v10;
            return v7;
        }
        a4 = v13;
        a2 = a2 + v3;
    }
    v14 = a1->f0x330_32;
    if (((uint8_t)v14 & 1) != 0) {
        v15 = a1->f0x320_32 & 0xf;
        if (v15 == 0) {
            v16 = v14;
        } else {
            sub_1412dfdb0(v2, &g_141ffdba0, 16 - (uint64_t)v15);
            v16 = a1->f0x330_32;
        }
        a1->f0x330_32 = v16 & 0xfffffffe;
    }
    v17 = a1->f0x328_32 & 0xf;
    if (v17 != 0) {
        sub_1412dfdb0(v2, &g_141ffdba0, 16 - (uint64_t)v17);
    }
    sub_1412dfdb0(v2, (void *)a1 + 800, 16);
    v18 = (void *)a1 + 764;
    sub_1412dfc00(v2);
    a1->f0x330_32 = a1->f0x330_32 & 0xfffffffd;
    if (a4 == NULL || v10 == v3) {
        if ((a1->f0x3c_8 & 2) != 0) {
            v7 = 1;
            *(uint64_u *)local_70 = v10;
            return v7;
        }
        if ((uint32_t)sub_14000b770(local_68, v18, a1->f0x338_64) == 0) {
            v7 = 1;
            *(uint64_u *)local_70 = v10;
            return v7;
        }
    } else {
        if ((a1->f0x3c_8 & 2) != 0) {
            *(uint128_u *)a2 = *(uint128_u *)v18;
            v7 = 1;
            *(uint64_u *)local_70 = v10;
            return v7;
        }
        if ((uint32_t)sub_14000b770(local_68, a4, 16) == 0) {
            v10 = v10 - 16;
            v7 = 1;
            *(uint64_u *)local_70 = v10;
            return v7;
        }
        memset(a2 - v3, 0, v3) /* likely */;
    }
    v10 = 0;
    v7 = local_78;
    *(uint64_u *)local_70 = v10;
    return v7;
}
