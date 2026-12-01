/* class_141d86de8::vf84 @ 0x140c10f20
 * name: class_141d86de8::vf84 (vtable); C name class_141d86de8__vf84
 * 213 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c10f55 sub_14039fd60
 *   0x140c10f5c sub_1403a02e0
 *   0x140c10f72 (indirect)
 *   0x140c10f9c sub_140398300
 *   0x140c10fb1 sub_140324820
 *   0x140c10fc8 sub_140324820
 *   0x140c10fdc __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d827c0 u"UniqueId=%s&TitleID=%d&PlatformID=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d86de8 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141d86de8 vtable_141d86de8 [code]
 * interface:
 *   signature: i64@rax class_141d86de8__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d86de8::vf80 at 0x140c483f4, through class_141d86de8::vf84
 */
struct s_140c10f20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10f20_2) == 64, "");

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141d86de8; /* likely: a class, its layout is in types.h */

struct s_140c10f20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10f20_32) == 12, "");

// 0x140c10f20 class_141d86de8__vf84 (213 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141d86de8__vf84(struct class_141d86de8 *this, struct s_140398300_0 *a2, struct s_140c10f20_2 *a3)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_140c10f20_32 *v3;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_40;

    local_40 = (uint64_t)a2;
    local_40 = (uint64_t)a3;
    v1 = sub_14039fd60();
    v2 = sub_1403a02e0();
    v3 = (struct s_140c10f20_32 *)this->vt->vf81(this, &local_58, a3) /* likely */;
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    sub_140398300(a2, u"UniqueId=%s&TitleID=%d&PlatformID=%d", v4, (uint32_t)v2, (uint32_t)v1) /* likely */;
    local_50 = 0;
    v5 = local_58;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_58 = 0;
    }
    a3->f0x38_64 = 0;
    v6 = a3->f0x30_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a3->f0x30_64 = 0;
    }
    return a2;
}
