/* sub_14073edf0 @ 0x14073edf0
 * 375 bytes, 5 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073ee0b sub_1403ca6e0
 *   0x14073ee18 sub_1403ca6c0
 *   0x14073ee25 sub_1403ca6c0
 *   0x14073ee32 sub_1403ca6e0
 *   0x14073ee3f sub_1403ca6e0
 *   0x14073ee4c sub_1403ca6e0
 *   0x14073ee59 sub_1403ca6e0
 *   0x14073ee66 sub_1403ca6e0
 *   0x14073ee73 sub_1403ca6e0
 *   0x14073ee80 sub_1403ca6c0
 *   0x14073ee8d sub_1403ca6c0
 *   0x14073eea7 sub_1403a6150
 *   0x14073eec1 sub_14038f5d0
 *   0x14073eef0 class_141a8bc00::class_141a8bc00
 *   0x14073ef0d sub_1403a6150
 *   0x14073ef27 sub_14038f5d0
 *   0x14073ef4f class_141a8bc00::class_141a8bc00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c8fde0 u"LightmapTotalSize"
 *   0x141c8fe08 u"ShadowmapTotalSize"
 * globals:
 *   0x141b69c40 g_141b69c40 stored
 *   0x141c8fe04 g_141c8fe04 arg
 *   0x141c8fe30 g_141c8fe30 arg
 * interface:
 *   signature: void sub_14073edf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073edf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073edf0_0) == 88, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_14073edf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073edf0_32) == 8, "");

struct class_141b69c40; /* likely: a class, its layout is in types.h */

struct s_14073edf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073edf0_33) == 8, "");

// 0x14073edf0 sub_14073edf0 (375 bytes)
// likely: that there is no result (heuristic)
void sub_14073edf0(struct s_14073edf0_0 *a1)
{
    struct s_1403b7ad0_1 *v1;
    struct class_141b69c40 *v2;
    struct class_141b69c40 *v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    sub_1403ca6e0(v1, 216);
    sub_1403ca6c0(v1, 224);
    sub_1403ca6c0(v1, 240);
    sub_1403ca6e0(v1, 872);
    sub_1403ca6e0(v1, 880);
    sub_1403ca6e0(v1, 888);
    sub_1403ca6e0(v1, 896);
    sub_1403ca6e0(v1, 904);
    sub_1403ca6e0(v1, 912);
    sub_1403ca6c0(v1, 1000);
    sub_1403ca6c0(v1, 936);
    v2 = (struct class_141b69c40 *)sub_14038f5d0(200, v1, *(uint64_u *)sub_1403a6150(shadow_0, u"LightmapTotalSize", 1), 0x400000000);
    if (v2 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v2, 0, 504, &g_141c8fe04, 0x20002);
        v2->vt = (void *)&g_141b69c40;
    }
    v3 = (struct class_141b69c40 *)sub_14038f5d0(200, v1, *(uint64_u *)sub_1403a6150(shadow_0, u"ShadowmapTotalSize", 1), 0x400000000);
    if (v3 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v3, 0, 508, &g_141c8fe30, 0x20002);
        v3->vt = (void *)&g_141b69c40;
    }
    return;
}
