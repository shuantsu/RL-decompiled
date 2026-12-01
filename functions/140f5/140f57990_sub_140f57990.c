/* sub_140f57990 @ 0x140f57990
 * 542 bytes, 13 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f579bf sub_1403a6150
 *   0x140f579da sub_1406d4150
 *   0x140f579f1 sub_140f53200
 *   0x140f57a10 class_141a8bc00::class_141a8bc00
 *   0x140f57a3e sub_1403a6150
 *   0x140f57a64 sub_1403ce910
 *   0x140f57a70 sub_1403d4a50
 *   0x140f57aa5 sub_1403b7ad0
 *   0x140f57ac9 class_141a8bc00::class_141a8bc00
 *   0x140f57af5 sub_1403a6150
 *   0x140f57b0f sub_1406d4150
 *   0x140f57b2f sub_1403ad9a0
 *   0x140f57b3b sub_1403ae6f0
 *   0x140f57b5f class_141a8bc00::class_141a8bc00
 *   0x140f57b89 sub_1403ca6e0
 * tail calls:
 *   sub_1403ca6c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e800b0 u"Replay"
 *   0x141e800c8 u"ObjectTable"
 *   0x141e800e8 u"ObjectProperty0"
 * globals:
 *   0x141b54fb8 g_141b54fb8 stored
 *   0x141b77418 g_141b77418 stored
 *   0x141e800c0 g_141e800c0 arg
 *   0x141e800e0 g_141e800e0 arg
 *   0x141e80108 g_141e80108 arg
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f2200 g_1424f2200 read|write 8
 * interface:
 *   signature: void sub_140f57990(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f57990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57990_0) == 88, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f57990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57990_32) == 8, "");

struct class_141b77418; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64 */

struct s_140f57990_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57990_33) == 8, "");

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140f57990_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57990_34) == 8, "");

// 0x140f57990 sub_140f57990 (542 bytes)
// likely: that there is no result (heuristic)
void sub_140f57990(struct s_140f57990_0 *a1)
{
    struct s_1403b7ad0_1 *v1, *v7;
    struct s_140f57990_32 *v2;
    struct class_141b77418 *v3;
    uint64_t v4, v8, v9, v12;
    struct s_140f57990_33 *v5;
    struct s_1403b7ad0_0 *v6;
    struct class_141b54fb8 *v10;
    struct class_141b77418 *v11;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    v2 = (struct s_140f57990_32 *)sub_1403a6150(shadow_0, u"Replay", 1);
    v3 = (struct class_141b77418 *)sub_1406d4150(216, a1->f0x50_64, v2->f0x0_64, 0x400000000);
    if (v3 != NULL) {
        v4 = sub_140f53200();
        class_141a8bc00__ctor((struct class_141a8bc00 *)v3, 0, 296, &g_141e800c0, 0);
        v3->vt = (void *)&g_141b77418;
        v3->f0xd0_64 = 0;
        v3->f0xc8_64 = v4;
    }
    v5 = (struct s_140f57990_33 *)sub_1403a6150(shadow_0, u"ObjectTable", 1);
    v6 = *(ptr_u *)&g_1424f2200;
    v7 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    v8 = *(uint64_u *)&g_1423b8e68;
    v9 = v5->f0x0_64;
    if (v6 == NULL) {
        *(uint64_u *)&g_1424f2200 = sub_1403ce910(u"Core");
        sub_1403d4a50();
        v6 = *(ptr_u *)&g_1424f2200;
    }
    v10 = (struct class_141b54fb8 *)sub_1403b7ad0(v6, v7, v9, 0x400000000, 0, v8, 0, 0, 0);
    if (v10 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v10, 0, 336, &g_141e800e0, 0);
        v10->vt = (void *)&g_141b54fb8;
    }
    v11 = (struct class_141b77418 *)sub_1406d4150(216, v10, *(uint64_u *)sub_1403a6150(shadow_1, u"ObjectProperty0", 1), 0x400000000);
    if (v11 != NULL) {
        v12 = *(uint64_u *)&g_142471e78;
        if (v12 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v12 = *(uint64_u *)&g_142471e78;
        }
        class_141a8bc00__ctor((struct class_141a8bc00 *)v11, 0, 0, &g_141e80108, 1);
        v11->vt = (void *)&g_141b77418;
        v11->f0xd0_64 = 0;
        v11->f0xc8_64 = v12;
    }
    v10->f0xc8_64 = (uint64_t)v11;
    sub_1403ca6e0(v1, 296);
    sub_1403ca6c0(v1, 336); return;
}
