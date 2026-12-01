/* sub_140c40250 @ 0x140c40250
 * 255 bytes, 5 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c40277 sub_1403a6150
 *   0x140c40292 sub_1402e2ad0
 *   0x140c402c1 class_141a8bc00::class_141a8bc00
 *   0x140c402e9 sub_1403a6150
 *   0x140c40304 sub_1402e2ad0
 *   0x140c4032c class_141a8bc00::class_141a8bc00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7dff8 u"AllowPlayerPortUnreach"
 *   0x141d7e028 u"Client"
 *   0x141d7e038 u"LogPortUnreach"
 *   0x141d7e058 u"Client"
 * globals:
 *   0x141a8c1a8 g_141a8c1a8 stored
 * interface:
 *   signature: void sub_140c40250(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c40250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40250_0) == 88, "");

struct s_140c40250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40250_32) == 8, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140c40250_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40250_33) == 8, "");

// 0x140c40250 sub_140c40250 (255 bytes)
// likely: that there is no result (heuristic)
void sub_140c40250(struct s_140c40250_0 *a1)
{
    struct s_140c40250_32 *v1;
    struct class_141a8c1a8 *v2;
    struct s_140c40250_33 *v3;
    struct class_141a8c1a8 *v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140c40250_32 *)sub_1403a6150(shadow_0, u"AllowPlayerPortUnreach", 1);
    v2 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v1->f0x0_64, 0x400000000);
    if (v2 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v2, 0, 760, u"Client", 0x4000);
        v2->vt = (void *)&g_141a8c1a8;
        v2->f0xc8_64 = 1;
    }
    v3 = (struct s_140c40250_33 *)sub_1403a6150(shadow_0, u"LogPortUnreach", 1);
    v4 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v3->f0x0_64, 0x400000000);
    if (v4 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v4, 0, 764, u"Client", 0x4000);
        v4->vt = (void *)&g_141a8c1a8;
        v4->f0xc8_64 = 1;
    }
    return;
}
