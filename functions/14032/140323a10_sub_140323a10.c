/* sub_140323a10 @ 0x140323a10
 * 431 bytes, 13 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140323a3a sub_1403a6150
 *   0x140323a55 sub_140313d60
 *   0x140323a84 class_141a8bc00::class_141a8bc00
 *   0x140323aa5 sub_1403a6150
 *   0x140323abf sub_140313df0
 *   0x140323ad6 class_141a8bc00::class_141a8bc00 (2)
 *   0x140323afe sub_1403a6150
 *   0x140323b19 sub_140313d60
 *   0x140323b41 class_141a8bc00::class_141a8bc00
 *   0x140323b62 sub_1403a6150
 *   0x140323b7c sub_140313df0
 *   0x140323b8c class_141a8bc00::class_141a8bc00 (2)
 * tail calls:
 *   sub_1403ca6e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b51e00 u"FormatExtension"
 *   0x141b51e20 u"StrProperty0"
 *   0x141b51e40 u"FormatDescription"
 *   0x141b51e68 u"StrProperty0"
 * globals:
 *   0x141b51d24 g_141b51d24 arg
 *   0x141b51e64 g_141b51e64 arg
 *   0x141b54c48 g_141b54c48 stored
 *   0x141b54fb8 g_141b54fb8 stored
 * interface:
 *   signature: void sub_140323a10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140323a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323a10_0) == 88, "");

struct s_140323a10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323a10_32) == 8, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140323a10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323a10_33) == 8, "");

struct class_141b54c48; /* likely: a class, its layout is in types.h */

struct s_140323a10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323a10_34) == 8, "");

struct s_140323a10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323a10_35) == 8, "");

// 0x140323a10 sub_140323a10 (431 bytes)
// likely: that there is no result (heuristic)
void sub_140323a10(struct s_140323a10_0 *a1)
{
    struct s_140323a10_32 *v1;
    struct class_141b54fb8 *v2;
    struct class_141b54c48 *v3;
    struct s_140323a10_34 *v4;
    struct class_141b54fb8 *v5;
    struct class_141b54c48 *v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_140323a10_32 *)sub_1403a6150(shadow_0, u"FormatExtension", 1);
    v2 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v1->f0x0_64, 0x400000000);
    if (v2 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v2, 0, 104, &g_141b51d24, 0);
        v2->vt = (void *)&g_141b54fb8;
    }
    v3 = (struct class_141b54c48 *)sub_140313df0(200, v2, *(uint64_u *)sub_1403a6150(shadow_1, u"StrProperty0", 1), 0x400000000);
    if (v3 != NULL) {
        class_141a8bc00__ctor_2((struct class_141a8bc00 *)v3);
        v3->vt = (void *)&g_141b54c48;
    }
    v2->f0xc8_64 = (uint64_t)v3;
    v4 = (struct s_140323a10_34 *)sub_1403a6150(shadow_0, u"FormatDescription", 1);
    v5 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v4->f0x0_64, 0x400000000);
    if (v5 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v5, 0, 120, &g_141b51e64, 0);
        v5->vt = (void *)&g_141b54fb8;
    }
    v6 = (struct class_141b54c48 *)sub_140313df0(200, v5, *(uint64_u *)sub_1403a6150(shadow_1, u"StrProperty0", 1), 0x400000000);
    if (v6 != NULL) {
        class_141a8bc00__ctor_2((struct class_141a8bc00 *)v6);
        v6->vt = (void *)&g_141b54c48;
    }
    v5->f0xc8_64 = (uint64_t)v6;
    sub_1403ca6e0(a1->f0x50_64, 96); return;
}
