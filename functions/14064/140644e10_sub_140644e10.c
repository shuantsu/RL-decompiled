/* sub_140644e10 @ 0x140644e10
 * 425 bytes, 9 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140644e37 sub_1403a6150
 *   0x140644e52 sub_14038f5d0
 *   0x140644e81 class_141a8bc00::class_141a8bc00
 *   0x140644e9e sub_1403a6150
 *   0x140644eb9 sub_14038f5d0
 *   0x140644ee1 class_141a8bc00::class_141a8bc00
 *   0x140644efe sub_1403a6150
 *   0x140644f19 sub_14038f5d0
 *   0x140644f41 class_141a8bc00::class_141a8bc00
 *   0x140644f5e sub_1403a6150
 *   0x140644f79 sub_14038f5d0
 *   0x140644fa1 class_141a8bc00::class_141a8bc00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c4b470 u"DisplayGamma"
 *   0x141c4b490 u"Display"
 *   0x141c4b4a0 u"MinDesiredFrameRate"
 *   0x141c4b4c8 u"Display"
 *   0x141c4b4d8 u"InitialButtonRepeatDelay"
 *   0x141c4b510 u"Input"
 *   0x141c4b520 u"ButtonRepeatDelay"
 *   0x141c4b548 u"Input"
 * globals:
 *   0x141b69c40 g_141b69c40 stored
 * interface:
 *   signature: void sub_140644e10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140644e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140644e10_0) == 88, "");

struct s_140644e10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140644e10_32) == 8, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b69c40; /* likely: a class, its layout is in types.h */

struct s_140644e10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140644e10_33) == 8, "");

struct s_140644e10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140644e10_34) == 8, "");

struct s_140644e10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140644e10_35) == 8, "");

// 0x140644e10 sub_140644e10 (425 bytes)
// likely: that there is no result (heuristic)
void sub_140644e10(struct s_140644e10_0 *a1)
{
    struct s_140644e10_32 *v1;
    struct class_141b69c40 *v2;
    struct s_140644e10_33 *v3;
    struct class_141b69c40 *v4;
    struct s_140644e10_34 *v5;
    struct class_141b69c40 *v6;
    struct s_140644e10_35 *v7;
    struct class_141b69c40 *v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140644e10_32 *)sub_1403a6150(shadow_0, u"DisplayGamma", 1);
    v2 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v1->f0x0_64, 0x400000000);
    if (v2 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v2, 0, 108, u"Display", 0x4000);
        v2->vt = (void *)&g_141b69c40;
    }
    v3 = (struct s_140644e10_33 *)sub_1403a6150(shadow_0, u"MinDesiredFrameRate", 1);
    v4 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v3->f0x0_64, 0x400000000);
    if (v4 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v4, 0, 104, u"Display", 0x4000);
        v4->vt = (void *)&g_141b69c40;
    }
    v5 = (struct s_140644e10_34 *)sub_1403a6150(shadow_0, u"InitialButtonRepeatDelay", 1);
    v6 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v5->f0x0_64, 0x400000000);
    if (v6 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v6, 0, 112, u"Input", 0x4000);
        v6->vt = (void *)&g_141b69c40;
    }
    v7 = (struct s_140644e10_35 *)sub_1403a6150(shadow_0, u"ButtonRepeatDelay", 1);
    v8 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v7->f0x0_64, 0x400000000);
    if (v8 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v8, 0, 116, u"Input", 0x4000);
        v8->vt = (void *)&g_141b69c40;
    }
    return;
}
