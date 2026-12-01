/* sub_1403c3350 @ 0x1403c3350
 * 929 bytes, 31 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c3399 sub_1402edc70
 *   0x1403c33ba sub_140396550
 *   0x1403c33d6 sub_140324960
 *   0x1403c3414 sub_1402d7bd0
 *   0x1403c343c sub_140324c10
 *   0x1403c3461 memset (import)
 *   0x1403c3475 memset (import)
 *   0x1403c3489 memset (import)
 *   0x1403c3497 sub_140331d30
 *   0x1403c34a6 sub_1403b2590
 *   0x1403c34c8 sub_1403adf90
 *   0x1403c34dc sub_1403a68e0
 *   0x1403c34e9 class_141b5d3a0::class_141b5d3a0
 *   0x1403c3502 sub_140393c60
 *   0x1403c350b sub_1403bde70
 *   0x1403c351b sub_1402dceb0
 *   0x1403c354b _wcsicmp (import)
 *   0x1403c358a InitializeCriticalSection (import)
 *   0x1403c359c SetCriticalSectionSpinCount (import)
 *   0x1403c35a9 atexit
 *   0x1403c35c1 TryEnterCriticalSection (import)
 *   0x1403c35d2 EnterCriticalSection (import)
 *   0x1403c35f9 sub_1402d7bd0
 *   0x1403c3621 sub_140324c10
 *   0x1403c363d sub_1403a7690
 *   0x1403c3657 LeaveCriticalSection (import)
 *   0x1403c3670 sub_1403087f0
 *   0x1403c367c sub_140309950
 *   0x1403c36b9 sub_1403b9410
 *   0x1403c36d8 sub_140396550
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b704b0 u"MaxObjectsNotConsideredByGC"
 *   0x141b704f8 u"Core.System"
 *   0x141b70520 u"Presizing for %i objects not considered by GC, pre-allocatin..."
 *   0x141b705d8 u"Transient"
 *   0x141b70600 u"GObjectProvider"
 *   0x141b70630 u"Object subsystem initialized"
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423db5f0 g_1423db5f0 read|write 8
 *   0x1423db628 g_1423db628 write 8
 *   0x1423f1e70 g_1423f1e70 read|write|addr|indexed 8
 *   0x142471e74 g_142471e74 write 4
 *   0x142471e80 g_142471e80 write 4
 *   0x142471ea0 g_142471ea0 arg
 *   0x1424b1ea0 g_1424b1ea0 arg
 *   0x1424f1ea8 g_1424f1ea8 read|write 8
 *   0x1424f1ef8 g_1424f1ef8 read|write 4
 *   0x1424f1efc g_1424f1efc write 4
 *   (11 more)
 * interface:
 *   signature: void sub_1403c3350()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

struct s_1403c3350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c3350_32) == 24, "");

struct s_1403c3350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1403c3350_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c3350_33) == 24, "");

struct s_1403a7690_16; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x1403c3350 sub_1403c3350 (929 bytes)
// likely: that there is no result (heuristic)
void sub_1403c3350(void)
{
    uint64_t v1, v2, v7, v8, v11, v17, v18;
    int32_t v3, v4, v5, v6, v14, v15, v16;
    struct class_141b5d3a0 *v9;
    struct s_1403c3350_32 *v10;
    struct s_1403c3350_33 *v12;
    uint32_t v13;
    struct s_1403a7690_16 *v19;
    void *v20;
    struct s_1403b9410_0 *v21;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint32_u *)&g_142471e80 = 1;
    shadow_0 = 0;
    if (*(uint32_u *)&g_1423c1778 == 0) {
        v1 = 0;
    } else {
        sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"Core.System", u"MaxObjectsNotConsideredByGC", &shadow_0, &g_1423b9700);
        v1 = shadow_0;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"Presizing for %i objects not considered by GC, pre-allocating %i bytes.", v1, 0) /* likely */;
    *(uint32_u *)&g_1424f1ef8 = shadow_0;
    *(uint32_u *)&g_1424f1efc = 0;
    v2 = sub_140324960(0, 8) /* likely */;
    *(uint64_u *)&g_1424f1f00 = v2;
    *(uint64_u *)&g_1424f1f08 = v2;
    v3 = *(uint32_u *)&g_1424f1ef8;
    if (v3 != 0) {
        v4 = *(uint32_u *)&g_1424f1f68;
        v5 = v4 + v3;
        *(uint32_u *)&g_1424f1f68 = v5;
        v6 = *(uint32_u *)&g_1424f1f6c;
        if (v5 <= v6) {
            v7 = *(uint64_u *)&g_1424f1f60;
        } else {
            v8 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
            *(uint32_u *)&g_1424f1f6c = v8;
            v7 = *(uint64_u *)&g_1424f1f60;
            if (v7 != 0 || (int32_t)v8 >= 1) {
                v7 = sub_140324c10(v7, (uint32_t)(v8 << 3), 8) /* likely */;
                *(uint64_u *)&g_1424f1f60 = v7;
            }
        }
        memset(v7 + ((int64_t)v4 << 3), 0, (int64_t)v3 << 3) /* likely */;
    }
    memset(&g_142471ea0, 0, 0x40000) /* likely */;
    memset(&g_1424b1ea0, 0, 0x40000) /* likely */;
    shadow_1 = 0;
    sub_140331d30();
    *(uint32_u *)&g_142471e74 = 1;
    sub_1403b2590();
    sub_1403adf90(shadow_2, u"Transient", 0, 1, 1);
    v9 = (struct class_141b5d3a0 *)sub_1403a68e0(72, 0, *(uint64_u *)shadow_2, 0);
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_1403c3350_32 *)class_141b5d3a0__ctor(v9);
    }
    *(ptr_u *)&g_1424f1ea8 = v10;
    v10->f0x10_64 = v10->f0x10_64 | 0x4000;
    if (*(uint32_u *)sub_140393c60() == 0) {
        sub_1403bde70();
    }
    *(uint32_u *)&shadow_2[4] = 0;
    v11 = ((uint64_t)(uint16_t)sub_1402dceb0(u"GObjectProvider") << 3) + (uint64_t)g_1423f1e70;
    v12 = *(ptr_u *)v11;
    while (v12 != NULL) {
        if ((uint32_t)_wcsicmp((void *)v12 + 24, u"GObjectProvider") /* likely */ == 0) {
            *(uint32_u *)shadow_2 = v12->f0x8_32;
            goto L_b27;
        }
        v12 = (struct s_1403c3350_33 *)v12->f0x10_64;
    }
    v13 = *(uint32_u *)&g_1424f20a0;
    if (((uint8_t)v13 & 1) == 0) {
        *(uint32_u *)&g_1424f20a0 = v13 | 1;
        *(ptr_u *)&g_1424f2070 = (void *)&g_141a68380;
        InitializeCriticalSection(&g_1424f2078) /* likely */;
        SetCriticalSectionSpinCount(&g_1424f2078, 4000) /* likely */;
        atexit(sub_141a032d0);
    }
    shadow_3 = (uint64_t)&g_1424f2070;
    if ((uint32_t)TryEnterCriticalSection(&g_1424f2078) /* likely */ == 0) {
        EnterCriticalSection(&g_1424f2078) /* likely */;
    }
    v14 = *(uint32_u *)&g_1424f1f20;
    v15 = v14 + 1;
    *(uint32_u *)&g_1424f1f20 = v15;
    v16 = *(uint32_u *)&g_1424f1f24;
    if (v15 > v16) {
        v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 8);
        *(uint32_u *)&g_1424f1f24 = v17;
        v18 = *(uint64_u *)&g_1424f1f18;
        if (v18 != 0 || (int32_t)v17 >= 1) {
            *(uint64_u *)&g_1424f1f18 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
        }
    }
    *(uint32_u *)shadow_2 = v14;
    v19 = (struct s_1403a7690_16 *)sub_1403a7690(u"GObjectProvider", (uint32_t)v14, *(uint64_u *)v11);
    *(ptr_u *)v11 = v19;
    v20 = *(ptr_u *)&g_1424f1f18;
    *(ptr_u *)(v20 + ((int64_t)v14 << 3)) = v19;
    LeaveCriticalSection(&g_1424f2078, v20) /* likely */;
L_b27:
    v21 = *(ptr_u *)&g_1423db5f0;
    if (v21 == NULL) {
        *(uint64_u *)&g_1423db5f0 = sub_1403087f0(u"Core");
        sub_140309950();
        v21 = *(ptr_u *)&g_1423db5f0;
    }
    *(uint64_u *)&g_1423db628 = sub_1403b9410(v21, *(uint64_u *)&g_1424f1ea8, *(uint64_u *)shadow_2, 0x400000004000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"Object subsystem initialized") /* likely */;
    return;
}
