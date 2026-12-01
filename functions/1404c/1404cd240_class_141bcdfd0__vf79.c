/* class_141bcdfd0::vf79 @ 0x1404cd240
 * name: class_141bcdfd0::vf79 (vtable); C name class_141bcdfd0__vf79
 * 436 bytes, 12 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cd270 (indirect)
 *   0x1404cd2a2 sub_1403a6150
 *   0x1404cd2b4 (indirect)
 *   0x1404cd2cf (indirect)
 *   0x1404cd2f3 sub_1403a6150
 *   0x1404cd305 (indirect)
 *   0x1404cd31e (indirect)
 *   0x1404cd336 sub_1404fb520
 *   0x1404cd34b (indirect)
 *   0x1404cd359 (indirect)
 *   0x1404cd367 (indirect)
 *   0x1404cd373 (indirect)
 *   0x1404cd38a sub_1404f1820
 *   0x1404cd399 (indirect)
 *   0x1404cd3bc sub_1404fbb90
 *   0x1404cd3d4 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb2890 u"TextureOffsetParameter"
 *   0x141bb28c0 u"TextureScaleParameter"
 *   0x141bb28f0 u"%s missing texture"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1520 g_1422b1520 arg
 *   0x1422b1540 g_1422b1540 arg
 * class: class_141bcdfd0 (slot 79, overrides class_141bcd670::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcdfd0 vtable_141bcdfd0 [code]
 * interface:
 *   signature: i64@rax class_141bcdfd0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcdfd0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64 */

struct s_1404cd240_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cd240_32) == 8, "");

struct s_1404cd240_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cd240_33) == 8, "");

struct s_1404cd240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cd240_34) == 225, "");

struct s_1404cd240_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cd240_35) == 12, "");

// 0x1404cd240 class_141bcdfd0__vf79 (436 bytes)
// likely: the result (heuristic)
uint64_t class_141bcdfd0__vf79(struct class_141bcdfd0 *this, void *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9, v10, v12, v13, v16, v17, v18, v19;
    struct s_1404cd240_35 *v2;
    void *v8, *v14;
    struct s_1404cd240_32 *v11;
    struct s_1404cd240_33 *v15;
    struct s_1404cd240_34 *v20;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = this->f0xc0_64;
    if (v1 == 0) {
        v2 = (struct s_1404cd240_35 *)this->vt->vf90(this, &local_48) /* likely */;
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        v4 = sub_1404fbb90(a2, u"%s missing texture", v3) /* likely */;
        local_40 = 0;
        v5 = local_48;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        v6 = (uint32_t)v4;
    } else {
        v7 = VCALL(a2, 39)(a2, v1) /* likely */;
        v8 = *(ptr_u *)a2;
        v9 = *(uint64_u *)(v8 + 304);
        v10 = *(uint64_u *)(v8 + 432);
        v11 = (struct s_1404cd240_32 *)sub_1403a6150(shadow_0, u"TextureOffsetParameter", 1);
        v12 = VTCALL(v8, 9)(a2, v11->f0x0_64, &g_1422b1540) /* likely */;
        v13 = VTCALL(v8, 67)(a2, (uint32_t)v12, 1, 1, 0, 0) /* likely */;
        v14 = *(ptr_u *)a2;
        v15 = (struct s_1404cd240_33 *)sub_1403a6150(shadow_3, u"TextureScaleParameter", 1);
        v16 = VTCALL(v14, 9)(a2, v15->f0x0_64, &g_1422b1520) /* likely */;
        v17 = VTCALL(v14, 67)(a2, (uint32_t)v16, 1, 1, 0, 0) /* likely */;
        if (this->f0xc8_64 == 0) {
            VCALL(a2, 37)(a2, 0, 0, 0, /*out rax*/ &v18) /* likely */;
        } else {
            sub_1404fb520((void *)this + 200, a2, /*out rax*/ &v18);
        }
        v19 = ((fn_t)v9)(a2, (uint32_t)v7, (uint32_t)((fn_t)v10)(a2, (uint32_t)VTCALL(v14, 56)(a2, (uint32_t)v18, (uint32_t)v17) /* likely */, (uint32_t)v13) /* likely */) /* likely */;
        v20 = (struct s_1404cd240_34 *)this->f0xc0_64;
        v6 = sub_1404f1820(a2, (uint32_t)v19, v20, v20->f0xe0_8);
    }
    return v6;
}
