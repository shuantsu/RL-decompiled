/* sub_140d68d10 @ 0x140d68d10
 * 243 bytes, 6 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d68d38 sub_140d6b520
 *   0x140d68d4a sub_14038f5c0
 *   0x140d68dac sub_140d87340
 *   0x140d68dc9 (indirect)
 *   0x140d68ddf EOS_RTCAudio_QueryOutputDevicesInformation (import)
 *   0x140d68ded __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2df28 g_141e2df28 stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_140d68d10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d68d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68d10_0) == 112, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x140d68d10 sub_140d68d10 (243 bytes)
// likely: that there is no result (heuristic)
void sub_140d68d10(struct s_140d68d10_0 *a1)
{
    struct class_141e2a168 *v1;
    void *v2;
    uint32_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_20;

    sub_140d6b520((void *)a1 + 152, 0);
    local_68 = 1;
    v1 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_64 = 0;
        v1->vt = (void *)&g_141e2a168;
        v1->f0x40_64 = 0;
    }
    local_50 = (uint64_t)a1;
    local_58 = (uint64_t)&g_141e2df28;
    local_20 = (uint64_t)&local_58;
    sub_140d87340(&local_58, (void *)v1 + 8);
    v2 = (void *)local_20;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, (void *)v2 != &local_58) /* likely */;
    }
    EOS_RTCAudio_QueryOutputDevicesInformation(a1->f0x68_64, &local_68, v1, sub_140d68e10) /* likely */;
    return;
}
