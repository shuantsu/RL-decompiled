/* class_141bce2f0::vf79 @ 0x1404cd400
 * name: class_141bce2f0::vf79 (vtable); C name class_141bce2f0__vf79
 * 1041 bytes, 22 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cd430 (indirect)
 *   0x1404cd482 (indirect)
 *   0x1404cd4b2 (indirect)
 *   0x1404cd4d4 sub_1403a6150
 *   0x1404cd4e6 (indirect)
 *   0x1404cd501 (indirect)
 *   0x1404cd529 sub_1403a6150
 *   0x1404cd53b (indirect)
 *   0x1404cd554 (indirect)
 *   0x1404cd596 sub_1404fb520
 *   0x1404cd5a8 (indirect)
 *   0x1404cd5b7 (indirect)
 *   0x1404cd5c3 (indirect)
 *   0x1404cd5d0 (indirect)
 *   0x1404cd5ef sub_1403a6150
 *   0x1404cd601 (indirect)
 *   0x1404cd61a (indirect)
 *   0x1404cd657 sub_1404fb520
 *   0x1404cd669 (indirect)
 *   0x1404cd67d (indirect)
 *   0x1404cd689 (indirect)
 *   0x1404cd69a (indirect)
 *   0x1404cd6d7 (indirect)
 *   0x1404cd6e7 (indirect)
 *   0x1404cd6fc (indirect)
 *   0x1404cd70c (indirect)
 *   0x1404cd71d (indirect)
 *   0x1404cd73e (indirect)
 *   0x1404cd761 sub_1403a6150
 *   0x1404cd773 (indirect)
 *   0x1404cd78d (indirect)
 *   0x1404cd7a9 (indirect)
 *   0x1404cd7b6 (indirect)
 *   0x1404cd7d9 sub_1404fbb90
 *   0x1404cd7f1 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb2930 u"TextureScaleParameter"
 *   0x141bb2960 u"TextureOffsetParameter"
 *   0x141bb2990 u"TextureOffset1Parameter"
 *   0x141bb29c0 u"TextureOffsetParameter"
 *   0x141bb29f0 u"%s missing texture"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1520 g_1422b1520 arg
 *   0x1422b1540 g_1422b1540 arg
 * class: class_141bce2f0 (slot 79, overrides class_141bcdfd0::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141bce2f0 vtable_141bce2f0 [code]
 * interface:
 *   signature: i64@rax class_141bce2f0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bce2f0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64 */

struct s_1404cd400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[92];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cd400_32) == 225, "");

struct s_1404cd400_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cd400_33) == 8, "");

struct s_1404cd400_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cd400_34) == 8, "");

struct s_1404cd400_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cd400_35) == 8, "");

struct s_1404cd400_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cd400_36) == 8, "");

struct s_1404cd400_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cd400_37) == 12, "");

// 0x1404cd400 class_141bce2f0__vf79 (1041 bytes)
// likely: the result (heuristic)
uint64_t class_141bce2f0__vf79(struct class_141bce2f0 *this, void *a2)
{
    uint64_t v1, v3, v4, v5, v6, v9, v10, v12, v15, v19, v20, v22, v23, v24, v25, v28, v29, v31, v32,
        v33, v34, v35, v37, v38, v41, v42, v43, v45, v48, v49;
    struct s_1404cd400_37 *v2;
    uint32_t v7, v16, v39;
    struct s_1404cd400_32 *v8, *v11;
    void *v13, *v17, *v21, *v26, *v30, *v40, *v44, *v46;
    struct s_1404cd400_33 *v14;
    struct s_1404cd400_34 *v18;
    struct s_1404cd400_35 *v27;
    uint8_t v36;
    struct s_1404cd400_36 *v47;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = this->f0xc0_64;
    if (v1 == 0) {
        v2 = (struct s_1404cd400_37 *)this->vt->vf90(this, &local_50) /* likely */;
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        v4 = sub_1404fbb90(a2, u"%s missing texture", v3) /* likely */;
        local_48 = 0;
        v5 = local_50;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        v6 = (uint32_t)v4;
    } else {
        v7 = (uint32_t)VCALL(a2, 39)(a2, v1) /* likely */;
        shadow_3 = v7;
        v8 = (struct s_1404cd400_32 *)this->f0xc0_64;
        v9 = *(uint64_u *)(*(uint64_u *)a2 + 120);
        v10 = ((fn_t)v9)(a2, v9, v8->f0x78_f32 - v8->f0x68_f32, v8->f0x7c_f32 - v8->f0x6c_f32, v8->f0x80_f32 - v8->f0x70_f32) /* likely */;
        v11 = (struct s_1404cd400_32 *)this->f0xc0_64;
        v12 = *(uint64_u *)(*(uint64_u *)a2 + 120);
        local_68 = (uint32_t)((fn_t)v12)(a2, v11, v12, v11->f0x6c_32, v11->f0x70_32) /* likely */;
        v13 = *(ptr_u *)a2;
        v14 = (struct s_1404cd400_33 *)sub_1403a6150(&shadow_0, u"TextureScaleParameter", 1);
        v15 = VTCALL(v13, 9)(a2, v14->f0x0_64, &g_1422b1520) /* likely */;
        v16 = (uint32_t)VTCALL(v13, 67)(a2, (uint32_t)v15, 1, 1, 0, 0) /* likely */;
        shadow_0 = v16;
        v17 = *(ptr_u *)a2;
        v18 = (struct s_1404cd400_34 *)sub_1403a6150(&local_50, u"TextureOffsetParameter", 1);
        v19 = VTCALL(v17, 9)(a2, v18->f0x0_64, &g_1422b1540) /* likely */;
        v20 = VTCALL(v17, 67)(a2, (uint32_t)v19, 1, 1, 0, 0) /* likely */;
        v21 = *(ptr_u *)a2;
        local_50 = *(uint64_u *)(v21 + 304);
        local_58 = *(uint64_u *)(v21 + 432);
        local_60 = *(uint64_u *)(v21 + 448);
        if (this->f0xc8_64 == 0) {
            VTCALL(v21, 37)(a2, 0, 0, 0, /*out rax*/ &v22) /* likely */;
        } else {
            sub_1404fb520((void *)this + 200, a2, /*out rax*/ &v22);
        }
        v23 = ((fn_t)local_60)(a2, (uint32_t)v22, v16) /* likely */;
        v24 = ((fn_t)local_58)(a2, (uint32_t)v23, (uint32_t)v20) /* likely */;
        v25 = ((fn_t)local_50)(a2, v7, (uint32_t)v24) /* likely */;
        v26 = *(ptr_u *)a2;
        v27 = (struct s_1404cd400_35 *)sub_1403a6150(&local_50, u"TextureOffset1Parameter", 1);
        v28 = VTCALL(v26, 9)(a2, v27->f0x0_64, &g_1422b1540) /* likely */;
        v29 = VTCALL(v26, 67)(a2, (uint32_t)v28, 1, 1, 0, 0) /* likely */;
        v30 = *(ptr_u *)a2;
        v31 = *(uint64_u *)(v30 + 304);
        local_58 = *(uint64_u *)(v30 + 432);
        local_50 = *(uint64_u *)(v30 + 448);
        if (this->f0xc8_64 == 0) {
            VTCALL(v30, 37)(a2, 0, 0, 0, /*out rax*/ &v32) /* likely */;
        } else {
            sub_1404fb520((void *)this + 200, a2, /*out rax*/ &v32);
        }
        v33 = ((fn_t)local_50)(a2, (uint32_t)v32, shadow_0) /* likely */;
        v34 = ((fn_t)local_58)(a2, (uint32_t)v33, (uint32_t)v29) /* likely */;
        v35 = ((fn_t)v31)(a2, shadow_3, (uint32_t)v34) /* likely */;
        v36 = *(uint8_t *)(this->f0xc0_64 + 224);
        if (v36 == 1 || v36 == 3 || v36 == 7 || v36 == 8 || v36 == 9) {
            VCALL(a2, 41)(a2, (uint32_t)v25, v36, /*out rax*/ &v37) /* likely */;
            VCALL(a2, 41)(a2, (uint32_t)v35, *(uint8_t *)(this->f0xc0_64 + 224), /*out rax*/ &v38) /* likely */;
            v39 = v37;
        } else {
            v40 = *(ptr_u *)a2;
            v41 = (uint32_t)v10;
            v42 = VTCALL(v40, 56)(a2, (uint32_t)v25, v41) /* likely */;
            VTCALL(v40, 54)(a2, (uint32_t)v42, local_68, /*out rax*/ &v43) /* likely */;
            v44 = *(ptr_u *)a2;
            v45 = VTCALL(v44, 56)(a2, (uint32_t)v35, v41) /* likely */;
            VTCALL(v44, 54)(a2, (uint32_t)v45, local_68, /*out rax*/ &v38) /* likely */;
            v39 = v43;
        }
        v46 = *(ptr_u *)a2;
        v47 = (struct s_1404cd400_36 *)sub_1403a6150(&shadow_0, u"TextureOffsetParameter", 1);
        v48 = VTCALL(v46, 9)(a2, v47->f0x0_64, &g_1422b1540) /* likely */;
        v49 = VTCALL(v46, 67)(a2, (uint32_t)v48, 0, 0, 1, 0) /* likely */;
        v6 = VCALL(a2, 63)(a2, v39, (uint32_t)v38, (uint32_t)v49) /* likely */;
    }
    return v6;
}
