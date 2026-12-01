/* class_141d66af8::vf13 @ 0x140bb0ae0
 * name: class_141d66af8::vf13 (vtable); C name class_141d66af8__vf13
 * 519 bytes, 22 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb0b03 sub_1403b6a50
 *   0x140bb0b12 sub_140b9d720
 *   0x140bb0b2e sub_140324c10
 *   0x140bb0b47 sub_1402d6180
 *   0x140bb0b4c sub_14039caf0
 *   0x140bb0b5e sub_140397a90
 *   0x140bb0b79 sub_1403963c0
 *   0x140bb0bb3 sub_1402d86e0
 *   0x140bb0c15 sub_140398300
 *   0x140bb0c35 sub_1403c4d50
 *   0x140bb0c5e sub_1403963c0
 *   0x140bb0c71 sub_140324820
 *   0x140bb0c87 sub_140324820
 *   0x140bb0c9c sub_1402d86e0
 *   0x140bb0cc9 sub_1402d6180
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b62648 u"%08X%08X%08X%08X"
 *   0x141d649c8 u"dumpguidcache"
 *   0x141d649e8 u"Guid Cache:"
 *   0x141d64a00 u"%s = %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d66af8 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d66af8 vtable_141d66af8 [code]
 * interface:
 *   signature: i64@rax class_141d66af8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb0ae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0ae0_1) == 28, "");

struct class_141d66af8; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x88_32, f0x94_32, f0xa0_64, f0xa8_32 */

struct s_140bb0ae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0ae0_32) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb0ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0ae0_33) == 28, "");

struct s_140bb0ae0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0ae0_34) == 12, "");

struct s_140bb0ae0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0ae0_35) == 56, "");

// 0x140bb0ae0 class_141d66af8__vf13 (519 bytes)
// likely: the result (heuristic)
uint64_t class_141d66af8__vf13(struct class_141d66af8 *this, struct s_140bb0ae0_1 *a2)
{
    struct s_140bb0ae0_32 *v1, *v5;
    uint64_t v2, v3, v6, v7, v8, v10, v11, v12;
    int32_t v4;
    struct s_140bb0ae0_34 *v9;
    struct s_140bb0ae0_35 *v13;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    sub_1403b6a50(this, a2);
    v1 = (void *)this + 96;
    sub_140b9d720(a2, v1);
    if (a2->f0x18_32 != 0) {
        v2 = this->f0xa0_64;
        if (v2 != 0) {
            this->f0xa0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
        this->f0xa8_32 = 0;
        sub_1402d6180(v1, this->f0x68_32 - this->f0x94_32, 0);
    }
    v3 = sub_140397a90(sub_14039caf0(), u"dumpguidcache", 0);
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Guid Cache:") /* likely */;
    local_58 = (uint64_t)v1;
    local_50 = 0;
    local_4c = 1;
    v3 = (uint64_t)this + 112;
    local_48 = v3;
    local_40 = 0xffffffff;
    local_3c = 0;
    local_38 = 0;
    if (this->f0x88_32 == 0) {
        v4 = 0;
        v5 = v1;
    } else {
        v3 = sub_1402d86e0(&local_50);
        v4 = local_3c;
        v5 = (struct s_140bb0ae0_32 *)local_58;
    }
    local_30 = (uint64_t)v1;
    local_28 = (uint64_t)v1;
    *(uint64_u *)local_20 = 0;
    for (;;) {
        if (v4 < 0) break;
        v3 = local_48;
        if (v4 >= *(int32_u *)(v3 + 24)) break;
        v6 = (int64_t)v4 << 5;
        v7 = v5->f0x0_64 + v6;
        sub_140398300(&local_78, u"%08X%08X%08X%08X", *(uint32_u *)(v7 + 8), *(uint32_u *)(v7 + 12), *(uint32_u *)(v7 + 16), *(uint32_u *)(v7 + 20)) /* likely */;
        v8 = *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        v9 = (struct s_140bb0ae0_34 *)sub_1403c4d50(v5->f0x0_64 + v6, &local_68);
        if (v9->f0x8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = v9->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s = %s", v10, v8) /* likely */;
        local_60 = 0;
        v11 = local_68;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_70 = 0;
        v12 = local_78;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_78 = 0;
        }
        local_40 = local_40 & ~local_4c;
        v3 = sub_1402d86e0(&local_50);
        v4 = local_3c;
        v5 = (struct s_140bb0ae0_32 *)local_58;
    }
    if (*(uint32_u *)local_20 != 0 && *(uint32_u *)&local_20[4] != 0) {
        v13 = (struct s_140bb0ae0_35 *)local_28;
        v3 = sub_1402d6180(v13, v13->f0x8_32 - v13->f0x34_32, 1);
    }
    return v3;
}
