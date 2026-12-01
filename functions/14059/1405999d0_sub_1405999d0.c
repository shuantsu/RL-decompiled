/* sub_1405999d0 @ 0x1405999d0
 * 616 bytes, 26 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405999ef QueryPerformanceCounter (import)
 *   0x140599a96 sub_14038f5c0
 *   0x140599b00 class_141b5e8a8::class_141b5e8a8
 *   0x140599b26 sub_1403ad9a0
 *   0x140599b32 sub_1403ae6f0
 *   0x140599b45 sub_140599dc0
 *   0x140599b53 sub_14033a060
 *   0x140599b73 sub_14038e110
 *   0x140599b8c sub_140385810
 *   0x140599bf4 QueryPerformanceCounter (import)
 *   0x140599c0e sub_140385810
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c06b62 u"Texture2D"
 *   0x141c06b78 u"allocating texture memory"
 *   0x141c06bb0 u"kicking off texture allocations"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * interface:
 *   signature: i32@rax sub_1405999d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1405999d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
    uint8_t _pad_0x114[12];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[1484];
    uint32_t f0x6f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405999d0_0) == 1780, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1405999d0 sub_1405999d0 (616 bytes)
// likely: the result (heuristic)
int32_t sub_1405999d0(struct s_1405999d0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v13, v15, v16;
    int32_t v2, v3, v10, v12, v21, v22, v23, v24;
    uint64_t v6, v8, v14, v20;
    void *v9, *v11, *v17;
    struct class_141b5e8a8 *v18;
    struct class_141b5e8a8 *v19;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    QueryPerformanceCounter(&shadow_0) /* likely */;
    if (a1->f0x6f0_32 == 0) {
        v1 = 1;
    } else {
        v2 = a1->f0x120_32;
        shadow_0 = v2;
        v3 = a1->f0x110_32;
        if (v2 == v3) {
            v1 = 1;
        } else {
            if (v2 >= v3) {
                v4 = v3;
            } else {
                v5 = 1;
                v6 = (int64_t)v2 << 6;
                v7 = v2;
                v4 = v3;
                while (v5 != 0) {
                    v8 = v6 + a1->f0x108_64;
                    v9 = (void *)(v8 + 56);
                    v10 = *(uint32_u *)v9;
                    v11 = (void *)(v8 + 32);
                    v12 = *(uint32_u *)v11;
                    if (v10 >= v12) {
                        v13 = v12;
                    } else {
                        v14 = (int64_t)v10 << 2;
                        v15 = v10;
                        v13 = v12;
                        while (v5 != 0) {
                            v16 = *(uint32_u *)(v14 + *(uint64_u *)(v8 + 24));
                            v17 = *(ptr_u *)&g_1424f7a50;
                            if (v17 != NULL) goto continue_b15;
                            v18 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                            shadow_1 = (uint64_t)v18;
                            if (v18 == NULL) {
                                v19 = NULL;
                            } else {
                                v19 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v18, 0, 640, 0, 0, u"Texture2D", u"Engine", u"Engine", 0x408408400004000, sub_140593dd0, AK__TempAlloc__DumpTempAllocsToFile, sub_1405938e0);
                            }
                            *(ptr_u *)&g_1424f7a50 = v19;
                            v20 = *(uint64_u *)&g_142471e78;
                            if (v20 == 0) {
                                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                sub_1403ae6f0();
                                v20 = *(uint64_u *)&g_142471e78;
                                v19 = *(ptr_u *)&g_1424f7a50;
                            }
                            sub_14033a060(sub_140599dc0(), v19, v20);
                            v17 = *(ptr_u *)&g_1424f7a50;
                        continue_b15:
                            sub_14038e110(a1, v17, v16);
                            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
                            v5 = (uint32_t)sub_140385810(a1, 120, 1) == 0;
                            v21 = v15 + 1;
                            v22 = *(uint32_u *)v11;
                            if (v21 >= v22) {
                                v13 = v22;
                                break;
                            }
                            v14 = v14 + 4;
                            v15 = v21;
                            v13 = v22;
                        }
                        v7 = shadow_0;
                    }
                    if (*(uint32_u *)v9 == v13) {
                        a1->f0x120_32 = a1->f0x120_32 + 1;
                    }
                    v23 = v7 + 1;
                    shadow_0 = v23;
                    v24 = a1->f0x110_32;
                    if (v23 >= v24) {
                        v4 = v24;
                        break;
                    }
                    v6 = v6 + 64;
                    v7 = v23;
                    v4 = v24;
                }
            }
            v1 = a1->f0x120_32 == v4;
        }
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    if (v1 != 0) {
        if ((uint32_t)sub_140385810(a1, 176, 1) == 0) {
            return 1;
        }
    }
    return 0;
}
