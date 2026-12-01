/* class_141d85610::vf9 @ 0x140c10540
 * name: class_141d85610::vf9 (vtable); C name class_141d85610__vf9
 * 261 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c10569 sub_140396550
 *   0x140c10571 sub_1403a7810
 *   0x140c10599 sub_140396550
 *   0x140c105af sub_140c36e20
 *   0x140c105b7 sub_1416d74e0
 *   0x140c105cc sub_140324820
 *   0x140c105e2 sub_140324820
 *   0x140c105f8 sub_140324820
 *   0x140c10605 sub_1402d35a0
 *   0x140c10617 sub_140324820
 *   0x140c10628 sub_1417096b8
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d79c60 u"FHttpResponseCurl object destroyed. %p"
 *   0x141d79fd0 u"UHttpResponseCurl::BeginDestroy called: %p"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142300480 g_142300480 arg
 * class: class_141d85610 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141d85610 vtable_141d85610 [code]
 * interface:
 *   signature: i64@rax class_141d85610__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d85610; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c10540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416da6f0_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10540_32) == 96, "");

struct s_1416da6f0_1; /* likely: accessed elsewhere (types.h) */

// 0x140c10540 class_141d85610__vf9 (261 bytes)
// likely: the result (heuristic)
uint64_t class_141d85610__vf9(struct class_141d85610 *this)
{
    uint64_t v1, v4, v5, v6, v7;
    struct s_140c10540_32 *v2;
    struct s_1416da6f0_1 *v3;

    sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"UHttpResponseCurl::BeginDestroy called: %p", this->f0x60_64) /* likely */;
    v1 = sub_1403a7810(this);
    v2 = (struct s_140c10540_32 *)this->f0x60_64;
    if (v2 != NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"FHttpResponseCurl object destroyed. %p", v2) /* likely */;
        v3 = (struct s_1416da6f0_1 *)v2->f0x0_64;
        if (v3 != NULL) {
            sub_140c36e20(&g_142300480, v3);
            sub_1416d74e0(v2->f0x0_64);
            v2->f0x0_64 = 0;
        }
        v2->f0x58_64 = 0;
        v4 = v2->f0x50_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            v2->f0x50_64 = 0;
        }
        v2->f0x48_64 = 0;
        v5 = v2->f0x40_64;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            v2->f0x40_64 = 0;
        }
        v2->f0x38_64 = 0;
        v6 = v2->f0x30_64;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            v2->f0x30_64 = 0;
        }
        sub_1402d35a0((void *)v2 + 32);
        v2->f0x18_64 = 0;
        v7 = v2->f0x10_64;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            v2->f0x10_64 = 0;
        }
        v1 = sub_14038f780();
    }
    this->f0x60_64 = 0;
    return v1;
}
