/* sub_140372e20 @ 0x140372e20
 * 793 bytes, 35 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140372e93 sub_1403a9c70
 *   0x140372ea4 (indirect)
 *   0x140372ed3 (indirect)
 *   0x140372f21 (indirect)
 *   0x140372f5d memset (import)
 *   0x140372fb0 memmove (import)
 *   0x140372fc4 sub_1402d7bd0
 *   0x140372fea sub_140324c10
 *   0x14037305a sub_1403a9c70
 *   0x14037306b (indirect)
 *   0x1403730a8 sub_140324c10
 *   0x1403730cb memcpy (import)
 *   0x1403730db sub_1403c4d50
 *   0x140373106 sub_140396550
 *   0x14037311b sub_140324820
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b60c70 u"%s called PopState() w/o a valid state stack!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8ec8 GDebugger read 8
 * interface:
 *   signature: void sub_140372e20(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140372e20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140372e20_32 * */
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140372e20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372e20_0) == 88, "");

struct s_140372e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* struct s_140372e20_33 * */
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[1];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372e20_32) == 112, "");

struct s_140372e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[124];
    uint64_t f0x110_64; /* struct s_140372e20_34 * */
    uint8_t _pad_0x118[24];
    uint32_t f0x130_32;
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372e20_33) == 309, "");

struct s_140372e20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_140372e20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372e20_34) == 168, "");

struct s_140372e20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372e20_35) == 308, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140372e20 sub_140372e20 (793 bytes)
// likely: that there is no result (heuristic)
void sub_140372e20(struct s_140372e20_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140372e20_32 *v1, *v4, *v6, *v12, *v13;
    uint32_t v2, v11, v21;
    uint64_t v3, v14, v16, v17, v18, v19, v20, v22, v24;
    void *v5;
    struct s_140372e20_33 *v7, *v15;
    struct s_140372e20_34 *v8;
    int32_t v9, v10, v23;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140372e20_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        if (v1->f0x50_64 != 0) {
            if (v1->f0x68_32 != 0) {
                v2 = 0;
                do {
                    if (a3 == 0 && v2 != 0) {
                        return;
                    }
                    v3 = *(uint64_u *)(a1->f0x0_64 + 536);
                    shadow_0 = 398;
                    ((fn_t)v3)(a1, sub_1403a9c70(a1, shadow_0, 0), 0, 0) /* likely */;
                    v4 = (struct s_140372e20_32 *)a1->f0x20_64;
                    if ((int32_t)v4->f0x68_32 < 1) continue;
                    v5 = *(ptr_u *)&GDebugger;
                    if (v5 != NULL) {
                        VCALL(v5, 1)(v5, a1, v4, 51, 0, 0) /* likely */;
                    }
                    v6 = (struct s_140372e20_32 *)a1->f0x20_64;
                    if (v6->f0x30_64 != 0) {
                        v7 = (struct s_140372e20_33 *)v6->f0x50_64;
                        if ((v7->f0x134_8 & 8) != 0) {
                            v8 = (struct s_140372e20_34 *)v7->f0x110_64;
                            v9 = 0xffffffff;
                            while (v8 != NULL) {
                                if ((v8->f0x78_32 >> 22) & 1) {
                                    VCALL(v8, 98)(v8, (int32_t)v8->f0x98_32 + *(uint64_u *)(a1->f0x20_64 + 48)) /* likely */;
                                }
                                v10 = v8->f0x98_32;
                                if (v9 == -1) {
                                    v11 = v10;
                                } else {
                                    v11 = v9 <= v10 ? v9 : v10;
                                }
                                v9 = v11;
                                v8 = (struct s_140372e20_34 *)v8->f0xa0_64;
                            }
                            v12 = (struct s_140372e20_32 *)a1->f0x20_64;
                            memset(v9 + v12->f0x30_64, 0, (int64_t)*(int32_u *)(v12->f0x50_64 + 144)) /* likely */;
                        }
                    }
                    v13 = (struct s_140372e20_32 *)a1->f0x20_64;
                    v14 = v13->f0x60_64 + (int64_t)(int32_t)v13->f0x68_32 * 24;
                    v15 = *(ptr_u *)(v14 - 24);
                    v16 = *(uint64_u *)(v14 - 16);
                    v17 = *(uint64_u *)(v14 - 8);
                    v13->f0x68_32 = v13->f0x68_32 - 1;
                    v18 = sub_1402d7bd0(v13->f0x68_32, v13->f0x6c_32, 24);
                    if ((uint32_t)v18 != v13->f0x6c_32) {
                        v13->f0x6c_32 = v18;
                        v19 = v13->f0x60_64;
                        if (v19 != 0 || (int32_t)v18 >= 1) {
                            v13->f0x60_64 = sub_140324c10(v19, (uint32_t)(v18 * 3) << 3, 8) /* likely */;
                        }
                    }
                    *(ptr_u *)(a1->f0x20_64 + 80) = v15;
                    *(uint64_u *)(a1->f0x20_64 + 24) = v16;
                    *(uint64_u *)(a1->f0x20_64 + 40) = v17;
                    *(uint32_u *)(a1->f0x20_64 + 88) = *(uint32_u *)(a1->f0x50_64 + 304) | v15->f0x130_32;
                    *(uint16_u *)(a1->f0x20_64 + 92) = 0;
                    *(uint8_t *)(a1->f0x20_64 + 94) = 1;
                    v20 = *(uint64_u *)(a1->f0x0_64 + 536);
                    shadow_3 = 844;
                    ((fn_t)v20)(a1, sub_1403a9c70(a1, shadow_3, 0), 0, 0) /* likely */;
                    v2 = v2 + 1;
                } while (*(uint32_u *)(a1->f0x20_64 + 104) != 0);
                return;
            }
        }
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_48);
        v21 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 16;
        *(uint32_u *)&local_40[4] = 16;
        v22 = sub_140324c10(0, 32, 8) /* likely */;
        local_48 = v22;
        v23 = *(uint32_u *)local_40;
        if (v23 == 0) {
            v21 = v23;
        } else {
            memcpy(v22, u"<uninitialized>", (int64_t)v23 << 1) /* likely */;
            v21 = *(uint32_u *)local_40;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"%s called PopState() w/o a valid state stack!", v21 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_40 = 0;
    v24 = local_48;
    if (v24 == 0) {
        return;
    }
    sub_140324820(v24) /* likely */;
    return;
}
