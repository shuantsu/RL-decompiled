/* class_141b9a9f8::vf79 @ 0x140483450
 * name: class_141b9a9f8::vf79 (vtable); C name class_141b9a9f8__vf79
 * 417 bytes, 16 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140483494 sub_14046fbf0
 *   0x1404834ca sub_140324820
 *   0x1404834f1 sub_1403963c0
 *   0x1404834fe sub_1403963c0
 *   0x14048351e (indirect)
 *   0x140483534 sub_1404871d0
 *   0x140483546 (indirect)
 *   0x140483557 sub_1404871d0
 *   0x140483569 sub_1402d3fe0
 *   0x140483595 sub_1403963c0
 *   0x1404835a0 (indirect)
 *   0x1404835c0 sub_1403963c0
 *   0x1404835ce sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b96810 u"Reading game stats recording file %s..."
 *   0x141b96860 u"Failed to serialize header for %s..."
 *   0x141b968b0 u"Failed to open file %s for reading..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * class: class_141b9a9f8 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141b9a9f8 vtable_141b9a9f8 [code]
 * interface:
 *   signature: i32@rax class_141b9a9f8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9a9f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140483450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483450_1) == 12, "");

struct s_140483450_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483450_32) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140483450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483450_33) == 84, "");

// 0x140483450 class_141b9a9f8__vf79 (417 bytes)
// likely: the result (heuristic)
int32_t class_141b9a9f8__vf79(struct class_141b9a9f8 *this, struct s_140483450_1 *a2)
{
    uint32_t v1, v4, v10;
    struct s_140483450_32 *v2;
    uint64_t v3, v5, v7;
    struct s_1403963c0_0 *v6;
    void *v8;
    struct s_140483450_33 *v9, *v11;
    bool v12;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    if (this->f0x60_64 != 0) {
        return 0;
    }
    v1 = a2->f0x8_32;
    if ((int32_t)(v1 == 0 ? 0 : v1 - 1) < 1) {
        return 0;
    }
    v2 = (struct s_140483450_32 *)sub_14046fbf0(&local_28, a2);
    v3 = v2->f0x0_64;
    local_18 = v3;
    v2->f0x0_64 = 0;
    v4 = v2->f0x8_32;
    local_10 = v4;
    local_c = v2->f0xc_32;
    v2->f0x8_64 = 0;
    local_20 = 0;
    v5 = local_28;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_28 = 0;
    }
    v6 = *(ptr_u *)&g_1422b1420;
    if (v4 == 0) {
        sub_1403963c0(v6, u"Reading game stats recording file %s...", &g_141a682c0) /* likely */;
        v7 = (uint64_t)&g_141a682c0;
    } else {
        sub_1403963c0(v6, u"Reading game stats recording file %s...", v3) /* likely */;
        v7 = v3;
    }
    v8 = *(ptr_u *)&g_1423b8e88;
    v9 = (struct s_140483450_33 *)VCALL(v8, 2)(v8, v7, 0, *(uint64_u *)&g_1422b1418) /* likely */;
    this->f0x60_64 = (uint64_t)v9;
    if (v9 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed to open file %s for reading...", v4 != 0 ? v3 : (uint64_t)&g_141a682c0) /* likely */;
        v10 = 0;
    } else {
        v9->f0x28_32 = 1;
        if ((uint32_t)sub_1404871d0(this) == 0) {
            v11 = (struct s_140483450_33 *)this->f0x60_64;
            VCALL(v11, 14)(v11, 0) /* likely */;
            *(uint32_u *)(this->f0x60_64 + 80) = 1;
            if ((uint32_t)sub_1404871d0(this) == 0) {
                v10 = 0;
                goto L_b11;
            }
        }
        sub_1402d3fe0((void *)this + 104, &local_18);
        v12 = *(uint32_u *)(this->f0x60_64 + 60) == 0;
        if (v12) {
            v10 = v12;
            goto L_b13;
        }
        v10 = v12;
    L_b11:
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed to serialize header for %s...", v4 != 0 ? v3 : (uint64_t)&g_141a682c0) /* likely */;
        this->vt->vf80(this) /* likely */;
    }
L_b13:
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return v10;
}
