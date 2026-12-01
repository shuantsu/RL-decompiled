/* sub_140dcf620 @ 0x140dcf620
 * 570 bytes, 13 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcf64a sub_1403a6150
 *   0x140dcf670 sub_1403ceaf0
 *   0x140dcf67c sub_1403d4b70
 *   0x140dcf6b4 sub_1403b7ad0
 *   0x140dcf6d8 sub_140615ef0
 *   0x140dcf6e4 sub_14061bf50
 *   0x140dcf703 sub_140338f40
 *   0x140dcf70f sub_14033a0d0
 *   0x140dcf736 class_141a8bc00::class_141a8bc00
 *   0x140dcf76f sub_1403a6150
 *   0x140dcf795 sub_1403ced70
 *   0x140dcf7a1 sub_1403d4cf0
 *   0x140dcf7d6 sub_1403b7ad0
 *   0x140dcf7fe class_141a8bc00::class_141a8bc00
 *   0x140dcf819 sub_1403ca6e0
 *   0x140dcf826 sub_1403ca6e0
 *   0x140dcf833 sub_1403ca6e0
 * tail calls:
 *   sub_1403ca6e0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e41390 u"AudioDeviceClass"
 *   0x141e413b8 u"Audio"
 *   0x141e413c8 u"AllowJoystickInput"
 *   0x141e413f0 u"Input"
 * globals:
 *   0x141b698d0 g_141b698d0 stored
 *   0x141b77af8 g_141b77af8 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x1424f2100 g_1424f2100 read|write 8
 *   0x1424f21e0 g_1424f21e0 read|write 8
 *   0x1424fb2f0 g_1424fb2f0 read|write 8
 * interface:
 *   signature: void sub_140dcf620(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dcf620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcf620_0) == 88, "");

struct s_140dcf620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcf620_32) == 8, "");

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141b77af8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64, f0xd8_64 */

struct s_140dcf620_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcf620_33) == 8, "");

struct class_141b698d0; /* likely: a class, its layout is in types.h */

// 0x140dcf620 sub_140dcf620 (570 bytes)
// likely: that there is no result (heuristic)
void sub_140dcf620(struct s_140dcf620_0 *a1)
{
    struct s_140dcf620_32 *v1;
    struct s_1403b7ad0_0 *v2;
    struct s_1403b7ad0_1 *v3, *v11, *v15;
    uint64_t v4, v5, v7, v8, v12, v13;
    struct class_141b77af8 *v6;
    struct s_140dcf620_33 *v9;
    struct s_1403b7ad0_0 *v10;
    struct class_141b698d0 *v14;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140dcf620_32 *)sub_1403a6150(shadow_0, u"AudioDeviceClass", 1);
    v2 = *(ptr_u *)&g_1424f21e0;
    v3 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    v4 = *(uint64_u *)&g_1423b8e68;
    v5 = v1->f0x0_64;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f21e0 = sub_1403ceaf0(u"Core");
        sub_1403d4b70();
        v2 = *(ptr_u *)&g_1424f21e0;
    }
    v6 = (struct class_141b77af8 *)sub_1403b7ad0(v2, v3, v5, 0x400000000, 0, v4, 0, 0, 0);
    if (v6 != NULL) {
        v7 = *(uint64_u *)&g_1424fb2f0;
        if (v7 == 0) {
            *(uint64_u *)&g_1424fb2f0 = sub_140615ef0(u"Engine");
            sub_14061bf50();
            v7 = *(uint64_u *)&g_1424fb2f0;
        }
        v8 = *(uint64_u *)&g_1423de378;
        if (v8 == 0) {
            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
            sub_14033a0d0();
            v8 = *(uint64_u *)&g_1423de378;
        }
        class_141a8bc00__ctor((struct class_141a8bc00 *)v6, 0, 624, u"Audio", 0x4000);
        v6->f0xc8_64 = v8;
        v6->vt = (void *)&g_141b77af8;
        v6->f0xd0_64 = 0;
        v6->f0xd8_64 = v7;
    }
    v9 = (struct s_140dcf620_33 *)sub_1403a6150(shadow_0, u"AllowJoystickInput", 1);
    v10 = *(ptr_u *)&g_1424f2100;
    v11 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    v12 = *(uint64_u *)&g_1423b8e68;
    v13 = v9->f0x0_64;
    if (v10 == NULL) {
        *(uint64_u *)&g_1424f2100 = sub_1403ced70(u"Core");
        sub_1403d4cf0();
        v10 = *(ptr_u *)&g_1424f2100;
    }
    v14 = (struct class_141b698d0 *)sub_1403b7ad0(v10, v11, v13, 0x400000000, 0, v12, 0, 0, 0);
    if (v14 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v14, 0, 688, u"Input", 0x4000);
        v14->vt = (void *)&g_141b698d0;
    }
    v15 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    sub_1403ca6e0(v15, 136);
    sub_1403ca6e0(v15, 624);
    sub_1403ca6e0(v15, 632);
    sub_1403ca6e0(v15, 640); return;
}
