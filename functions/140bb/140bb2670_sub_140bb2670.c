/* sub_140bb2670 @ 0x140bb2670
 * 174 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb2692 sub_1403a6150
 *   0x140bb26ad sub_1406d4150
 *   0x140bb26bf sub_1404632b0
 *   0x140bb26e2 class_141a8bc00::class_141a8bc00
 * tail calls:
 *   sub_1403ca6e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d64c28 u"Parent"
 * globals:
 *   0x141b77418 g_141b77418 stored
 *   0x141d64c38 g_141d64c38 arg
 * interface:
 *   signature: void sub_140bb2670(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb2670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2670_0) == 88, "");

struct s_140bb2670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2670_32) == 8, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b77418; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64 */

// 0x140bb2670 sub_140bb2670 (174 bytes)
// likely: that there is no result (heuristic)
void sub_140bb2670(struct s_140bb2670_0 *a1)
{
    struct s_140bb2670_32 *v1;
    struct class_141b77418 *v2;
    uint64_t v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140bb2670_32 *)sub_1403a6150(shadow_0, u"Parent", 1);
    v2 = (struct class_141b77418 *)sub_1406d4150(216, a1->f0x50_64, v1->f0x0_64, 0x400000000);
    if (v2 != NULL) {
        v3 = sub_1404632b0();
        class_141a8bc00__ctor((struct class_141a8bc00 *)v2, 0, 0xb1f8, &g_141d64c38, 0x202002);
        v2->f0xc8_64 = v3;
        v2->vt = (void *)&g_141b77418;
        v2->f0xd0_64 = 0;
    }
    sub_1403ca6e0(a1->f0x50_64, 0xb1f8); return;
}
