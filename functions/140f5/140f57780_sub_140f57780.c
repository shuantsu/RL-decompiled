/* sub_140f57780 @ 0x140f57780
 * 519 bytes, 11 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f577aa sub_1403a6150
 *   0x140f577c5 sub_140313df0
 *   0x140f577f4 class_141a8bc00::class_141a8bc00
 *   0x140f57811 sub_1403a6150
 *   0x140f57837 sub_1403ced70
 *   0x140f57843 sub_1403d4cf0
 *   0x140f5787a sub_1403b7ad0
 *   0x140f578a2 class_141a8bc00::class_141a8bc00
 *   0x140f578c6 sub_1403a6150
 *   0x140f578e1 sub_140313df0
 *   0x140f57909 class_141a8bc00::class_141a8bc00
 *   0x140f57926 sub_1403a6150
 *   0x140f57941 sub_140313df0
 *   0x140f57969 class_141a8bc00::class_141a8bc00
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e7c9e8 u"VersionString"
 *   0x141e7ca08 u"Changelist"
 *   0x141e7ca28 u"Branch"
 *   0x141e7ca40 u"Label"
 * globals:
 *   0x141b54c48 g_141b54c48 stored
 *   0x141b698d0 g_141b698d0 stored
 *   0x141e7ca04 g_141e7ca04 arg
 *   0x141e7ca20 g_141e7ca20 arg
 *   0x141e7ca38 g_141e7ca38 arg
 *   0x141e7ca4c g_141e7ca4c arg
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f2100 g_1424f2100 read|write 8
 * interface:
 *   signature: void sub_140f57780(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f57780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57780_0) == 88, "");

struct s_140f57780_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57780_32) == 8, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b54c48; /* likely: a class, its layout is in types.h */

struct s_140f57780_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57780_33) == 8, "");

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141b698d0; /* likely: a class, its layout is in types.h */

struct s_140f57780_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57780_34) == 8, "");

struct s_140f57780_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57780_35) == 8, "");

// 0x140f57780 sub_140f57780 (519 bytes)
// likely: that there is no result (heuristic)
void sub_140f57780(struct s_140f57780_0 *a1)
{
    struct s_140f57780_32 *v1;
    struct class_141b54c48 *v2;
    struct s_140f57780_33 *v3;
    struct s_1403b7ad0_0 *v4;
    struct s_1403b7ad0_1 *v5;
    uint64_t v6, v7;
    struct class_141b698d0 *v8;
    struct s_140f57780_34 *v9;
    struct class_141b54c48 *v10;
    struct s_140f57780_35 *v11;
    struct class_141b54c48 *v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140f57780_32 *)sub_1403a6150(shadow_0, u"VersionString", 1);
    v2 = (struct class_141b54c48 *)sub_140313df0(200, a1->f0x50_64, v1->f0x0_64, 0x400000000);
    if (v2 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v2, 0, 96, &g_141e7ca04, 2);
        v2->vt = (void *)&g_141b54c48;
    }
    v3 = (struct s_140f57780_33 *)sub_1403a6150(shadow_0, u"Changelist", 1);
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
        class_141a8bc00__ctor((struct class_141a8bc00 *)v8, 0, 112, &g_141e7ca20, 2);
        v8->vt = (void *)&g_141b698d0;
    }
    v9 = (struct s_140f57780_34 *)sub_1403a6150(shadow_0, u"Branch", 1);
    v10 = (struct class_141b54c48 *)sub_140313df0(200, a1->f0x50_64, v9->f0x0_64, 0x400000000);
    if (v10 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v10, 0, 120, &g_141e7ca38, 2);
        v10->vt = (void *)&g_141b54c48;
    }
    v11 = (struct s_140f57780_35 *)sub_1403a6150(shadow_0, u"Label", 1);
    v12 = (struct class_141b54c48 *)sub_140313df0(200, a1->f0x50_64, v11->f0x0_64, 0x400000000);
    if (v12 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v12, 0, 136, &g_141e7ca4c, 2);
        v12->vt = (void *)&g_141b54c48;
    }
    return;
}
