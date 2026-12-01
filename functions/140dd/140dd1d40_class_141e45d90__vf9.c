/* class_141e45d90::vf9 @ 0x140dd1d40
 * name: class_141e45d90::vf9 (vtable); C name class_141e45d90__vf9
 * 207 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd1d6c sub_140396550
 *   0x140dd1d74 sub_1403a7810
 *   0x140dd1d9b sub_140396550
 *   0x140dd1da3 sub_14032bad0
 *   0x140dd1db1 sub_1417096b8
 *   0x140dd1dd2 sub_14032bad0
 *   0x140dd1de3 sub_140324820
 *   0x140dd1df3 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e43a10 u"FHttpRequestWinInet object destroyed: %p"
 *   0x141e44550 u"UHttpRequestWindows::BeginDestroy called: %p"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e45d90 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141e45d90 vtable_141e45d90 [code]
 * interface:
 *   signature: i64@rax class_141e45d90__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e45d90; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x98_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14032bad0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd1d40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd1d40_32) == 16, "");

// 0x140dd1d40 class_141e45d90__vf9 (207 bytes)
// likely: the result (heuristic)
uint64_t class_141e45d90__vf9(struct class_141e45d90 *this)
{
    uint64_t v1, v4;
    struct s_14032bad0_0 *v2;
    struct s_140dd1d40_32 *v3;

    sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"UHttpRequestWindows::BeginDestroy called: %p", this->f0x80_64) /* likely */;
    v1 = sub_1403a7810(this);
    v2 = (struct s_14032bad0_0 *)this->f0x80_64;
    if (v2 != NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"FHttpRequestWinInet object destroyed: %p", v2) /* likely */;
        sub_14032bad0(v2);
        v1 = sub_14038f780();
    }
    this->f0x80_64 = 0;
    v3 = (struct s_140dd1d40_32 *)this->f0x98_64;
    if (v3 != NULL) {
        sub_14032bad0((void *)v3 + 128);
        v3->f0x8_64 = 0;
        v4 = v3->f0x0_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            v3->f0x0_64 = 0;
        }
        v1 = sub_14038f780();
    }
    this->f0x98_64 = 0;
    return v1;
}
