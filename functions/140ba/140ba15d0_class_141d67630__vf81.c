/* class_141d67630::vf81 @ 0x140ba15d0
 * name: class_141d67630::vf81 (vtable); C name class_141d67630__vf81
 * 381 bytes, 14 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba1623 sub_1403ab3f0
 *   0x140ba164b sub_140398300
 *   0x140ba1658 class_141d67090::vf81
 *   0x140ba1668 sub_1402d4220
 *   0x140ba167b sub_140324820
 *   0x140ba1691 sub_140324820
 *   0x140ba16cc sub_140324c10
 *   0x140ba16f6 class_141d67090::vf81
 *   0x140ba1706 sub_1402d4220
 *   0x140ba1719 sub_140324820
 *   0x140ba172a sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141d64730 u"Actor=%s (Role=%i RemoteRole=%i) "
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d67630 (slot 81, overrides class_141d67090::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141d67630 vtable_141d67630 [code]
 * interface:
 *   signature: i64@rax class_141d67630__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d67090::vf84 at 0x140bb33cc, through class_141d67090::vf81
 */
struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct class_141d67630; /* likely: a class, its layout is in types.h; fields used here: f0x68_8, f0xa8_64 */

struct s_140ba15d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba15d0_32) == 204, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_140ba15d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba15d0_33) == 24, "");

// 0x140ba15d0 class_141d67630__vf81 (381 bytes)
// likely: the result (heuristic)
struct s_1402d4220_1 *class_141d67630__vf81(struct class_141d67630 *this, struct s_1402d4220_1 *a2)
{
    struct s_140ba15d0_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v5, v7;
    struct s_140ba15d0_33 *v6;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[8];

    if ((this->f0x68_8 & 2) == 0) {
        v1 = (struct s_140ba15d0_32 *)this->f0xa8_64;
        if (v1 != NULL) {
            v2 = v1->f0xca_8;
            v3 = v1->f0xcb_8;
            sub_1403ab3f0(v1, &local_40, 0);
            sub_140398300(&local_50, u"Actor=%s (Role=%i RemoteRole=%i) ", *(uint32_u *)local_38 != 0 ? local_40 : (uint64_t)&g_141a682c0, v3, v2) /* likely */;
            sub_1402d4220(&local_50, a2, class_141d67090__vf81((struct class_141d67090 *)this, &local_30));
            *(uint64_u *)local_28 = 0;
            v4 = local_30;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
                local_30 = 0;
            }
            local_48 = 0;
            v5 = local_50;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                local_50 = 0;
            }
            *(uint64_u *)local_38 = 0;
            v6 = (struct s_140ba15d0_33 *)local_40;
            if (v6 == NULL) {
                return a2;
            }
            sub_140324820(v6) /* likely */;
            return a2;
        }
    }
    local_30 = 0;
    *(uint32_u *)local_28 = 12;
    *(uint32_u *)&local_28[4] = 12;
    v6 = (struct s_140ba15d0_33 *)sub_140324c10(0, 24, 8) /* likely */;
    local_30 = (uint64_t)v6;
    *(uint64_u *)v6 = 0x6f007400630041;
    *(uint64_u *)((void *)v6 + 8) = 0x6f004e003d0072;
    v6->f0x10_64 = 0x200065006e;
    sub_1402d4220(&local_30, a2, class_141d67090__vf81((struct class_141d67090 *)this, &local_40));
    *(uint64_u *)local_38 = 0;
    v7 = local_40;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_40 = 0;
    }
    if (v6 == NULL) {
        return a2;
    }
    sub_140324820(v6) /* likely */;
    return a2;
}
