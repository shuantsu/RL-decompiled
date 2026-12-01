/* sub_140dd5cd0 @ 0x140dd5cd0
 * 690 bytes, 22 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd5d4e sub_140396550
 *   0x140dd5d83 memmove (import)
 *   0x140dd5d97 sub_1402d7bd0
 *   0x140dd5dbc sub_140324c10
 *   0x140dd5de2 sub_14038f5c0
 *   0x140dd5e42 class_141b5e8a8::class_141b5e8a8
 *   0x140dd5e69 sub_1403ad9a0
 *   0x140dd5e75 sub_1403ae6f0
 *   0x140dd5e97 sub_1406b8d40
 *   0x140dd5ea3 sub_1406bc930
 *   0x140dd5eb5 sub_14033a060
 *   0x140dd5ec8 sub_1403ada40
 *   0x140dd5ef9 sub_1403b9410
 *   0x140dd5f4d (indirect)
 *   0x140dd5f56 sub_1403b2ec0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d8c360 u"Response is ready: %p"
 *   0x141e4464a u"HttpResponseWindows"
 *   0x141e45ab8 u"WinDrv"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fb800 g_1424fb800 read|write 8
 *   0x1424fc1c8 g_1424fc1c8 read 8
 *   0x142510cc0 g_142510cc0 read|write 8
 * interface:
 *   signature: void sub_140dd5cd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd5cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd5cd0_0) == 24, "");

struct s_140dd5cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd5cd0_32) == 17, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140dd5cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd5cd0_33) == 104, "");

// 0x140dd5cd0 sub_140dd5cd0 (690 bytes)
// likely: that there is no result (heuristic)
void sub_140dd5cd0(struct s_140dd5cd0_0 *a1)
{
    uint64_t v1, v2, v8, v12, v17;
    struct s_140dd5cd0_32 *v3;
    void *v4, *v5, *v13;
    int32_t v6, v7;
    struct s_1403b9410_0 *v9;
    struct class_141b5e8a8 *v10;
    struct class_141b5e8a8 *v11;
    struct s_1403b9410_1 *v14;
    struct s_140dd5cd0_33 *v15;
    uint128_t v16;
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = 0;
    for (;;) {
        if ((int32_t)v1 < 0) break;
        if ((int32_t)v1 >= (int32_t)a1->f0x10_32) break;
        v2 = (int64_t)(int32_t)v1 << 4;
        v3 = *(ptr_u *)(a1->f0x8_64 + v2 + 8);
        if (v3->f0x10_8 == 0) {
            v1 = (uint32_t)v1 + 1;
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"Response is ready: %p", v3) /* likely */;
            v4 = (void *)a1->f0x8_64;
            v5 = v4 + v2;
            *(uint128_u *)local_58 = *(uint128_u *)v5;
            v6 = ~(uint32_t)v1 + a1->f0x10_32;
            if (v6 != 0) {
                memmove(v5, v4 + ((int64_t)(int32_t)(v1 + 1) << 4), (int64_t)v6 << 4, v4) /* likely */;
            }
            a1->f0x10_32 = a1->f0x10_32 - 1;
            v7 = (uint32_t)sub_1402d7bd0(a1->f0x10_32, a1->f0x14_32, 16);
            if ((uint32_t)v7 != a1->f0x14_32) {
                a1->f0x14_32 = v7;
                v8 = a1->f0x8_64;
                if (v8 != 0 || v7 >= 1) {
                    a1->f0x8_64 = sub_140324c10(v8, (uint32_t)(v7 << 4), 8) /* likely */;
                }
            }
            shadow_0 = 0;
            v9 = *(ptr_u *)&g_142510cc0;
            if (v9 == NULL) {
                v10 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                shadow_2 = (uint64_t)v10;
                if (v10 == NULL) {
                    v11 = NULL;
                } else {
                    v11 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v10, 0, 120, 0, 0, u"HttpResponseWindows", u"WinDrv", u"Engine", 0x408408400004000, class_141e46070__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_142510cc0 = v11;
                v12 = *(uint64_u *)&g_142471e78;
                if (v12 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v12 = *(uint64_u *)&g_142471e78;
                    v11 = *(ptr_u *)&g_142510cc0;
                }
                v13 = *(ptr_u *)&g_1424fb800;
                if (v13 == NULL) {
                    *(uint64_u *)&g_1424fb800 = sub_1406b8d40(u"Engine");
                    sub_1406bc930();
                    v13 = *(ptr_u *)&g_1424fb800;
                }
                sub_14033a060(v13, v11, v12);
                v9 = *(ptr_u *)&g_142510cc0;
            }
            v14 = (struct s_1403b9410_1 *)sub_1403ada40();
            v15 = (struct s_140dd5cd0_33 *)sub_1403b9410(v9, v14, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v16 = *(uint128_u *)local_58;
            v17 = v_shuffle8x16(v16, v16, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v15->f0x60_64 = v17;
            *(uint64_u *)local_58 = v16;
            *(ptr_u *)&local_58[8] = v15;
            local_48 = *(uint8_t *)(v17 + 17) != 0;
            VCALL((uint64_t)v16, 69)((uint64_t)v16, *(uint64_u *)&g_1424fc1c8, (uint64_t)v16 + 96, local_58, 0) /* likely */;
            sub_1403b2ec0((uint64_t)v16);
        }
    }
    return;
}
