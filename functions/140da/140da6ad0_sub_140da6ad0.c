/* sub_140da6ad0 @ 0x140da6ad0
 * 816 bytes, 17 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da6b00 sub_1403a6150
 *   0x140da6b1b sub_14038f660
 *   0x140da6b4a class_141a8bc00::class_141a8bc00
 *   0x140da6b67 sub_1403a6150
 *   0x140da6b82 sub_14038f660
 *   0x140da6baa class_141a8bc00::class_141a8bc00
 *   0x140da6bc7 sub_1403a6150
 *   0x140da6be2 sub_14038f660
 *   0x140da6c0a class_141a8bc00::class_141a8bc00
 *   0x140da6c27 sub_1403a6150
 *   0x140da6c4d sub_1403cecd0
 *   0x140da6c59 sub_1403d4c90
 *   0x140da6c91 sub_1403b7ad0
 *   0x140da6cb9 class_141a8bc00::class_141a8bc00
 *   0x140da6cdd sub_1403a6150
 *   0x140da6cf8 sub_14038f660
 *   0x140da6d20 class_141a8bc00::class_141a8bc00
 *   0x140da6d3d sub_1403a6150
 *   0x140da6d63 sub_1403ce9b0
 *   0x140da6d6f sub_1403d4ab0
 *   0x140da6da4 sub_1403b7ad0
 *   0x140da6dcc class_141a8bc00::class_141a8bc00
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e2ff30 u"MaxNumMemoryPools"
 *   0x141e2ff58 u"Memory"
 *   0x141e2ff68 u"DefaultMemoryPoolKB"
 *   0x141e2ff90 u"Memory"
 *   0x141e2ffa0 u"DefaultEngineMemoryPoolKB"
 *   0x141e2ffd8 u"Memory"
 *   0x141e2ffe8 u"LowMemoryThreshold"
 *   0x141e30010 u"Memory"
 *   0x141e30020 u"WwiseBusSendBufferSamples"
 *   0x141e30058 u"Memory"
 *   0x141e30068 u"DebugRecordWwiseBusSends"
 *   0x141e300a0 u"Memory"
 * globals:
 *   0x141a8c1a8 g_141a8c1a8 addr|stored
 *   0x141b698d0 g_141b698d0 stored
 *   0x141b69c40 g_141b69c40 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f21b8 g_1424f21b8 read|write 8
 *   0x1424f21c0 g_1424f21c0 read|write 8
 * interface:
 *   signature: i64@rax sub_140da6ad0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da6ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6ad0_0) == 88, "");

struct s_140da6ad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6ad0_32) == 8, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b698d0; /* likely: a class, its layout is in types.h */

struct s_140da6ad0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6ad0_33) == 8, "");

struct s_140da6ad0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6ad0_34) == 8, "");

struct s_140da6ad0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6ad0_35) == 8, "");

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141b69c40; /* likely: a class, its layout is in types.h */

struct s_140da6ad0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6ad0_36) == 8, "");

struct s_140da6ad0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6ad0_37) == 8, "");

struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

// 0x140da6ad0 sub_140da6ad0 (816 bytes)
// likely: the result (heuristic)
uint64_t sub_140da6ad0(struct s_140da6ad0_0 *a1)
{
    struct s_140da6ad0_32 *v1;
    struct class_141b698d0 *v2;
    struct s_140da6ad0_33 *v3;
    struct class_141b698d0 *v4;
    struct s_140da6ad0_34 *v5;
    struct class_141b698d0 *v6;
    struct s_140da6ad0_35 *v7;
    struct s_1403b7ad0_0 *v8;
    struct s_1403b7ad0_1 *v9, *v17;
    uint64_t v10, v11, v18, v19;
    struct class_141b69c40 *v12;
    struct s_140da6ad0_36 *v13;
    struct class_141b698d0 *v14;
    struct s_140da6ad0_37 *v15;
    struct s_1403b7ad0_0 *v16;
    struct class_141a8c1a8 *v20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140da6ad0_32 *)sub_1403a6150(shadow_0, u"MaxNumMemoryPools", 1);
    v2 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v1->f0x0_64, 0x400000000);
    if (v2 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v2, 0, 136, u"Memory", 0x4000);
        v2->vt = (void *)&g_141b698d0;
    }
    v3 = (struct s_140da6ad0_33 *)sub_1403a6150(shadow_0, u"DefaultMemoryPoolKB", 1);
    v4 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v3->f0x0_64, 0x400000000);
    if (v4 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v4, 0, 140, u"Memory", 0x4000);
        v4->vt = (void *)&g_141b698d0;
    }
    v5 = (struct s_140da6ad0_34 *)sub_1403a6150(shadow_0, u"DefaultEngineMemoryPoolKB", 1);
    v6 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v5->f0x0_64, 0x400000000);
    if (v6 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v6, 0, 144, u"Memory", 0x4000);
        v6->vt = (void *)&g_141b698d0;
    }
    v7 = (struct s_140da6ad0_35 *)sub_1403a6150(shadow_0, u"LowMemoryThreshold", 1);
    v8 = *(ptr_u *)&g_1424f21c0;
    v9 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    v10 = *(uint64_u *)&g_1423b8e68;
    v11 = v7->f0x0_64;
    if (v8 == NULL) {
        *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
        sub_1403d4c90();
        v8 = *(ptr_u *)&g_1424f21c0;
    }
    v12 = (struct class_141b69c40 *)sub_1403b7ad0(v8, v9, v11, 0x400000000, 0, v10, 0, 0, 0);
    if (v12 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v12, 0, 156, u"Memory", 0x4000);
        v12->vt = (void *)&g_141b69c40;
    }
    v13 = (struct s_140da6ad0_36 *)sub_1403a6150(shadow_0, u"WwiseBusSendBufferSamples", 1);
    v14 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v13->f0x0_64, 0x400000000);
    if (v14 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v14, 0, 148, u"Memory", 0x4000);
        v14->vt = (void *)&g_141b698d0;
    }
    v15 = (struct s_140da6ad0_37 *)sub_1403a6150(shadow_0, u"DebugRecordWwiseBusSends", 1);
    v16 = *(ptr_u *)&g_1424f21b8;
    v17 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    v18 = *(uint64_u *)&g_1423b8e68;
    v19 = v15->f0x0_64;
    if (v16 == NULL) {
        *(uint64_u *)&g_1424f21b8 = sub_1403ce9b0(u"Core");
        sub_1403d4ab0();
        v16 = *(ptr_u *)&g_1424f21b8;
    }
    v20 = (struct class_141a8c1a8 *)sub_1403b7ad0(v16, v17, v19, 0x400000000, 0, v18, 0, 0, 0);
    if (v20 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v20, 0, 152, u"Memory", 0x4000);
        v20->f0xc8_64 = 1;
        v20->vt = (void *)&g_141a8c1a8;
        v20 = (struct class_141a8c1a8 *)&g_141a8c1a8;
    }
    return (uint64_t)v20;
}
