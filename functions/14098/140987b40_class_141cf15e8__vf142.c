/* class_141cf15e8::vf142 @ 0x140987b40
 * name: class_141cf15e8::vf142 (vtable); C name class_141cf15e8__vf142
 * 633 bytes, 28 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140987b6e sub_14096d590
 *   0x140987c2c (indirect)
 *   0x140987c5c sub_140962b70
 *   0x140987c6e (indirect)
 *   0x140987c7a (indirect)
 *   0x140987c84 sub_1409623e0
 *   0x140987cd7 sqrt (import)
 *   0x140987d42 (indirect)
 *   0x140987d62 sub_140af8870
 *   0x140987d7e sub_1406127a0
 *   0x140987d8a sub_14094ce20
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cf15e8 (slot 142, overrides class_141b7eaa0::vf142; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 142 of 0x141cf15e8 vtable_141cf15e8 [code]
 *   slot 142 of 0x141cf1c80 vtable_141cf1c80 [code]
 *   slot 142 of 0x141cf7d08 vtable_141cf7d08 [code]
 * interface:
 *   signature: void class_141cf15e8__vf142(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x1408307dc, through class_141b7eaa0::vf142
 */
struct class_141cf15e8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xcb_8, f0x1a8_32, f0x1ac_32, f0x1b0_32, f0x208_64, f0x268_64, f0x2c8_8, f0x2c8_32, f0x308_64, f0x310_64, f0x318_32, f0x340_32, f0x388_8, … (19 in all) */

struct s_140af8870_0; /* likely: accessed elsewhere (types.h) */

struct s_1406127a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140987b40 class_141cf15e8__vf142 (633 bytes)
// likely: that there is no result (heuristic)
void class_141cf15e8__vf142(struct class_141cf15e8 *this)
{
    void *v1, *v2, *v17;
    uint32_t v3, v21, v22;
    uint8_t v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v18, v19, v20;
    uint128_t v13, v14, v25;
    struct s_140af8870_0 *v23;
    struct s_1406127a0_0 *v24;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0xcb_8 != 3) {
        if ((this->f0x388_8 & 2) != 0) {
            v1 = (void *)this->f0x208_64;
            if (v1 != NULL) {
                v2 = *(ptr_u *)v1;
                shadow_0 = 0;
                if ((uint32_t)VTCALL(v2, 123)(v1, 0) /* likely */ != 0) {
                    this->f0x388_8 = this->f0x388_8 | 1;
                }
            }
        }
        if ((this->f0x388_8 & 1) != 0) {
            sub_140962b70(this, (void *)this + 848, (void *)this + 912, &local_28);
            this->f0x388_8 = this->f0x388_8 & 0xfe;
        }
    } else if ((uint32_t)sub_14096d590(this, (void *)this + 848) != 0) {
        v3 = this->f0x2c8_32;
        v4 = this->f0x388_8 | 1;
        this->f0x388_8 = v4;
        if (((uint8_t)v3 & 0x40) == 0) {
            if ((v4 & 2) == 0) {
                this->f0x2c8_32 = (v3 & 0xffffffbf) | 0x40;
            } else {
                v5 = this->f0x3a4_f32 - this->f0x94_f32;
                v6 = this->f0x3a0_f32 - this->f0x90_f32;
                v7 = this->f0x3a8_f32 - this->f0x98_f32;
                if (v5 * v5 + v6 * v6 + v7 * v7 > 1.0f) {
                    this->f0x2c8_32 = (v3 & 0xffffffbf) | 0x40;
                } else {
                    this->f0x2c8_32 = v3 & 0xffffffbf;
                }
            }
        }
    }
    this->vt->vf153(this) /* likely */;
    if ((uint32_t)this->vt->vf14(this) /* likely */ == 0) {
        sub_1409623e0(this);
    }
    if ((this->f0x2c8_8 & 0x20) != 0) {
        v8 = this->f0x1ac_f32;
        v9 = this->f0x1a8_f32;
        v10 = this->f0x1b0_f32;
        v11 = v10 * v10;
        v12 = v8 * v8 + v9 * v9 + v11;
        v13 = v_fconvert32to64x2((uint64_t)as_u32(v12));
        if (0.0 > as_f64((uint64_t)v13)) {
            v14 = sqrt(v13, v11, v12) /* likely */;
        } else {
            v14 = v_fsqrt64x2(v13);
        }
        v15 = this->f0x340_f32;
        v16 = (float)as_f64((uint64_t)v14);
        if (v16 > v15) {
            v17 = (void *)this->f0x268_64;
            v18 = 1.0f / v16;
            v19 = v18 * this->f0x1ac_f32 * v15;
            v20 = v18 * this->f0x1b0_f32 * v15;
            local_28 = as_u32(v18 * this->f0x1a8_f32 * v15);
            local_24 = as_u32(v19);
            local_20 = as_u32(v20);
            VCALL(v17, 115)(v17, &local_28, 0) /* likely */;
        }
    }
    v21 = this->f0x2c8_32;
    if (((uint8_t)v21 & 0xc) != 8) {
        v22 = v21;
        this->f0x2c8_32 = v22 & 0xfffffffb;
        return;
    }
    v23 = (struct s_140af8870_0 *)this->f0x308_64;
    if (v23 != NULL) {
        sub_140af8870(v23);
    }
    v24 = (struct s_1406127a0_0 *)this->f0x310_64;
    if (v24 != NULL) {
        sub_1406127a0(v24, 0.4f, 0.0);
    }
    v25 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    v22 = this->f0x2c8_32 & 0xfffffff7;
    this->f0x318_32 = v25;
    this->f0x2c8_32 = v22 & 0xfffffffb;
    return;
}
