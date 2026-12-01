/* class_141e1a660::vf8 @ 0x140d37a70
 * name: class_141e1a660::vf8 (vtable); C name class_141e1a660__vf8
 * 281 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d37a9e sub_14038eaa0
 *   0x140d37aaf sub_1402e3790
 *   0x140d37ad7 sub_14038f780
 *   0x140d37ae8 sub_14038eaa0
 *   0x140d37af9 sub_1402e3790
 *   0x140d37b24 sub_14038f780
 *   0x140d37b5f sub_140396550
 *   0x140d37b71 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e1a770 u"SteamServerChangeRequest: We're not a client, not changing s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e2c g_1423b8e2c read 4
 * class: class_141e1a660 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141e1a660 vtable_141e1a660 [code]
 * interface:
 *   signature: i32@rax class_141e1a660__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d249c0 at 0x140d24a42, through class_141e1a660::vf8
 */
struct class_141e1a660; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32 */

struct s_140d37a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37a70_32) == 264, "");

struct s_140d37a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37a70_33) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d37a70 class_141e1a660__vf8 (281 bytes)
// likely: the result (heuristic)
int32_t class_141e1a660__vf8(struct class_141e1a660 *this, void *a2)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_248[256];
    uint64_t local_148;
    uint8_t local_138[256];
    uint64_t local_38;

    sub_1402e3790((void *)this + 24, *(uint64_u *)(sub_14038eaa0(local_248, a2) + 256));
    v1 = (void *)local_148;
    if (v1 != NULL) {
        *(uint16_u *)v1 = 0;
        if (local_148 != (uint64_t)local_248) {
            sub_14038f780();
        }
    }
    sub_1402e3790((void *)this + 40, *(uint64_u *)(sub_14038eaa0(local_138, a2 + 64) + 256));
    v2 = (void *)local_38;
    if (v2 != NULL) {
        *(uint16_u *)v2 = 0;
        if (local_38 != (uint64_t)local_138) {
            sub_14038f780();
        }
    }
    if (*(uint32_u *)&g_1423b8e2c == 0) {
        if (this->f0x20_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = this->f0x18_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamServerChangeRequest: We're not a client, not changing servers! (Server: %s)", v3) /* likely */;
        v4 = 0;
    } else {
        v4 = 1;
    }
    return v4;
}
