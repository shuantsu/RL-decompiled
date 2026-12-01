/* class_141e1d138::vf8 @ 0x140d37720
 * name: class_141e1d138::vf8 (vtable); C name class_141e1d138__vf8
 * 123 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d37770 sub_140396550
 *   0x140d3778f sub_140396550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e1d230 u"Received 'ClientGameServerDeny' callback while not a client;..."
 *   0x141e1d2c0 u"Received 'ClientGameServerDeny' for wrong appid (%d); ignori..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x14250dda8 g_14250dda8 read 4
 * class: class_141e1d138 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141e1d138 vtable_141e1d138 [code]
 * interface:
 *   signature: i32@rax class_141e1d138__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d23cf0 at 0x140d23d6a, through class_141e1d138::vf8
 */
struct s_140d37720_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37720_1) == 16, "");

struct class_141e1d138; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x20_32, f0x24_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d37720 class_141e1d138__vf8 (123 bytes)
// likely: the result (heuristic)
int32_t class_141e1d138__vf8(struct class_141e1d138 *this, struct s_140d37720_1 *a2)
{
    uint32_t v1;

    this->f0x18_32 = a2->f0x4_32;
    this->f0x1c_32 = a2->f0x8_16;
    this->f0x20_32 = a2->f0xa_16;
    this->f0x24_32 = a2->f0xc_32;
    if (*(uint32_u *)&g_1423b8e2c == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Received 'ClientGameServerDeny' callback while not a client; ignoring") /* likely */;
        return 0;
    }
    v1 = a2->f0x0_32;
    if (v1 != *(uint32_u *)&g_14250dda8) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Received 'ClientGameServerDeny' for wrong appid (%d); ignoring", v1) /* likely */;
        return 0;
    }
    return 1;
}
