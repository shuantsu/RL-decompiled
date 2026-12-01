/* class_141bcfc80::vf79 @ 0x1404cffc0
 * name: class_141bcfc80::vf79 (vtable); C name class_141bcfc80__vf79
 * 1050 bytes, 18 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cffdd (indirect)
 *   0x1404cffed (indirect)
 *   0x1404d003d (indirect)
 *   0x1404d008f (indirect)
 *   0x1404d00bf (indirect)
 *   0x1404d00e0 sub_1403a6150
 *   0x1404d00f2 (indirect)
 *   0x1404d010d (indirect)
 *   0x1404d0135 sub_1403a6150
 *   0x1404d0147 (indirect)
 *   0x1404d0160 (indirect)
 *   0x1404d01a2 sub_1404fb520
 *   0x1404d01b4 (indirect)
 *   0x1404d01c3 (indirect)
 *   0x1404d01cf (indirect)
 *   0x1404d01dc (indirect)
 *   0x1404d01fb sub_1403a6150
 *   0x1404d020d (indirect)
 *   0x1404d0228 (indirect)
 *   0x1404d0265 sub_1404fb520
 *   0x1404d0277 (indirect)
 *   0x1404d028b (indirect)
 *   0x1404d0297 (indirect)
 *   0x1404d02a8 (indirect)
 *   0x1404d02e5 (indirect)
 *   0x1404d02f3 (indirect)
 *   0x1404d0307 (indirect)
 *   0x1404d0315 (indirect)
 *   0x1404d0326 (indirect)
 *   0x1404d0346 (indirect)
 *   0x1404d0369 sub_1403a6150
 *   0x1404d037b (indirect)
 *   0x1404d0399 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb1148 u"TextureScaleParameter"
 *   0x141bb1178 u"TextureOffsetParameter"
 *   0x141bb11a8 u"TextureOffset1Parameter"
 *   0x141bb11d8 u"TextureOffsetParameter"
 * globals:
 *   0x1422b1520 g_1422b1520 arg
 *   0x1422b1540 g_1422b1540 arg
 * class: class_141bcfc80 (slot 79, overrides class_141bcf948::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcfc80 vtable_141bcfc80 [code]
 * interface:
 *   signature: i64@rax class_141bcfc80__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcfc80; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0x138_64 */

struct s_1404cffc0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404cffc0_32) == 225, "");

struct s_1404cffc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cffc0_33) == 8, "");

struct s_1404cffc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cffc0_34) == 8, "");

struct s_1404cffc0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cffc0_35) == 8, "");

struct s_1404cffc0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cffc0_36) == 8, "");

// 0x1404cffc0 class_141bcfc80__vf79 (1050 bytes)
// likely: the result (heuristic)
uint64_t class_141bcfc80__vf79(struct class_141bcfc80 *this, void *a2)
{
    void *v1, *v11, *v15, *v19, *v24, *v28, *v38, *v43, *v45;
    uint64_t v2, v3, v4, v6, v7, v9, v10, v13, v14, v17, v18, v20, v21, v22, v23, v26, v27, v29, v30,
        v31, v32, v33, v35, v36, v39, v40, v41, v42, v44, v47, v48;
    struct s_1404cffc0_32 *v5, *v8;
    struct s_1404cffc0_33 *v12;
    struct s_1404cffc0_34 *v16;
    struct s_1404cffc0_35 *v25;
    uint8_t v34;
    uint32_t v37;
    struct s_1404cffc0_36 *v46;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)(uint64_t)this->vt;
    v2 = this->f0xc0_64;
    if (v2 == 0) {
        v3 = ((fn_t)*(uint64_u *)(v1 + 808))() /* likely */;
        return ((fn_t)*(uint64_u *)(v1 + 760))(this, a2, v3) /* likely */;
    }
    if ((uint32_t)((struct class_141bcfc80_vtbl *)v1)->vf100_Bytes(this, v2) /* likely */ != 0) {
        v4 = VCALL(a2, 40)(a2, this->f0x138_64, this->f0xc0_64) /* likely */;
        v5 = (struct s_1404cffc0_32 *)this->f0xc0_64;
        shadow_3 = v4;
        v6 = *(uint64_u *)(*(uint64_u *)a2 + 120);
        v7 = ((fn_t)v6)(a2, v6, v5->f0x78_f32 - v5->f0x68_f32, v5->f0x7c_f32 - v5->f0x6c_f32, v5->f0x80_f32 - v5->f0x70_f32) /* likely */;
        v8 = (struct s_1404cffc0_32 *)this->f0xc0_64;
        v9 = *(uint64_u *)(*(uint64_u *)a2 + 120);
        v10 = ((fn_t)v9)(a2, v8, v9, v8->f0x6c_32, v8->f0x70_32) /* likely */;
        v11 = *(ptr_u *)a2;
        v12 = (struct s_1404cffc0_33 *)sub_1403a6150(&shadow_0, u"TextureScaleParameter", 1);
        v13 = VTCALL(v11, 9)(a2, v12->f0x0_64, &g_1422b1520) /* likely */;
        v14 = VTCALL(v11, 67)(a2, (uint32_t)v13, 1, 1, 0, 0) /* likely */;
        v15 = *(ptr_u *)a2;
        shadow_0 = v14;
        v16 = (struct s_1404cffc0_34 *)sub_1403a6150(&local_48, u"TextureOffsetParameter", 1);
        v17 = VTCALL(v15, 9)(a2, v16->f0x0_64, &g_1422b1540) /* likely */;
        v18 = VTCALL(v15, 67)(a2, (uint32_t)v17, 1, 1, 0, 0) /* likely */;
        v19 = *(ptr_u *)a2;
        local_48 = *(uint64_u *)(v19 + 304);
        local_50 = *(uint64_u *)(v19 + 432);
        local_58 = *(uint64_u *)(v19 + 448);
        if (this->f0xc8_64 == 0) {
            VTCALL(v19, 37)(a2, 0, 0, 0, /*out rax*/ &v20) /* likely */;
        } else {
            sub_1404fb520((void *)this + 200, a2, /*out rax*/ &v20);
        }
        v21 = ((fn_t)local_58)(a2, (uint32_t)v20, (uint32_t)v14) /* likely */;
        v22 = ((fn_t)local_50)(a2, (uint32_t)v21, (uint32_t)v18) /* likely */;
        v23 = ((fn_t)local_48)(a2, (uint32_t)v4, (uint32_t)v22) /* likely */;
        v24 = *(ptr_u *)a2;
        v25 = (struct s_1404cffc0_35 *)sub_1403a6150(&local_48, u"TextureOffset1Parameter", 1);
        v26 = VTCALL(v24, 9)(a2, v25->f0x0_64, &g_1422b1540) /* likely */;
        v27 = VTCALL(v24, 67)(a2, (uint32_t)v26, 1, 1, 0, 0) /* likely */;
        v28 = *(ptr_u *)a2;
        v29 = *(uint64_u *)(v28 + 304);
        local_50 = *(uint64_u *)(v28 + 432);
        local_48 = *(uint64_u *)(v28 + 448);
        if (this->f0xc8_64 == 0) {
            VTCALL(v28, 37)(a2, 0, 0, 0, /*out rax*/ &v30) /* likely */;
        } else {
            sub_1404fb520((void *)this + 200, a2, /*out rax*/ &v30);
        }
        v31 = ((fn_t)local_48)(a2, (uint32_t)v30, shadow_0) /* likely */;
        v32 = ((fn_t)local_50)(a2, (uint32_t)v31, (uint32_t)v27) /* likely */;
        v33 = ((fn_t)v29)(a2, shadow_3, (uint32_t)v32) /* likely */;
        v34 = *(uint8_t *)(this->f0xc0_64 + 224);
        if (v34 == 1 || v34 == 3 || v34 == 7 || v34 == 8 || v34 == 9) {
            VCALL(a2, 41)(a2, (uint32_t)v23, v34, /*out rax*/ &v35) /* likely */;
            VCALL(a2, 41)(a2, (uint32_t)v33, *(uint8_t *)(this->f0xc0_64 + 224), /*out rax*/ &v36) /* likely */;
            v37 = v35;
        } else {
            v38 = *(ptr_u *)a2;
            v39 = (uint32_t)v7;
            v40 = VTCALL(v38, 56)(a2, (uint32_t)v23, v39) /* likely */;
            v41 = (uint32_t)v10;
            VTCALL(v38, 54)(a2, (uint32_t)v40, v41, /*out rax*/ &v42) /* likely */;
            v43 = *(ptr_u *)a2;
            v44 = VTCALL(v43, 56)(a2, (uint32_t)v33, v39) /* likely */;
            VTCALL(v43, 54)(a2, (uint32_t)v44, v41, /*out rax*/ &v36) /* likely */;
            v37 = v42;
        }
        v45 = *(ptr_u *)a2;
        v46 = (struct s_1404cffc0_36 *)sub_1403a6150(&shadow_0, u"TextureOffsetParameter", 1);
        v47 = VTCALL(v45, 9)(a2, v46->f0x0_64, &g_1422b1540) /* likely */;
        v48 = VTCALL(v45, 67)(a2, (uint32_t)v47, 0, 0, 1, 0) /* likely */;
        return VCALL(a2, 63)(a2, v37, (uint32_t)v36, (uint32_t)v48) /* likely */;
    }
    v1 = (void *)(uint64_t)this->vt;
    v3 = ((fn_t)*(uint64_u *)(v1 + 808))() /* likely */;
    return ((fn_t)*(uint64_u *)(v1 + 760))(this, a2, v3) /* likely */;
}
