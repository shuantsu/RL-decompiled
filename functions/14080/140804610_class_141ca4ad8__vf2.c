/* class_141ca4ad8::vf2 @ 0x140804610
 * name: class_141ca4ad8::vf2 (vtable); C name class_141ca4ad8__vf2
 * 1206 bytes, 59 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce110
 * calls:
 *   0x140804679 sub_1403ad960
 *   0x1408046c2 sub_140324c10
 *   0x1408046e3 memcpy (import)
 *   0x1408046f2 sub_1403c4d50
 *   0x140804721 sub_1403963c0
 *   0x140804734 sub_140324820
 *   0x140804750 sub_140324820
 *   0x14080475f (indirect)
 *   0x14080482c sub_140324c10
 *   0x14080483f sub_14094d2c0
 *   0x140804894 sub_1408103d0
 *   0x1408048a6 (indirect)
 *   0x1408048c3 sub_140816db0
 *   0x1408048f4 (indirect)
 *   0x140804911 sub_140816db0
 *   0x14080494a sub_1403ad960
 *   0x140804981 sub_140324c10
 *   0x1408049a2 memcpy (import)
 *   0x1408049b1 sub_1403c4d50
 *   0x1408049d4 sub_1403963c0
 *   0x1408049e7 sub_140324820
 *   0x1408049fd sub_140324820
 *   0x140804a35 sub_140324c10
 *   0x140804a56 memcpy (import)
 *   0x140804a65 sub_1403c4d50
 *   0x140804a85 sub_1403963c0
 *   0x140804a98 sub_140324820
 * structure: 28 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca2f60 u"None"
 *   0x141ca2f70 u"Octree Warning (AddActor): %s (Owner: %s) Already In Octree."
 *   0x141ca2ff0 u"Octree Warning (AddPrimitive): %s (Owner: %s) Outside World."
 *   0x141ca3070 u"Octree Warning (AddPrimitive): %s Outside World."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dc0e0 g_1422dc0e0 arg
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ca4ad8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141ca4ad8 vtable_141ca4ad8 [code]
 * interface:
 *   signature: void class_141ca4ad8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140804610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_140804610_32 * */
    uint8_t _pad_0x98[12];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[212];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[12];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804610_1) == 420, "");

struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x110_64, f0x118_32, f0x11c_32 */

struct s_140804610_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[248];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[7];
            uint8_t f0x100_8;
            uint8_t _pad_0x101[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[256];
            uint32_t f0x100_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804610_32) == 260, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408103d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140816db0_0; /* likely: accessed elsewhere (types.h) */

struct s_140804610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804610_33) == 404, "");

// 0x140804610 class_141ca4ad8__vf2 (1206 bytes)
// likely: that there is no result (heuristic)
void class_141ca4ad8__vf2(struct class_141ca4ad8 *this, struct s_140804610_1 *a2)
{
    struct s_140804610_32 *v1, *v10;
    uint32_t v2, v4, v7, v24, v29;
    uint64_t v3, v5, v8, v9, v17, v19, v23, v25, v27, v28, v30, v32;
    int32_t v6, v20, v22, v26, v31;
    float v11, v12, v13, v14, v15, v16;
    void *v18;
    struct s_140804610_33 *v21;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    if ((int32_t)a2->f0x1a0_32 >= 1) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            v1 = (struct s_140804610_32 *)a2->f0x90_64;
            if (v1 == NULL) {
                v2 = 0;
                v3 = (uint64_t)u"None";
            } else {
                sub_1403ad960(v1, &local_68, 0);
                shadow_1 = 257;
                v2 = 257;
                v3 = *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0;
            }
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_78);
                v4 = *(uint32_u *)local_70;
            } else {
                local_78 = 0;
                *(uint32_u *)local_70 = 16;
                *(uint32_u *)&local_70[4] = 16;
                v5 = sub_140324c10(0, 32, 8) /* likely */;
                local_78 = v5;
                v6 = *(uint32_u *)local_70;
                if (v6 == 0) {
                    v4 = v6;
                } else {
                    memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                    v4 = *(uint32_u *)local_70;
                }
            }
            v7 = v2 | 0x18;
            shadow_1 = v7;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Octree Warning (AddActor): %s (Owner: %s) Already In Octree.", v4 != 0 ? local_78 : (uint64_t)&g_141a682c0, v3) /* likely */;
            *(uint64_u *)local_70 = 0;
            v8 = local_78;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                local_78 = 0;
            }
            if (((uint8_t)v7 & 1) != 0) {
                *(uint64_u *)local_60 = 0;
                v9 = local_68;
                if (v9 != 0) {
                    sub_140324820(v9) /* likely */;
                }
            }
        }
        this->vt->vf3__purecall(this, a2) /* likely */;
    }
    v10 = (struct s_140804610_32 *)a2->f0x90_64;
    v11 = a2->f0xb8_f32;
    v12 = a2->f0xac_f32;
    v13 = a2->f0xb4_f32;
    v14 = a2->f0xa8_f32;
    v15 = a2->f0xb0_f32;
    v16 = a2->f0xa4_f32;
    if (!(-524288.0f > v16 + v15)) {
        if (!(v16 - v15 > 524288.0f) && !(-524288.0f > v14 + v13) && !(v14 - v13 > 524288.0f) && !(-524288.0f > v12 + v11) && !(v12 - v11 > 524288.0f)) {
            this->f0x118_32 = 0;
            if (this->f0x11c_32 != 0) {
                this->f0x11c_32 = 0;
                v17 = this->f0x110_64;
                if (v17 != 0) {
                    this->f0x110_64 = sub_140324c10(v17, 0, 8) /* likely */;
                }
            }
            if ((uint32_t)sub_14094d2c0(*(uint64_u *)&g_1424ffc98) != 0) {
                if (v10 == NULL) {
                    v18 = (void *)this + 8;
                    goto L_b34;
                }
                if ((v10->f0x100_8 & 0x40) == 0 && (v10->f0xf8_8 & 1) == 0) {
                    v18 = (void *)this + 8;
                    goto L_b34;
                }
            }
            if (v10 == NULL || (v10->f0x100_8 & 0x20) == 0) {
                a2->f0x190_32 = a2->f0x190_32 & 0xf7ffffff;
                if ((uint32_t)sub_1408103d0(this->f0x8_64, a2, this, &g_1422dc0e0) != 0) {
                    v18 = (void *)this + 8;
                    goto L_b35;
                }
                this->vt->vf3__purecall(this, a2) /* likely */;
                v18 = (void *)this + 8;
            } else {
                v18 = (void *)this + 8;
            }
        L_b34:
            a2->f0x190_32 = a2->f0x190_32 | 0x8000000;
            sub_140816db0(*(uint64_u *)v18, a2, this, &g_1422dc0e0);
        L_b35:
            if ((int32_t)this->f0x118_32 < 1) {
                return;
            }
            v19 = 0;
            v20 = 0;
            do {
                v21 = *(ptr_u *)(v19 + this->f0x110_64);
                this->vt->vf3__purecall(this, v21) /* likely */;
                v21->f0x190_32 = v21->f0x190_32 | 0x8000000;
                sub_140816db0(*(uint64_u *)v18, v21, this, &g_1422dc0e0);
                v22 = v20 + 1;
                v19 = v19 + 8;
                v20 = v22;
            } while (v20 < (int32_t)this->f0x118_32);
            return;
        }
    }
    if (v10 != NULL) {
        if ((v10->f0xf8_8 & 1) == 0) {
            sub_1403ad960(v10, &local_68, 0);
            v23 = *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0;
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_78);
                v24 = *(uint32_u *)local_70;
            } else {
                local_78 = 0;
                *(uint32_u *)local_70 = 16;
                *(uint32_u *)&local_70[4] = 16;
                v25 = sub_140324c10(0, 32, 8) /* likely */;
                local_78 = v25;
                v26 = *(uint32_u *)local_70;
                if (v26 == 0) {
                    v24 = v26;
                } else {
                    memcpy(v25, u"<uninitialized>", (int64_t)v26 << 1) /* likely */;
                    v24 = *(uint32_u *)local_70;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Octree Warning (AddPrimitive): %s (Owner: %s) Outside World.", v24 != 0 ? local_78 : (uint64_t)&g_141a682c0, v23) /* likely */;
            *(uint64_u *)local_70 = 0;
            v27 = local_78;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                local_78 = 0;
            }
            *(uint64_u *)local_60 = 0;
            v28 = local_68;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
            }
            v10->f0x100_32 = v10->f0x100_32 | 0x10;
            return;
        }
    }
    if (a2->f0x38_32 != -1) {
        sub_1403c4d50((void *)a2 + 72, &local_78);
        v29 = *(uint32_u *)local_70;
    } else {
        local_78 = 0;
        *(uint32_u *)local_70 = 16;
        *(uint32_u *)&local_70[4] = 16;
        v30 = sub_140324c10(0, 32, 8) /* likely */;
        local_78 = v30;
        v31 = *(uint32_u *)local_70;
        if (v31 == 0) {
            v29 = v31;
        } else {
            memcpy(v30, u"<uninitialized>", (int64_t)v31 << 1) /* likely */;
            v29 = *(uint32_u *)local_70;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Octree Warning (AddPrimitive): %s Outside World.", v29 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_70 = 0;
    v32 = local_78;
    if (v32 == 0) {
        return;
    }
    sub_140324820(v32) /* likely */;
    return;
}
