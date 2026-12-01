/* class_141c3afc0::vf78 @ 0x1405daad0
 * name: class_141c3afc0::vf78 (vtable); C name class_141c3afc0__vf78
 * 430 bytes, 17 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dab01 sub_14038ce70
 *   0x1405dab41 sub_140388610
 *   0x1405dab53 sub_14038ce70
 *   0x1405daba5 class_141c2fab0::vf78
 *   0x1405dabc9 (indirect)
 *   0x1405dabd7 sub_1404e1cb0
 *   0x1405dabea (indirect)
 *   0x1405dabfe sub_14045c0c0
 *   0x1405dac09 (indirect)
 *   0x1405dac50 (indirect)
 *   0x1405dac63 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b14f0 g_1422b14f0 read 8
 * class: class_141c3afc0 (slot 78, overrides class_141c2fab0::vf78; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141c3afc0 vtable_141c3afc0 [code]
 *   slot 78 of 0x141c3b260 vtable_141c3b260 [code]
 * interface:
 *   signature: i64@rax class_141c3afc0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3afc0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405daad0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405daad0_32) == 12, "");

struct s_1405daad0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405daad0_33) == 12, "");

struct s_1405daad0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[124];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[11];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[360];
    uint64_t f0x270_64; /* struct s_14045c0c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405daad0_16) == 632, "");

struct s_1404e1cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14045c0c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405daad0 class_141c3afc0__vf78 (430 bytes)
// likely: the result (heuristic)
struct s_1405daad0_16 *class_141c3afc0__vf78(struct class_141c3afc0 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1405daad0_32 *v1;
    uint32_t v2, v3, v9, v11, v12;
    struct s_1405daad0_33 *v4;
    float v5, v6;
    struct s_1405daad0_16 *v7;
    void *v8, *v10;
    uint64_t v13;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (a3 != 0) {
        v1 = (struct s_1405daad0_32 *)sub_14038ce70(a3, local_18);
        v2 = (uint128_t)v1->f0x8_32 ^ 0x80000000;
        v3 = v1->f0x0_32;
        local_34 = v1->f0x4_32 ^ 0x80000000;
        local_38 = v3 ^ 0x80000000;
        local_30 = v2;
        sub_140388610(&local_38, local_28);
        if (a2 == 0) {
            a3 = (uint64_t)local_28;
        } else {
            v4 = (struct s_1405daad0_33 *)sub_14038ce70(a3, local_18);
            v5 = v4->f0x8_f32 + *(float_u *)(a2 + 8);
            v6 = v4->f0x4_f32 + *(float_u *)(a2 + 4);
            local_38 = as_u32(*(float_u *)a2 + v4->f0x0_f32);
            local_30 = as_u32(v5);
            local_34 = as_u32(v6);
            a2 = (uint64_t)&local_38;
            a3 = (uint64_t)local_28;
        }
    }
    v7 = (struct s_1405daad0_16 *)class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
    if (v7 == NULL) {
        return v7;
    }
    v8 = (void *)this->f0xa0_64;
    if (v8 == NULL) {
        return v7;
    }
    if ((uint32_t)sub_1404e1cb0(VCALL(v8, 95)(v8) /* likely */, 11) == 0) {
        return v7;
    }
    VCALL(v7, 188)(v7) /* likely */;
    sub_14045c0c0(v7->f0x270_64, this->f0xa0_64);
    VCALL(v7, 187)(v7) /* likely */;
    v9 = v7->f0x104_32;
    if (((uint8_t)v9 & 1) == 0) {
        v10 = *(ptr_u *)&g_1422b14f0;
        VCALL(v10, 13)(v10, v7) /* likely */;
        return v7;
    }
    v11 = v9 & 0xfffffffe;
    v12 = v7->f0x78_32;
    v7->f0x104_32 = v11;
    if ((v12 != 0 || ((uint8_t)v11 & 2) != 0) && (v7->f0xf8_8 & 0x10) == 0) {
        v13 = v7->f0x10_64;
        if (!((v13 >> 61) & 1) && (v13 & 0x600) == 0) {
            VCALL(v7, 191)(v7, 0) /* likely */;
        }
    }
    v10 = *(ptr_u *)&g_1422b14f0;
    VCALL(v10, 13)(v10, v7) /* likely */;
    return v7;
}
