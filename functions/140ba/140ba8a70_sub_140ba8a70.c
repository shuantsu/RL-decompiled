/* sub_140ba8a70 @ 0x140ba8a70
 * 688 bytes, 26 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba8abf sub_1402d7bd0
 *   0x140ba8adf sub_140324c10
 *   0x140ba8b0d sub_14038f5c0
 *   0x140ba8b85 class_141b5e8a8::class_141b5e8a8
 *   0x140ba8bac sub_1403ad9a0
 *   0x140ba8bb8 sub_1403ae6f0
 *   0x140ba8bcb sub_1406c37c0
 *   0x140ba8bd9 sub_14033a060
 *   0x140ba8c17 sub_140324c10
 *   0x140ba8c34 memcpy (import)
 *   0x140ba8c62 sub_140324c10
 *   0x140ba8c7f memcpy (import)
 *   0x140ba8c99 sub_1403ada40
 *   0x140ba8cc5 sub_1403b9410
 *   0x140ba8d03 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d62232 u"ChannelDownload"
 *   0x141d65920 u"Engine.UChannelDownload"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d65950 g_141d65950 addr|arg
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x14250a6a8 g_14250a6a8 read|write 8
 * interface:
 *   signature: void sub_140ba8a70(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba8a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45400];
    uint64_t f0xb158_64; /* pointer */
    uint64_t f0xb160_64; /* struct s_140ba8a70_32 * */
    uint32_t f0xb168_32;
    uint32_t f0xb16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba8a70_0) == 45424, "");

struct s_140ba8a70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1403b9410_0 * */
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba8a70_32) == 44, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140ba8a70 sub_140ba8a70 (688 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140ba8a70(struct s_140ba8a70_0 *a1, uint32_t a2)
{
    int32_t v1, v12, v16;
    uint64_t v2, v3, v5, v8, v10, v11, v14, v15, v20, v23;
    struct s_140ba8a70_32 *v4, *v9, *v13, *v21;
    struct class_141b5e8a8 *v6;
    struct class_141b5e8a8 *v7;
    struct s_1403b9410_0 *v17;
    struct s_1403b9410_1 *v18;
    void *v19;
    uint32_t v22;

    if (a1->f0xb168_32 == 0) {
        a1->f0xb168_32 = 1;
        v1 = a1->f0xb16c_32;
        if (v1 <= 0) {
            v2 = sub_1402d7bd0(1, (uint32_t)v1, 48);
            a1->f0xb16c_32 = v2;
            v3 = a1->f0xb160_64;
            if (v3 != 0 || (int32_t)v2 >= 1) {
                a1->f0xb160_64 = sub_140324c10(v3, (uint32_t)(v2 * 3) << 4, 8) /* likely */;
            }
        }
        v4 = (struct s_140ba8a70_32 *)a1->f0xb160_64;
        *(uint128_u *)v4 = 0;
        *(uint128_u *)&v4->f0x10_32 = 0;
        *(uint128_u *)&v4->f0x20_32 = 0;
        v5 = *(uint64_u *)&g_14250a6a8;
        if (v5 == 0) {
            v6 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v6, 0, 2744, 0x1000000c, 0, u"ChannelDownload", u"Engine", u"Engine", 0x408408400004000, class_141d66858__ctor, sub_140bb2660, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_14250a6a8 = v7;
            v8 = *(uint64_u *)&g_142471e78;
            if (v8 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v8 = *(uint64_u *)&g_142471e78;
                v7 = *(ptr_u *)&g_14250a6a8;
            }
            sub_14033a060(sub_1406c37c0(), v7, v8);
            v5 = *(uint64_u *)&g_14250a6a8;
        }
        *(uint64_u *)a1->f0xb160_64 = v5;
        v9 = (struct s_140ba8a70_32 *)a1->f0xb160_64;
        v10 = v9->f0x8_64;
        if (v10 != (uint64_t)u"Engine.UChannelDownload") {
            v9->f0x14_32 = 24;
            v9->f0x10_32 = 24;
            v11 = sub_140324c10(v10, 48, 8) /* likely */;
            v9->f0x8_64 = v11;
            v12 = v9->f0x10_32;
            if (v12 != 0) {
                memcpy(v11, u"Engine.UChannelDownload", (int64_t)v12 << 1) /* likely */;
            }
        }
        v13 = (struct s_140ba8a70_32 *)a1->f0xb160_64;
        v14 = v13->f0x18_64;
        if (v14 != (uint64_t)&g_141d65950) {
            v13->f0x20_64 = 0;
            if (v14 != 0) {
                v15 = sub_140324c10(v14, 0, 8) /* likely */;
                v13->f0x18_64 = v15;
            } else {
                v15 = 0;
            }
            v16 = v13->f0x20_32;
            if (v16 != 0) {
                memcpy(v15, &g_141d65950, (int64_t)v16 << 1) /* likely */;
            }
        }
        *(uint32_u *)(a1->f0xb160_64 + 40) = 0;
    }
    v17 = *(ptr_u *)a1->f0xb160_64;
    v18 = (struct s_1403b9410_1 *)sub_1403ada40();
    v19 = (void *)sub_1403b9410(v17, v18, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    a1->f0xb158_64 = (uint64_t)v19;
    v20 = *(uint64_u *)(*(uint64_u *)v19 + 632);
    v21 = (struct s_140ba8a70_32 *)a1->f0xb160_64;
    v22 = v21->f0x28_32;
    if (v21->f0x20_32 == 0) {
        v23 = (uint64_t)&g_141a682c0;
    } else {
        v23 = v21->f0x18_64;
    }
    ((fn_t)v20)(v19, a1, a2, v23, v22) /* likely */;
    return;
}
