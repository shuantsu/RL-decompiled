/* sub_140463440 @ 0x140463440
 * 613 bytes, 13 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140463470 sub_1403a6150
 *   0x140463496 sub_1403cf310
 *   0x1404634a2 sub_1403d5090
 *   0x1404634da sub_1403b7ad0
 *   0x140463502 class_141a8bc00::class_141a8bc00
 *   0x140463526 sub_1403a6150
 *   0x140463541 sub_14038f660
 *   0x140463570 class_141a8bc00::class_141a8bc00
 *   0x14046358d sub_1403a6150
 *   0x1404635b3 sub_1403cecd0
 *   0x1404635bf sub_1403d4c90
 *   0x1404635f4 sub_1403b7ad0
 *   0x14046361c class_141a8bc00::class_141a8bc00
 *   0x140463640 sub_1403a6150
 *   0x14046365b sub_14038f660
 *   0x140463683 class_141a8bc00::class_141a8bc00
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b878c0 u"DemoSpectatorClass"
 *   0x141b878e8 u"Client"
 *   0x141b878f8 u"MaxRewindPoints"
 *   0x141b87918 u"Rewind"
 *   0x141b87928 u"RewindPointInterval"
 *   0x141b87950 u"Rewind"
 *   0x141b87960 u"NumRecentRewindPoints"
 *   0x141b87990 u"Rewind"
 * globals:
 *   0x141b54c48 g_141b54c48 stored
 *   0x141b698d0 g_141b698d0 stored
 *   0x141b69c40 g_141b69c40 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f21c0 g_1424f21c0 read|write 8
 *   0x1424f21f8 g_1424f21f8 read|write 8
 * interface:
 *   signature: void sub_140463440(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140463440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463440_0) == 88, "");

struct s_140463440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463440_32) == 8, "");

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141b54c48; /* likely: a class, its layout is in types.h */

struct s_140463440_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463440_33) == 8, "");

struct class_141b698d0; /* likely: a class, its layout is in types.h */

struct s_140463440_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463440_34) == 8, "");

struct class_141b69c40; /* likely: a class, its layout is in types.h */

struct s_140463440_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463440_35) == 8, "");

// 0x140463440 sub_140463440 (613 bytes)
// likely: that there is no result (heuristic)
void sub_140463440(struct s_140463440_0 *a1)
{
    struct s_140463440_32 *v1;
    struct s_1403b7ad0_0 *v2;
    struct s_1403b7ad0_1 *v3, *v11;
    uint64_t v4, v5, v12, v13;
    struct class_141b54c48 *v6;
    struct s_140463440_33 *v7;
    struct class_141b698d0 *v8;
    struct s_140463440_34 *v9;
    struct s_1403b7ad0_0 *v10;
    struct class_141b69c40 *v14;
    struct s_140463440_35 *v15;
    struct class_141b698d0 *v16;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140463440_32 *)sub_1403a6150(shadow_0, u"DemoSpectatorClass", 1);
    v2 = *(ptr_u *)&g_1424f21f8;
    v3 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    v4 = *(uint64_u *)&g_1423b8e68;
    v5 = v1->f0x0_64;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f21f8 = sub_1403cf310(u"Core");
        sub_1403d5090();
        v2 = *(ptr_u *)&g_1424f21f8;
    }
    v6 = (struct class_141b54c48 *)sub_1403b7ad0(v2, v3, v5, 0x400000000, 0, v4, 0, 0, 0);
    if (v6 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v6, 0, 720, u"Client", 0x4000);
        v6->vt = (void *)&g_141b54c48;
    }
    v7 = (struct s_140463440_33 *)sub_1403a6150(shadow_0, u"MaxRewindPoints", 1);
    v8 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v7->f0x0_64, 0x400000000);
    if (v8 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v8, 0, 896, u"Rewind", 0x4000);
        v8->vt = (void *)&g_141b698d0;
    }
    v9 = (struct s_140463440_34 *)sub_1403a6150(shadow_0, u"RewindPointInterval", 1);
    v10 = *(ptr_u *)&g_1424f21c0;
    v11 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    v12 = *(uint64_u *)&g_1423b8e68;
    v13 = v9->f0x0_64;
    if (v10 == NULL) {
        *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
        sub_1403d4c90();
        v10 = *(ptr_u *)&g_1424f21c0;
    }
    v14 = (struct class_141b69c40 *)sub_1403b7ad0(v10, v11, v13, 0x400000000, 0, v12, 0, 0, 0);
    if (v14 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v14, 0, 904, u"Rewind", 0x4000);
        v14->vt = (void *)&g_141b69c40;
    }
    v15 = (struct s_140463440_35 *)sub_1403a6150(shadow_0, u"NumRecentRewindPoints", 1);
    v16 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v15->f0x0_64, 0x400000000);
    if (v16 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v16, 0, 908, u"Rewind", 0x4000);
        v16->vt = (void *)&g_141b698d0;
    }
    return;
}
