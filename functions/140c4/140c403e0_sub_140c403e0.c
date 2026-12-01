/* sub_140c403e0 @ 0x140c403e0
 * 592 bytes, 17 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c40445 sub_14038f5c0
 *   0x140c404c0 class_141b5e8a8::class_141b5e8a8
 *   0x140c404e7 sub_1403ad9a0
 *   0x140c404f3 sub_1403ae6f0
 *   0x140c40515 sub_1403ad9a0
 *   0x140c40521 sub_1403ae6f0
 *   0x140c40533 sub_14033a060
 *   0x140c40541 sub_1403ada40
 *   0x140c4056d sub_1403b9410
 *   0x140c405a4 sub_1402d3fe0
 *   0x140c405cb sub_140c3c7c0
 *   0x140c405e2 (indirect)
 *   0x140c405fd sub_140301860
 *   0x140c40612 sub_14030ad50
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d7b79a u"AvatarDownload"
 *   0x141d84450 u"IpDrv"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x14250ada0 g_14250ada0 read|write 8
 * interface:
 *   signature: void sub_140c403e0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c403e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c403e0_3) == 16, "");

struct s_140c403e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c403e0_0) == 120, "");

struct s_140c403e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140c403e0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c403e0_1) == 12, "");

struct s_140c403e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c403e0_32) == 66, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140c403e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
    uint8_t _pad_0xa2[22];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c403e0_33) == 185, "");

// 0x140c403e0 sub_140c403e0 (592 bytes)
// likely: that there is no result (heuristic)
void sub_140c403e0(struct s_140c403e0_0 *a1, struct s_140c403e0_1 *a2, uint8_t a3, struct s_140c403e0_3 *a4)
{
    struct s_140c403e0_32 *v1;
    void *v2, *v6, *v7, *v10;
    struct s_1403b9410_0 *v3;
    struct class_141b5e8a8 *v4;
    struct class_141b5e8a8 *v5;
    struct s_1403b9410_1 *v8;
    struct s_140c403e0_33 *v9;

    v1 = (struct s_140c403e0_32 *)a2->f0x0_64;
    v2 = (void *)v1 + (int64_t)(int32_t)a2->f0x8_32 * 72;
    if (v1 == v2) {
        sub_14030ad50(a4);
        return;
    }
    do {
        v3 = *(ptr_u *)&g_14250ada0;
        if (v3 == NULL) {
            v4 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v4, 0, 232, 0, 0, u"AvatarDownload", u"IpDrv", u"Engine", 0x408408400004000, class_141d846d8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_14250ada0 = v5;
            v6 = *(ptr_u *)&g_142471e78;
            if (v6 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v6 = *(ptr_u *)&g_142471e78;
                v5 = *(ptr_u *)&g_14250ada0;
            }
            if (v6 != NULL) {
                v7 = v6;
            } else {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v7 = *(ptr_u *)&g_142471e78;
            }
            sub_14033a060(v7, v5, v6);
            v3 = *(ptr_u *)&g_14250ada0;
        }
        v8 = (struct s_1403b9410_1 *)sub_1403ada40();
        v9 = (struct s_140c403e0_33 *)sub_1403b9410(v3, v8, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        v9->f0x60_64 = v1->f0x0_64;
        *(uint128_u *)((void *)v9 + 104) = *(uint128_u *)((void *)v1 + 8);
        *(uint128_u *)((void *)v9 + 120) = *(uint128_u *)((void *)v1 + 24);
        v9->f0x88_64 = v1->f0x28_64;
        sub_1402d3fe0((void *)v9 + 144, (void *)v1 + 48);
        v9->f0xa0_8 = v1->f0x40_8;
        v9->f0xa1_8 = v1->f0x41_8;
        v9->f0xb8_8 = a3;
        sub_140c3c7c0(a1->f0x70_64, v9);
        if (a4->f0x8_64 == 0) goto continue_b15;
        v10 = (void *)a4->f0x0_64;
        if (v10 == NULL) goto continue_b15;
        if ((uint32_t)VCALL(v10, 14)(v10) /* likely */ == 0) {
            sub_140301860((void *)v9 + 200, a4->f0x0_64, a4->f0x8_64, 1);
        }
    continue_b15:
        v1 = (void *)v1 + 72;
    } while (v1 != v2);
    sub_14030ad50(a4);
    return;
}
