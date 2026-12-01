/* class_141e18b50::vf84 @ 0x140d2f6b0
 * name: class_141e18b50::vf84 (vtable); C name class_141e18b50__vf84
 * 515 bytes, 25 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f2e40
 * calls:
 *   0x140d2f706 sub_140324c10
 *   0x140d2f74f _wcsnicmp (import)
 *   0x140d2f778 sub_140324820
 *   0x140d2f78c sub_14038f5c0
 *   0x140d2f7c4 sub_140324c10
 *   0x140d2f817 (indirect)
 *   0x140d2f82f class_141e18800::class_141e18800
 *   0x140d2f856 sub_140324820
 *   0x140d2f875 class_141e18800::vf33
 *   0x140d2f87c (indirect)
 * tail calls:
 *   class_141d8bee0::vf84
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e18800 g_141e18800 stored
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd30 g_14250dd30 read 8
 *   0x14250dd78 g_14250dd78 read 8
 * class: class_141e18b50 (slot 84, overrides class_141d8bee0::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: i32@rax class_141e18b50__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2f6b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f6b0_2) == 28, "");

struct class_141e18b50; /* likely: a class, its layout is in types.h; fields used here: f0x310_64 */

struct s_140d2f6b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f6b0_32) == 14, "");

struct class_141e18800; /* likely: a class, its layout is in types.h */

struct s_140d2f6b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f6b0_33) == 44, "");

// 0x140d2f6b0 class_141e18b50__vf84 (515 bytes)
// likely: the result (heuristic)
int32_t class_141e18b50__vf84(struct class_141e18b50 *this, uint64_t a2, struct s_140d2f6b0_2 *a3, uint64_t a4)
{
    uint32_t v1, v7;
    struct s_140d2f6b0_32 *v2;
    uint8_t v3;
    uint64_t v4, v9, v10;
    struct class_141e18800 *v5;
    struct s_140d2f6b0_33 *v6;
    void *v8;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;

    local_58 = 0;
    if (*(uint32_u *)&g_14250dd18 == 0) {
        v1 = 0;
        v2 = (struct s_140d2f6b0_32 *)local_40;
        v3 = 0;
    } else {
        local_40 = 0;
        local_38 = 7;
        local_34 = 7;
        v2 = (struct s_140d2f6b0_32 *)sub_140324c10(0, 14, 8) /* likely */;
        v2->f0x0_64 = 0x61006500740073;
        v2->f0x8_32 = 0x2e006d;
        v2->f0xc_16 = 0;
        if (a3->f0x18_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = a3->f0x10_64;
        }
        if ((uint32_t)_wcsnicmp(v4, v2, 6) /* likely */ != 0) {
            v1 = 1;
            v3 = 0;
        } else {
            v1 = 1;
            v3 = 1;
        }
    }
    if (((uint8_t)v1 & 1) != 0) {
        v1 = v1 & 0xfffffffe;
        if (v2 != NULL) {
            sub_140324820(v2) /* likely */;
        }
    }
    if (v3 == 0) {
        return class_141d8bee0__vf84((struct class_141d8bee0 *)this, a2, a3, a4);
    }
    v5 = (struct class_141e18800 *)sub_14038f5c0(72) /* likely */;
    local_50 = (uint64_t)v5;
    if (v5 == NULL) {
        v6 = (struct s_140d2f6b0_33 *)local_40;
        v5 = NULL;
    } else {
        local_40 = 0;
        local_38 = 22;
        local_34 = 22;
        v6 = (struct s_140d2f6b0_33 *)sub_140324c10(0, 44, 8) /* likely */;
        local_40 = (uint64_t)v6;
        *(uint64_u *)v6 = 0x650072006e0055;
        *(uint64_u *)((void *)v6 + 8) = 0x630020006c0061;
        *(uint64_u *)((void *)v6 + 16) = 0x6e00650069006c;
        *(uint64_u *)((void *)v6 + 24) = 0x53002800200074;
        v6->f0x20_64 = 0x6d006100650074;
        v6->f0x28_32 = 41;
        v7 = v1 | 2;
        local_58 = v7;
        v8 = *(ptr_u *)&g_14250dd30;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = *(uint64_u *)VCALL(v8, 2)(v8, local_48) /* likely */;
        }
        class_141e18800__ctor(v5, *(uint64_u *)&g_14250dd78, v9, &local_40);
        v5->vt = (void *)&g_141e18800;
        v1 = v7;
    }
    if (((uint8_t)v1 & 2) != 0 && v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    v10 = (uint64_t)v5->vt->vf33;
    if (v10 != (uint64_t)class_141e18800__vf33) {
        ((fn_t)v10)(v5) /* likely */;
    } else {
        class_141e18800__vf33(v5);
    }
    this->f0x310_64 = (uint64_t)v5;
    return class_141d8bee0__vf84((struct class_141d8bee0 *)this, a2, a3, a4);
}
