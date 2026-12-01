/* sub_14108b830 @ 0x14108b830
 * 1159 bytes, 45 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108b866 AkTlsGetValue
 *   0x14108b878 sub_141089a00
 *   0x14108b894 AkTlsSetValue
 *   0x14108b948 GetSystemInfo (import)
 *   0x14108bb3b AkTlsAllocateSlot
 *   0x14108bb81 sub_141088a10
 *   0x14108bbac sub_141088a10
 *   0x14108bc20 sub_141088a10
 *   0x14108bc89 memset (import)
 * structure: 22 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518ed0 g_142518ed0 read|write|addr|indexed 4
 *   0x142518ed8 g_142518ed8 write|addr|indexed 16
 *   0x142518ee8 g_142518ee8 write|addr|indexed 16
 *   0x142518ef8 g_142518ef8 read|write|addr|indexed 8,16
 *   0x142518f00 g_142518f00 read|write|addr|indexed 8
 *   0x142518f08 g_142518f08 read|write|addr|indexed 8,16
 *   0x142518f10 g_142518f10 read|write|addr|indexed 4
 *   0x142518f18 g_142518f18 read|write|addr|indexed 8
 *   0x142518f20 g_142518f20 write|addr|indexed 8
 *   0x142518f28 g_142518f28 write|addr|indexed 8
 *   0x142518f30 g_142518f30 write|addr|indexed 8
 *   0x142518f38 g_142518f38 read|write|addr|indexed 8
 *   0x142518f40 g_142518f40 write|addr|indexed 8
 *   0x142518f48 g_142518f48 write|addr|indexed 8
 *   0x142518f50 g_142518f50 write|addr|indexed 8
 *   0x142518f58 g_142518f58 write|addr|indexed 8
 *   (11 more)
 * interface:
 *   signature: i32@rax sub_14108b830(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108b830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108b830_32) == 56, "");

struct s_14108b830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108b830_1) == 72, "");

// 0x14108b830 sub_14108b830 (1159 bytes)
// likely: the result (heuristic)
int32_t sub_14108b830(int32_t a1, struct s_14108b830_1 *a2)
{
    struct s_14108b830_32 *gs_base; // = gs_base at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v22, v24, v25, v26, v27, v28;
    uint32_t v21;
    void *v23, *v29;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = a1;
    v2 = v1 * 1592;
    v3 = v2 + (uint64_t)g_142518ed0;
    if (*(uint32_u *)v3 == 0) {
        *(uint32_u *)v3 = 1;
        if (a2 == NULL) {
            *(uint128_u *)(g_142518ed8 + v2) = 0;
            *(uint128_u *)(g_142518ee8 + v2) = 0;
            *(uint128_u *)(g_142518ef8 + v2) = 0;
            *(uint128_u *)(g_142518f08 + v2) = 0;
            *(uint64_u *)(g_142518f18 + v2) = 0;
        } else {
            *(uint128_u *)(g_142518ed8 + v2) = *(uint128_u *)a2;
            *(uint128_u *)(g_142518ee8 + v2) = *(uint128_u *)((void *)a2 + 16);
            *(uint128_u *)(g_142518ef8 + v2) = *(uint128_u *)((void *)a2 + 32);
            *(uint128_u *)(g_142518f08 + v2) = *(uint128_u *)((void *)a2 + 48);
            *(uint64_u *)(g_142518f18 + v2) = a2->f0x40_64;
        }
        *(uint128_u *)local_48 = 0;
        local_38 = 0;
        *(uint128_u *)local_28 = 0;
        GetSystemInfo(local_48) /* likely */;
        v4 = v2 + (uint64_t)g_142518ef8;
        v5 = *(uint64_u *)v4;
        v6 = v2 + (uint64_t)g_142518f20;
        v7 = v2 + (uint64_t)g_14251935c;
        *(uint32_u *)v7 = 0;
        if (v5 == 0) {
            v5 = *(uint32_u *)&local_48[4];
            *(uint64_u *)(g_142518f30 + v2) = *(uint32_u *)&local_28[8];
            *(uint64_u *)v6 = v5;
        } else {
            *(uint64_u *)(g_142518f30 + v2) = v5;
            *(uint64_u *)v6 = v5;
            if (*(uint32_u *)(g_142518f10 + v2) != 0) {
                *(uint32_u *)v7 = 1;
            }
        }
        if (v5 > 255) {
            *(uint64_u *)v6 = v5;
            if (v5 >= 0x100000001) {
                *(uint64_u *)v6 = 0x100000000;
                v5 = 0x100000000;
            }
        } else {
            *(uint64_u *)v6 = 256;
            v5 = 256;
        }
        v8 = v2 + (uint64_t)g_142518f28;
        *(uint64_u *)v8 = 0;
        v9 = 0;
        do {
            v9 = v9 + 1;
            v5 = v5 >> 1;
        } while (v5 != 1);
        v10 = v2 + (uint64_t)g_142518f00;
        v11 = *(uint64_u *)v10;
        *(uint64_u *)v8 = v9;
        v12 = v2 + (uint64_t)g_142518f38;
        v13 = v2 + (uint64_t)g_142518f40;
        v14 = (uint64_t)1 << ((uint8_t)v9 & 0x3f);
        *(uint64_u *)v6 = v14;
        *(uint64_u *)v12 = 4096;
        *(uint64_u *)v13 = 12;
        if (v11 != 0) {
            if (v11 > 0x40000) {
                v15 = 4096;
                v16 = 12;
                v11 = 0x40000;
            } else {
                if (v11 < 4097) {
                    v15 = 4096;
                    goto L_b24;
                }
                v15 = 4096;
                v16 = 12;
            }
        } else {
            v15 = 4096;
            v16 = 12;
            v11 = 0x10000;
        }
        do {
            v15 = v15 << 1;
            v16 = v16 + 1;
        } while (v15 < v11);
        *(uint64_u *)v12 = v15;
        *(uint64_u *)v13 = v16;
    L_b24:
        *(uint64_u *)(g_142518f48 + v2) = -v15;
        v17 = v2 + (uint64_t)g_142518f08;
        v18 = *(uint64_u *)v17;
        v19 = v18 != 0 ? v18 : 32;
        v20 = v2 + (uint64_t)g_142518f50;
        *(uint64_u *)v20 = v19;
        if (v15 * v19 < v14) {
            v19 = v14 / v15;
            *(uint64_u *)v20 = v19;
        }
        if (v14 >= v15) {
            if (v19 * v15 % v14 != 0) {
                v19 = v14 / v15;
                *(uint64_u *)v20 = v19;
            }
        }
        *(uint64_u *)(g_142518f58 + v2) = v19 > 32 ? 32 : v19;
        *(uint64_u *)v4 = v14;
        v21 = *(uint32_u *)v7;
        *(uint64_u *)v10 = v15;
        *(uint64_u *)v17 = v19;
        *(uint32_u *)(g_142518f10 + v2) = v21;
        if ((uint32_t)AkTlsAllocateSlot(g_142519b50 + (v1 << 2)) != 0) {
            return 0xffffffff;
        }
        if (a1 == 0) {
            *(uint64_u *)&g_142519b40 = *(uint64_u *)g_142518f18;
        }
        *(uint32_u *)(g_142518f60 + v2) = 16;
        sub_141088a10((uint32_t)a1, 0);
        v22 = 1;
        v23 = (void *)g_142518f68 + v2;
        do {
            *(uint32_u *)v23 = (uint32_t)v22 << 4;
            sub_141088a10((uint32_t)a1, v22);
            v22 = v22 + 1;
            v23 = v23 + 8;
        } while (v22 < 65);
        v24 = (*(uint64_u *)v12 - 128) >> 1;
        v25 = v2 + (uint64_t)g_142519350;
        *(uint64_u *)v25 = v24;
        if (v24 >= 0x7e01) {
            *(uint64_u *)v25 = 0x7e00;
        }
        v26 = 1536;
        v27 = 0;
        do {
            if (v26 > *(uint64_u *)v25) {
                *(uint64_u *)v25 = (v27 + 2) << 9;
                break;
            }
            *(uint32_u *)(g_142519168 + ((v1 * 199 + v27) << 3)) = v26;
            sub_141088a10((uint32_t)a1, v27 + 65);
            v26 = v26 + 512;
            v27 = v27 + 1;
        } while (v26 < 0x8000);
        *(uint64_u *)(g_1425194f8 + v2) = 0;
        *(uint64_u *)(g_142519500 + v2) = 0;
        memset((void *)&g_142519378 + v2, 0, 376) /* likely */;
        *(uint32_u *)(g_1425194f0 + v2) = 0;
    } else {
        v28 = (v1 << 2) + (uint64_t)g_142519b50;
        if (AkTlsGetValue(*(uint32_u *)v28) == 0) {
            v29 = (void *)sub_141089a00((uint32_t)a1, 0);
            if (v29 != NULL) {
                AkTlsSetValue(*(uint32_u *)v28, v29);
                *(uint64_u *)v29 = gs_base->f0x30_64;
            }
        }
    }
    return 0;
}
