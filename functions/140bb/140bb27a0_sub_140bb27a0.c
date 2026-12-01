/* sub_140bb27a0 @ 0x140bb27a0
 * 758 bytes, 18 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb27c4 sub_1403a6150
 *   0x140bb27df sub_140313d60
 *   0x140bb2809 class_141a8bc00::class_141a8bc00
 *   0x140bb2832 sub_1403a6150
 *   0x140bb284c sub_1406d4150
 *   0x140bb2871 class_141a8bc00::class_141a8bc00
 *   0x140bb28ad sub_140ba51c0
 *   0x140bb28b9 sub_140ba6c50
 *   0x140bb28f7 sub_1403ca6e0
 *   0x140bb2910 sub_1403ca640
 *   0x140bb291d sub_1403ca6e0
 *   0x140bb2925 sub_1403ca690
 *   0x140bb2932 sub_1403ca6e0
 *   0x140bb293f sub_1403ca6c0
 *   0x140bb2959 sub_1403a6150
 *   0x140bb2974 sub_1402e2ad0
 *   0x140bb299c class_141a8bc00::class_141a8bc00
 *   0x140bb29cb sub_1403a6150
 *   0x140bb29e6 sub_14038f5d0
 *   0x140bb2a15 class_141a8bc00::class_141a8bc00
 *   0x140bb2a32 sub_1403a6150
 *   0x140bb2a4d sub_14038f5d0
 *   0x140bb2a75 class_141a8bc00::class_141a8bc00
 * tail calls:
 *   sub_1403ca6e0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d64b10 u"Children"
 *   0x141d64b28 u"Children"
 *   0x141d64b40 u"bUseSessionUID"
 *   0x141d64b68 u"BadConnectionPingThreshold"
 *   0x141d64ba0 u"BadConnection"
 *   0x141d64bc0 u"BadConnectionReceiveTimeThreshold"
 *   0x141d64c08 u"BadConnection"
 * globals:
 *   0x141a8c1a8 g_141a8c1a8 stored
 *   0x141b54fb8 g_141b54fb8 stored
 *   0x141b69c40 g_141b69c40 stored
 *   0x141b77418 g_141b77418 stored
 *   0x141d64b24 g_141d64b24 arg
 *   0x141d64b3c g_141d64b3c arg
 *   0x141d64b60 g_141d64b60 arg
 *   0x142509e20 g_142509e20 read|write 8
 * interface:
 *   signature: void sub_140bb27a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb27a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb27a0_0) == 88, "");

struct s_140bb27a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb27a0_32) == 8, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140bb27a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb27a0_33) == 8, "");

struct class_141b77418; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xc8_64, f0xd0_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bb27a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb27a0_34) == 492, "");

struct s_140bb27a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb27a0_35) == 8, "");

struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140bb27a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb27a0_36) == 8, "");

struct class_141b69c40; /* likely: a class, its layout is in types.h */

struct s_140bb27a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb27a0_37) == 8, "");

// 0x140bb27a0 sub_140bb27a0 (758 bytes)
// likely: that there is no result (heuristic)
void sub_140bb27a0(struct s_140bb27a0_0 *a1)
{
    struct s_140bb27a0_32 *v1;
    struct class_141b54fb8 *v2;
    struct class_141b77418 *v3, *v5;
    uint64_t v4;
    struct s_1403b7ad0_1 *v6;
    struct s_140bb27a0_35 *v7;
    struct class_141a8c1a8 *v8;
    struct s_140bb27a0_36 *v9;
    struct class_141b69c40 *v10;
    struct s_140bb27a0_37 *v11;
    struct class_141b69c40 *v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_140bb27a0_32 *)sub_1403a6150(shadow_0, u"Children", 1);
    v2 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v1->f0x0_64, 0x400000000);
    if (v2 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v2, 0, 0xb1b8, &g_141d64b24, 0x202000);
        v2->vt = (void *)&g_141b54fb8;
    }
    v3 = (struct class_141b77418 *)sub_1406d4150(216, v2, *(uint64_u *)sub_1403a6150(shadow_1, u"Children", 1), 0x400000000);
    if (v3 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v3, 0, 0, &g_141d64b3c, 8194);
        v3->f0xc8_64 = 0;
        v3->vt = (void *)&g_141b77418;
        v3->f0xd0_64 = 0;
    }
    v2->f0xc8_64 = (uint64_t)v3;
    v4 = *(uint64_u *)&g_142509e20;
    if (v4 == 0) {
        *(uint64_u *)&g_142509e20 = sub_140ba51c0(u"Engine");
        sub_140ba6c50();
        v4 = *(uint64_u *)&g_142509e20;
    }
    v5 = (struct class_141b77418 *)v2->f0xc8_64;
    if (v5 == NULL || (*(uint32_u *)(v5->f0x50_64 + 488) & 0x10000) == 0) {
        v5 = NULL;
    }
    v5->f0xc8_64 = v4;
    v6 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    sub_1403ca6e0(v6, 304);
    sub_1403ca640(v6, 4296, 8, 2048);
    sub_1403ca6e0(v6, 4296);
    sub_1403ca690(v6);
    sub_1403ca6e0(v6, 0xb158);
    sub_1403ca6c0(v6, 0xb1b8);
    v7 = (struct s_140bb27a0_35 *)sub_1403a6150(shadow_0, u"bUseSessionUID", 1);
    v8 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v7->f0x0_64, 0x400000000);
    if (v8 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v8, 0, 0xb1e4, &g_141d64b60, 0x4000);
        v8->f0xc8_64 = 1;
        v8->vt = (void *)&g_141a8c1a8;
    }
    v9 = (struct s_140bb27a0_36 *)sub_1403a6150(shadow_0, u"BadConnectionPingThreshold", 1);
    v10 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v9->f0x0_64, 0x400000000);
    if (v10 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v10, 0, 0xb1f0, u"BadConnection", 0x4000);
        v10->vt = (void *)&g_141b69c40;
    }
    v11 = (struct s_140bb27a0_37 *)sub_1403a6150(shadow_0, u"BadConnectionReceiveTimeThreshold", 1);
    v12 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v11->f0x0_64, 0x400000000);
    if (v12 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v12, 0, 0xb1f4, u"BadConnection", 0x4000);
        v12->vt = (void *)&g_141b69c40;
    }
    sub_1403ca6e0(v6, 4280); return;
}
