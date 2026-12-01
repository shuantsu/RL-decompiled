/* sub_140d41f80 @ 0x140d41f80
 * 893 bytes, 38 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d41fe4 sub_14038f5c0
 *   0x140d41ffd class_141c070c0::class_141c070c0
 *   0x140d42039 memset (import)
 *   0x140d420ee DiscordCreate (import)
 *   0x140d42104 (indirect)
 *   0x140d42122 sub_140396550
 *   0x140d42158 memset (import)
 *   0x140d42171 sub_14038e7a0
 *   0x140d42189 strcpy_s (import)
 *   0x140d421a9 sub_14038f780
 *   0x140d421c7 (indirect)
 *   0x140d4220d sub_140396550
 *   0x140d42236 sub_14038e7a0
 *   0x140d42251 (indirect)
 *   0x140d4226d sub_14038f780
 *   0x140d42297 sub_14038e7a0
 *   0x140d422b2 (indirect)
 *   0x140d422d7 sub_14038f780
 *   0x140d422e6 __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0fd30 u"DiscordCreate FAILED= %i"
 *   0x141e13630 u"Set rich presence to: %s data: %s"
 *   0x141e13674 "status"
 *   0x141e13680 "gamedata"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e19e90 g_141e19e90 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: void sub_140d41f80(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d41f80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d41f80_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41f80_3) == 12, "");

struct s_140d41f80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41f80_2) == 12, "");

struct s_140d41f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64; /* struct class_2545 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41f80_0) == 1008, "");

struct s_140d41f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41f80_32) == 116, "");

struct class_141e19e90; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140d41f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41f80_33) == 56, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d41f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41f80_34) == 136, "");

struct s_140d41f80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41f80_35) == 24, "");

struct s_140d41f80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41f80_36) == 352, "");

struct s_140d41f80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41f80_37) == 136, "");

struct s_140d41f80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41f80_38) == 352, "");

struct s_140d41f80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41f80_39) == 136, "");

// 0x140d41f80 sub_140d41f80 (893 bytes)
// likely: that there is no result (heuristic)
void sub_140d41f80(struct s_140d41f80_0 *a1, uint64_t a2, struct s_140d41f80_2 *a3, struct s_140d41f80_3 *a4)
{
    struct class_141e19e90 *v1;
    uint64_t v2, v8, v9, v10, v14;
    struct s_140d41f80_33 *v3;
    void *v4, *v6, *v11, *v13, *v15, *v17;
    struct s_140d41f80_34 *v5;
    struct s_140d41f80_35 *v7;
    struct s_140d41f80_37 *v12;
    struct s_140d41f80_39 *v16;
    uint64_t local_7d8;
    uint128_t local_7d0;
    uint128_t local_7c0;
    uint8_t local_7a8[128];
    uint64_t local_728;
    uint8_t local_718[128];
    uint64_t local_698;
    uint8_t local_688[128];
    uint64_t local_608;
    uint64_t local_5f8;
    uint64_t local_5f0;
    uint32_t local_5d0;
    uint32_t local_5c0;
    uint32_t local_5b0;
    uint64_t local_5a8;
    uint32_t local_5a0;
    uint32_t local_590;
    uint32_t local_580;
    uint32_t local_570;
    uint8_t local_568[8];
    uint32_t local_560;
    uint32_t local_550;
    uint32_t local_540;
    uint32_t local_530;
    uint32_t local_520;

    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x20000000) != 0) {
        v1 = (struct class_141e19e90 *)a1->f0x3e8_64;
        if (v1 == NULL) {
            v1 = (struct class_141e19e90 *)sub_14038f5c0(24) /* likely */;
            local_7d8 = (uint64_t)v1;
            if (v1 != NULL) {
                class_141c070c0__ctor((struct class_141c070c0 *)v1);
                v1->vt = (void *)&g_141e19e90;
                v1->f0x8_64 = 0;
                v1->f0x10_64 = 0;
                local_7d0 = 0;
                local_7c0 = 0;
                memset(&local_5f8, 0, 224) /* likely */;
                local_5d0 = 1;
                local_5c0 = 1;
                local_5b0 = 1;
                local_5a0 = 1;
                local_590 = 1;
                local_580 = 1;
                local_570 = 1;
                local_560 = 1;
                local_550 = 1;
                local_540 = 1;
                local_530 = 1;
                local_520 = 1;
                local_5f8 = 0x4f3e28ab9820000;
                local_5f0 = 1;
                local_5a8 = (uint64_t)&local_7d0;
                v2 = DiscordCreate(2, &local_5f8, (void *)v1 + 8) /* likely */;
                v3 = (struct s_140d41f80_33 *)v1->f0x8_64;
                if (v3 == NULL || (uint32_t)v2 != 0) {
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 849, u"DiscordCreate FAILED= %i", (uint32_t)v2) /* likely */;
                } else {
                    v1->f0x10_64 = ((fn_t)v3->f0x30_64)(v3) /* likely */;
                }
            }
            a1->f0x3e8_64 = (uint64_t)v1;
        }
        if (v1->f0x8_64 != 0) {
            if (v1->f0x10_64 != 0) {
                memset(&local_5f8, 0, 1456) /* likely */;
                if (a3->f0x8_32 == 0) {
                    v4 = (void *)&g_141a682c0;
                } else {
                    v4 = (void *)a3->f0x0_64;
                }
                v5 = (struct s_140d41f80_34 *)sub_14038e7a0(local_7a8, v4);
                strcpy_s(local_568, 128, v5->f0x80_64) /* likely */;
                v6 = (void *)local_728;
                if (v6 != NULL) {
                    *(uint8_t *)v6 = 0;
                    if (local_728 != (uint64_t)local_7a8) {
                        sub_14038f780();
                    }
                }
                v7 = (struct s_140d41f80_35 *)v1->f0x10_64;
                ((fn_t)v7->f0x10_64)(v7, &local_5f8, v1, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
            }
        }
    }
    if (*(uint64_u *)&g_14250dd38 == 0) {
        return;
    }
    if (a4->f0x8_32 == 0) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = a4->f0x0_64;
    }
    if (a3->f0x8_32 == 0) {
        v9 = (uint64_t)&g_141a682c0;
    } else {
        v9 = a3->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Set rich presence to: %s data: %s", v9, v8) /* likely */;
    v10 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd38 + 344);
    if (a3->f0x8_32 == 0) {
        v11 = (void *)&g_141a682c0;
    } else {
        v11 = (void *)a3->f0x0_64;
    }
    v12 = (struct s_140d41f80_37 *)sub_14038e7a0(local_718, v11);
    ((fn_t)v10)(*(uint64_u *)&g_14250dd38, "status", v12->f0x80_64) /* likely */;
    v13 = (void *)local_698;
    if (v13 != NULL) {
        *(uint8_t *)v13 = 0;
        if (local_698 != (uint64_t)local_718) {
            sub_14038f780();
        }
    }
    v14 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd38 + 344);
    if (a4->f0x8_32 == 0) {
        v15 = (void *)&g_141a682c0;
    } else {
        v15 = (void *)a4->f0x0_64;
    }
    v16 = (struct s_140d41f80_39 *)sub_14038e7a0(local_688, v15);
    ((fn_t)v14)(*(uint64_u *)&g_14250dd38, "gamedata", v16->f0x80_64) /* likely */;
    v17 = (void *)local_608;
    if (v17 != NULL) {
        *(uint8_t *)v17 = 0;
        if (local_608 != (uint64_t)local_688) {
            sub_14038f780();
        }
    }
    return;
}
