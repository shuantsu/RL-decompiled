/* sub_14060e490 @ 0x14060e490
 * 475 bytes, 9 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060e4c6 sub_14094ce20
 *   0x14060e509 sub_14094ce20
 *   0x14060e58d (indirect)
 *   0x14060e5c5 sub_14073d160
 *   0x14060e624 sub_1403a6150
 *   0x14060e632 sub_1403a9c70
 *   0x14060e648 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c3fee8 u"OcclusionChanged"
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c2eb30 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14060e490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa0_64, f0xc0_32, f0x2c8_32, f0x2cc_32 */

struct s_140737860_2; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_14060e490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060e490_32) == 204, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14060e490_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060e490_33) == 8, "");

// 0x14060e490 sub_14060e490 (475 bytes)
// likely: that there is no result (heuristic)
void sub_14060e490(struct class_141c2eb30 *this, struct s_140737860_2 *a2)
{
    float v1, v3;
    uint128_t v2, v4;
    void *v5, *v10;
    uint64_t v6, v7, v11;
    uint32_t v8, v9;
    uint64_t local_a8;
    uint32_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_28[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = this->f0x2c8_f32;
    if (!(v1 > 0.0f)) {
        return;
    }
    v2 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    if (!(as_f32((uint32_t)v2) - this->f0x2cc_f32 > v1)) {
        return;
    }
    v3 = *(float_u *)(this->f0xa0_64 + 200);
    if (f32_unordered(v3, 1048576.0f) || f32_lessgreater(v3, 1048576.0f)) {
        v4 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        v5 = (void *)(uint64_t)this->vt;
        this->f0x2cc_32 = v4;
        local_78 = 0;
        local_98 = 0;
        local_88 = 0;
        local_70 = 0x3f800000;
        local_6c = 0xffffffff;
        local_68 = 0;
        local_58 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = 0xffffffff;
        local_34 = 0;
        local_a8 = 0;
        local_a0 = 0;
        v6 = ((struct class_141c2eb30_vtbl *)v5)->vf96(this, local_28) /* likely */;
        v7 = sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_98, this->f0x90_64, a2, v6, 8838, &local_a8, 0);
        v8 = this->f0xc0_32;
        v9 = (uint32_t)v7 == 0;
        if (v9 != ((v8 >> 5) & 1)) {
            this->f0xc0_32 = (v8 & 0xffffffdf) | (v9 << 5);
            v10 = (void *)(uint64_t)this->vt;
            shadow_0 = v9;
            v11 = *(uint64_u *)(v10 + 536);
            ((fn_t)v11)(this, sub_1403a9c70(this, *(uint64_u *)sub_1403a6150(shadow_2, u"OcclusionChanged", 1), 0), &shadow_0, 0) /* likely */;
        }
    }
    return;
}
