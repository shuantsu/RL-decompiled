/* class_141eb45c0::vf78 @ 0x140f137d0
 * name: class_141eb45c0::vf78 (vtable); C name class_141eb45c0__vf78
 * 390 bytes, 14 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f13812 class_141e63a78::vf78
 *   0x140f1382e sub_1403a9c70
 *   0x140f1383f (indirect)
 *   0x140f13841 sub_14039caf0
 *   0x140f13853 sub_140397a90
 *   0x140f1387b sub_14039caf0
 *   0x140f138b4 sub_14039caf0
 *   0x140f138c6 sub_140397a90
 *   0x140f138d4 sub_14038f5c0
 *   0x140f13907 sub_140f52c10
 *   0x140f13911 sub_1403378d0
 *   0x140f13919 sub_140f002b0
 *   0x140f13938 sub_1403a9c70
 *   0x140f13949 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e7c830 u"api"
 *   0x141e988c8 u"DisablePhysicsSim"
 * globals:
 *   0x1423afe28 g_1423afe28 write 8
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x142515678 g_142515678 write 8
 *   0x142515720 g_142515720 write 8
 *   0x142515730 g_142515730 write 4
 *   0x142516468 g_142516468 read 8
 *   0x1425164b8 g_1425164b8 read 8
 * class: class_141eb45c0 (slot 78, overrides class_141e63a78::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: void class_141eb45c0__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb45c0; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32, f0x1e4_32 */

struct s_140f137d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f137d0_32) == 116, "");

struct s_140f137d0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f137d0_33) == 14, "");

struct s_140f137d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f137d0_34) == 72, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f137d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f137d0_35) == 8, "");

// 0x140f137d0 class_141eb45c0__vf78 (390 bytes)
// likely: that there is no result (heuristic)
void class_141eb45c0__vf78(struct class_141eb45c0 *this)
{
    float v1;
    uint64_t v2, v3, v8;
    struct s_140f137d0_32 *v4;
    struct s_140f137d0_33 *v5;
    struct s_140f137d0_34 *v6;
    struct s_140f137d0_35 *v7;

    *(ptr_u *)&g_142515720 = this;
    *(ptr_u *)&g_1423afe28 = (void *)sub_140f58a60;
    v1 = this->f0x1d8_f32;
    this->f0x1e4_32 = (int32_t)f32_to_i32_nearest(v1 + v1 + 0.5f) >> 1;
    class_141e63a78__vf78((struct class_141e63a78 *)this);
    v2 = (uint64_t)this->vt->vf67;
    ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516468, 0), 0, 0) /* likely */;
    v3 = sub_140397a90(sub_14039caf0(), u"DisablePhysicsSim", 0);
    v4 = *(ptr_u *)&g_1423d20c8;
    *(uint32_u *)&g_142515730 = (uint32_t)v3 != 0;
    if ((v4->f0x70_32 & 0x100) == 0) {
        return;
    }
    v5 = (struct s_140f137d0_33 *)sub_14039caf0();
    if (v5->f0x0_16 != 45 || v5->f0x2_16 != 114 || v5->f0x4_16 != 108 || v5->f0x6_16 != 98 || v5->f0x8_16 != 111 || v5->f0xa_16 != 116 || (v5->f0xc_16 & 0xffdf) != 0) {
        if ((uint32_t)sub_140397a90(sub_14039caf0(), u"api", 0) == 0) {
            return;
        }
    }
    v6 = (struct s_140f137d0_34 *)sub_14038f5c0(72) /* likely */;
    if (v6 != NULL) {
        *(uint128_u *)v6 = 0;
        *(uint128_u *)((void *)v6 + 16) = 0;
        *(uint128_u *)((void *)v6 + 32) = 0;
        *(uint128_u *)((void *)v6 + 48) = 0;
        v6->f0x40_64 = 0;
    }
    *(ptr_u *)&g_142515678 = v6;
    sub_1403378d0(sub_140f52c10(), 0);
    v7 = (struct s_140f137d0_35 *)sub_140f002b0();
    v8 = *(uint64_u *)(v7->f0x0_64 + 536);
    ((fn_t)v8)(v7, sub_1403a9c70(v7, *(uint64_u *)&g_1425164b8, 0), 0, 0) /* likely */;
    return;
}
