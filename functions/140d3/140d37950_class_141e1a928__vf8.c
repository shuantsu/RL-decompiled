/* class_141e1a928::vf8 @ 0x140d37950
 * name: class_141e1a928::vf8 (vtable); C name class_141e1a928__vf8
 * 279 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d37989 sub_14038eaa0
 *   0x140d3799a sub_1402e3790
 *   0x140d379c2 sub_14038f780
 *   0x140d37a00 sub_140396550
 *   0x140d37a3b sub_140396550
 *   0x140d37a4d __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e1aa30 u"RichPresenceJoinRequest: FriendUID: %I64u, ConnectURL: %s"
 *   0x141e1aab0 u"RichPresenceJoinRequest: We're not a client, not changing se..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e2c g_1423b8e2c read 4
 * class: class_141e1a928 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141e1a928 vtable_141e1a928 [code]
 * interface:
 *   signature: i32@rax class_141e1a928__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d248c0 at 0x140d24946, through class_141e1a928::vf8
 */
struct class_141e1a928; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_32 */

struct s_140d37950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37950_32) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d37950 class_141e1a928__vf8 (279 bytes)
// likely: the result (heuristic)
int32_t class_141e1a928__vf8(struct class_141e1a928 *this, void *a2)
{
    void *v1;
    uint32_t v2, v4, v6;
    uint64_t v3, v5;
    uint8_t local_128[256];
    uint64_t local_28;

    this->f0x18_64 = *(uint64_u *)a2;
    sub_1402e3790((void *)this + 32, *(uint64_u *)(sub_14038eaa0(local_128, a2 + 8) + 256));
    v1 = (void *)local_28;
    if (v1 != NULL) {
        *(uint16_u *)v1 = 0;
        if (local_28 != (uint64_t)local_128) {
            sub_14038f780();
        }
    }
    v2 = this->f0x28_32;
    if (*(uint32_u *)&g_1423b8e2c == 0) {
        if (v2 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = this->f0x20_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"RichPresenceJoinRequest: We're not a client, not changing servers! (ConnectURL: %s)", v3) /* likely */;
        v4 = 0;
    } else {
        if (v2 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = this->f0x20_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"RichPresenceJoinRequest: FriendUID: %I64u, ConnectURL: %s", this->f0x18_64, v5) /* likely */;
        v6 = this->f0x28_32;
        v4 = (v6 == 0 ? 0 : v6 - 1) != 0;
    }
    return v4;
}
