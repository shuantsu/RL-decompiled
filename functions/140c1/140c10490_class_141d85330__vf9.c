/* class_141d85330::vf9 @ 0x140c10490
 * name: class_141d85330::vf9 (vtable); C name class_141d85330__vf9
 * 166 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c104b7 sub_140396550
 *   0x140c104bf sub_1403a7810
 *   0x140c104e6 sub_140396550
 *   0x140c104f4 sub_1416d77b0
 *   0x140c10505 sub_1402d35a0
 *   0x140c1050d sub_14032bad0
 *   0x140c1051b sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d797f0 u"FHttpRequestCurl object destroyed: %p"
 *   0x141d79f50 u"UHttpRequestCurl::BeginDestroy called: %p"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d85330 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141d85330 vtable_141d85330 [code]
 * interface:
 *   signature: i64@rax class_141d85330__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d85330; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c10490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1416d77b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10490_32) == 96, "");

struct s_1416d77b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c10490 class_141d85330__vf9 (166 bytes)
// likely: the result (heuristic)
uint64_t class_141d85330__vf9(struct class_141d85330 *this)
{
    uint64_t v1;
    struct s_140c10490_32 *v2;
    struct s_1416d77b0_0 *v3;

    sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"UHttpRequestCurl::BeginDestroy called: %p", this->f0x80_64) /* likely */;
    v1 = sub_1403a7810(this);
    v2 = (struct s_140c10490_32 *)this->f0x80_64;
    if (v2 != NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"FHttpRequestCurl object destroyed: %p", v2) /* likely */;
        v3 = (struct s_1416d77b0_0 *)v2->f0x58_64;
        if (v3 != NULL) {
            sub_1416d77b0(v3);
            v2->f0x58_64 = 0;
        }
        sub_1402d35a0((void *)v2 + 96);
        sub_14032bad0(v2);
        v1 = sub_14038f780();
    }
    this->f0x80_64 = 0;
    return v1;
}
