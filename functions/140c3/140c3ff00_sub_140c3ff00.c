/* sub_140c3ff00 @ 0x140c3ff00
 * 834 bytes, 17 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3ff30 sub_1403a6150
 *   0x140c3ff4b sub_140313df0
 *   0x140c3ff7a class_141a8bc00::class_141a8bc00
 *   0x140c3ff97 sub_1403a6150
 *   0x140c3ffbd sub_1403ced70
 *   0x140c3ffc9 sub_1403d4cf0
 *   0x140c40001 sub_1403b7ad0
 *   0x140c40029 class_141a8bc00::class_141a8bc00
 *   0x140c4004d sub_1403a6150
 *   0x140c40068 sub_140313df0
 *   0x140c40090 class_141a8bc00::class_141a8bc00
 *   0x140c400ad sub_1403a6150
 *   0x140c400c8 sub_1402e2ad0
 *   0x140c400f7 class_141a8bc00::class_141a8bc00
 *   0x140c4011f sub_1403a6150
 *   0x140c4013a sub_1402e2ad0
 *   0x140c40162 class_141a8bc00::class_141a8bc00
 *   0x140c4018a sub_1403a6150
 *   0x140c401b0 sub_1403cecd0
 *   0x140c401bc sub_1403d4c90
 *   0x140c401f1 sub_1403b7ad0
 *   0x140c40219 class_141a8bc00::class_141a8bc00
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141d7c950 u"ProxyServerHost"
 *   0x141d7c970 u"Settings"
 *   0x141d7c988 u"ProxyServerPort"
 *   0x141d7c9a8 u"Settings"
 *   0x141d7c9c0 u"RedirectToURL"
 *   0x141d7c9e0 u"Settings"
 *   0x141d7c9f8 u"UseCompression"
 *   0x141d7ca18 u"Settings"
 *   0x141d7ca30 u"MaxRedirection"
 *   0x141d7ca50 u"Settings"
 *   0x141d7ca68 u"ConnectionTimeout"
 *   0x141d7ca90 u"Settings"
 * globals:
 *   0x141a8c1a8 g_141a8c1a8 stored
 *   0x141b54c48 g_141b54c48 stored
 *   0x141b698d0 g_141b698d0 stored
 *   0x141b69c40 g_141b69c40 addr|stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f2100 g_1424f2100 read|write 8
 *   0x1424f21c0 g_1424f21c0 read|write 8
 * interface:
 *   signature: i64@rax sub_140c3ff00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3ff00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3ff00_0) == 88, "");

struct s_140c3ff00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3ff00_32) == 8, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b54c48; /* likely: a class, its layout is in types.h */

struct s_140c3ff00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3ff00_33) == 8, "");

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141b698d0; /* likely: a class, its layout is in types.h */

struct s_140c3ff00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3ff00_34) == 8, "");

struct s_140c3ff00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3ff00_35) == 8, "");

struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140c3ff00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3ff00_36) == 8, "");

struct s_140c3ff00_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3ff00_37) == 8, "");

struct class_141b69c40; /* likely: a class, its layout is in types.h */

// 0x140c3ff00 sub_140c3ff00 (834 bytes)
// likely: the result (heuristic)
uint64_t sub_140c3ff00(struct s_140c3ff00_0 *a1)
{
    struct s_140c3ff00_32 *v1;
    struct class_141b54c48 *v2;
    struct s_140c3ff00_33 *v3;
    struct s_1403b7ad0_0 *v4;
    struct s_1403b7ad0_1 *v5, *v17;
    uint64_t v6, v7, v18, v19;
    struct class_141b698d0 *v8;
    struct s_140c3ff00_34 *v9;
    struct class_141b54c48 *v10;
    struct s_140c3ff00_35 *v11;
    struct class_141a8c1a8 *v12;
    struct s_140c3ff00_36 *v13;
    struct class_141a8c1a8 *v14;
    struct s_140c3ff00_37 *v15;
    struct s_1403b7ad0_0 *v16;
    struct class_141b69c40 *v20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140c3ff00_32 *)sub_1403a6150(shadow_0, u"ProxyServerHost", 1);
    v2 = (struct class_141b54c48 *)sub_140313df0(200, a1->f0x50_64, v1->f0x0_64, 0x400000000);
    if (v2 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v2, 0, 2736, u"Settings", 0x4000);
        v2->vt = (void *)&g_141b54c48;
    }
    v3 = (struct s_140c3ff00_33 *)sub_1403a6150(shadow_0, u"ProxyServerPort", 1);
    v4 = *(ptr_u *)&g_1424f2100;
    v5 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    v6 = *(uint64_u *)&g_1423b8e68;
    v7 = v3->f0x0_64;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424f2100 = sub_1403ced70(u"Core");
        sub_1403d4cf0();
        v4 = *(ptr_u *)&g_1424f2100;
    }
    v8 = (struct class_141b698d0 *)sub_1403b7ad0(v4, v5, v7, 0x400000000, 0, v6, 0, 0, 0);
    if (v8 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v8, 0, 2752, u"Settings", 0x4000);
        v8->vt = (void *)&g_141b698d0;
    }
    v9 = (struct s_140c3ff00_34 *)sub_1403a6150(shadow_0, u"RedirectToURL", 1);
    v10 = (struct class_141b54c48 *)sub_140313df0(200, a1->f0x50_64, v9->f0x0_64, 0x400000000);
    if (v10 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v10, 0, 120, u"Settings", 0x4000);
        v10->vt = (void *)&g_141b54c48;
    }
    v11 = (struct s_140c3ff00_35 *)sub_1403a6150(shadow_0, u"UseCompression", 1);
    v12 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v11->f0x0_64, 0x400000000);
    if (v12 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v12, 0, 136, u"Settings", 0x4000);
        v12->vt = (void *)&g_141a8c1a8;
        v12->f0xc8_64 = 1;
    }
    v13 = (struct s_140c3ff00_36 *)sub_1403a6150(shadow_0, u"MaxRedirection", 1);
    v14 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v13->f0x0_64, 0x400000000);
    if (v14 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v14, 0, 2756, u"Settings", 0x4000);
        v14->vt = (void *)&g_141a8c1a8;
        v14->f0xc8_64 = 1;
    }
    v15 = (struct s_140c3ff00_37 *)sub_1403a6150(shadow_0, u"ConnectionTimeout", 1);
    v16 = *(ptr_u *)&g_1424f21c0;
    v17 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    v18 = *(uint64_u *)&g_1423b8e68;
    v19 = v15->f0x0_64;
    if (v16 == NULL) {
        *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
        sub_1403d4c90();
        v16 = *(ptr_u *)&g_1424f21c0;
    }
    v20 = (struct class_141b69c40 *)sub_1403b7ad0(v16, v17, v19, 0x400000000, 0, v18, 0, 0, 0);
    if (v20 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v20, 0, 2760, u"Settings", 0x4000);
        v20->vt = (void *)&g_141b69c40;
        v20 = (struct class_141b69c40 *)&g_141b69c40;
    }
    return (uint64_t)v20;
}
