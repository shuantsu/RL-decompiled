/* sub_140d2fc70 @ 0x140d2fc70
 * 716 bytes, 33 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2fcbe SteamGameServer_GetSteamID (import)
 *   0x140d2fcd3 sub_140398300
 *   0x140d2fd01 (indirect)
 *   0x140d2fd16 (indirect)
 *   0x140d2fd86 memmove (import)
 *   0x140d2fda3 sub_1402d7bd0
 *   0x140d2fdd2 sub_140324c10
 *   0x140d2fe12 class_141d66400::class_141d66400
 *   0x140d2fe38 (indirect)
 *   0x140d2fe45 sub_14038f7b0
 *   0x140d2fe5f (indirect)
 *   0x140d2fe7b sub_140324820
 *   0x140d2fe8c (indirect)
 *   0x140d2fe9f (indirect)
 *   0x140d2febe sub_140324820
 *   0x140d2fee3 sub_140396550
 *   0x140d2ff13 sub_140324c10
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e13248 u"%I64u"
 *   0x141e13258 u"Steam redirect started"
 *   0x141e132b0 u"UIpNetDriverSteamworks: Warning: Not all 'PendingRedirects' ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140d2fc70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2fc70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2fc70_0) == 824, "");

struct s_140d2fc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* struct s_140d2fc70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2fc70_32) == 424, "");

struct s_140d2fc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2fc70_33) == 204, "");

struct s_140d2fc70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4092];
    uint64_t f0x10c8_64; /* struct s_140d2fc70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2fc70_34) == 4304, "");

struct s_140d2fc70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2fc70_35) == 105, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d2fc70 sub_140d2fc70 (716 bytes)
// likely: that there is no result (heuristic)
void sub_140d2fc70(struct s_140d2fc70_0 *a1)
{
    struct s_140d2fc70_32 *v1;
    struct s_140d2fc70_33 *v2;
    int32_t v3, v12, v13, v20;
    int64_t v4;
    struct s_140d2fc70_34 *v5;
    uint32_t v6, v8;
    uint64_t v7, v11, v14, v15, v18, v19, v21;
    void *v9, *v10;
    struct s_140d2fc70_35 *v16, *v17;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        v2 = (struct s_140d2fc70_33 *)v1->f0x1a0_64;
        if (v2 != NULL) {
            if ((int32_t)a1->f0x330_32 >= 1) {
                sub_140398300(&local_108, u"%I64u", SteamGameServer_GetSteamID() /* likely */) /* likely */;
                v3 = v2->f0xc8_32 - 1;
                if (v3 >= 0) {
                    v4 = v3;
                    do {
                        v5 = *(ptr_u *)(v2->f0xc0_64 + (v4 << 3));
                        v6 = (uint32_t)VCALL(v5, 90)(v5) /* likely */;
                        v7 = VCALL(v5, 92)(v5) /* likely */;
                        if ((int32_t)a1->f0x330_32 < 1) {
                            v8 = 0;
                        } else {
                            v9 = (void *)a1->f0x328_64;
                            v10 = v9 + 16;
                            v11 = 0;
                            while (*(uint32_u *)(v10 - 4) != v6 || *(uint32_u *)v10 != (uint32_t)v7) {
                                v12 = (uint32_t)v11 + 1;
                                if (v12 >= (int32_t)a1->f0x330_32) {
                                    v8 = 0;
                                    goto L_b18;
                                }
                                v10 = v10 + 20;
                                v11 = (uint32_t)v12;
                            }
                            v13 = ~(uint32_t)v11 + a1->f0x330_32;
                            if (v13 != 0) {
                                memmove(v9 + (int64_t)(int32_t)v11 * 20, v9 + (int64_t)(int32_t)(v11 + 1) * 20, (int64_t)v13 * 20, v11) /* likely */;
                            }
                            a1->f0x330_32 = a1->f0x330_32 - 1;
                            v14 = sub_1402d7bd0(a1->f0x330_32, a1->f0x334_32, 20);
                            if ((uint32_t)v14 != a1->f0x334_32) {
                                a1->f0x334_32 = v14;
                                v15 = a1->f0x328_64;
                                if (v15 != 0 || (int32_t)v14 >= 1) {
                                    a1->f0x328_64 = sub_140324c10(v15, (uint32_t)(v14 * 5) << 2, 8) /* likely */;
                                }
                            }
                            v8 = 1;
                        }
                    L_b18:
                        if (v5->f0xc8_32 == 1 || v8 == 0) goto continue_b25;
                        v16 = (struct s_140d2fc70_35 *)v5->f0x10c8_64;
                        if (v16 != NULL && (v16->f0x68_8 & 2) == 0) {
                            class_141d66400__ctor((struct class_141d66400 *)&local_f8, v16, 0);
                            shadow_0 = 30;
                            VCALL(&local_f8, 1)(&local_f8, &shadow_0, 1) /* likely */;
                            sub_14038f7b0(&local_f8, &local_108);
                            v17 = (struct s_140d2fc70_35 *)v5->f0x10c8_64;
                            VCALL(v17, 85)(v17, &local_f8, 1) /* likely */;
                            local_60 = 0;
                            v18 = local_68;
                            if (v18 != 0) {
                                sub_140324820(v18) /* likely */;
                            }
                        }
                        VCALL(v5, 85)(v5, 0, 0) /* likely */;
                        VCALL(v5, 93)(v5, u"Steam redirect started") /* likely */;
                    continue_b25:
                        v4 = v4 - 1;
                    } while (v4 > -1);
                }
                local_100 = 0;
                v19 = local_108;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                }
            }
        }
    }
    v20 = a1->f0x330_32;
    if (v20 >= 1) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"UIpNetDriverSteamworks: Warning: Not all 'PendingRedirects' were processed, %i remaining", (uint32_t)v20) /* likely */;
        a1->f0x330_32 = 0;
        if (a1->f0x334_32 != 0) {
            a1->f0x334_32 = 0;
            v21 = a1->f0x328_64;
            if (v21 != 0) {
                a1->f0x328_64 = sub_140324c10(v21, 0, 8) /* likely */;
            }
        }
    }
    return;
}
