/* class_141c79d88::vf83 @ 0x1406f1680
 * name: class_141c79d88::vf83 (vtable); C name class_141c79d88__vf83
 * 198 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f16de sub_140396550
 *   0x1406f1701 sub_1406f8a50
 *   0x1406f170f sub_14094c290
 *   0x1406f172c sub_140396550
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c759b0 u"SetProgress, MessageType=%d, Title=%s, Message=%s"
 *   0x141c75a20 u"SetProgress(): No GameViewport!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c79d88 (slot 83, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 83 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 83 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 83 of 0x141e67020 vtable_141e67020 [code]
 *   slot 83 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void class_141c79d88__vf83(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c79d88::vf100 at 0x1406daacb, through class_141c79d88::vf83
 * virtual caller (likely): class_141c79d88::vf100 at 0x1406dafe9, through class_141c79d88::vf83
 * virtual caller (likely): class_141c79d88::vf100 at 0x1406db3b6, through class_141c79d88::vf83
 * virtual caller (likely): class_141c79d88::vf101 at 0x1406ec5cc, through class_141c79d88::vf83
 * virtual caller (likely): class_141c79d88::vf78 at 0x1406f53db, through class_141c79d88::vf83
 * virtual caller (likely): class_141c79d88::vf78 at 0x1406f5704, through class_141c79d88::vf83
 */
struct s_1406f1680_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1680_3) == 12, "");

struct s_1406f1680_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1680_2) == 12, "");

struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0x770_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1406f8a50_0; /* likely: accessed elsewhere (types.h) */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x1406f1680 class_141c79d88__vf83 (198 bytes)
// likely: that there is no result (heuristic)
void class_141c79d88__vf83(struct class_141c79d88 *this, uint32_t a2, struct s_1406f1680_2 *a3, struct s_1406f1680_3 *a4)
{
    uint64_t v1, v2;
    struct s_1406f8a50_0 *v3;

    if (a4->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a4->f0x0_64;
    }
    if (a3->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a3->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"SetProgress, MessageType=%d, Title=%s, Message=%s", a2, v2, v1) /* likely */;
    v3 = (struct s_1406f8a50_0 *)this->f0x770_64;
    if (v3 == NULL) {
        if ((uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98) != 1) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SetProgress(): No GameViewport!") /* likely */;
        }
    } else {
        sub_1406f8a50(v3, (uint8_t)a2, a4, a3, 0);
    }
    return;
}
