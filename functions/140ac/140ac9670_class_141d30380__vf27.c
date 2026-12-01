/* class_141d30380::vf27 @ 0x140ac9670
 * name: class_141d30380::vf27 (vtable); C name class_141d30380__vf27
 * 1100 bytes, 46 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac977a sqrt (import)
 *   0x140ac97b4 (indirect)
 *   0x140ac97ec void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ac985b (indirect)
 *   0x140ac9880 sub_140b268b0
 *   0x140ac988c sub_140b2b830
 *   0x140ac98ca (indirect)
 *   0x140ac9a07 (indirect)
 *   0x140ac9a4d (indirect)
 * structure: 23 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x142508f98 g_142508f98 read|write 8
 * class: class_141d30380 (slot 27, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 27 of 0x141d30380 vtable_141d30380 [code]
 *   slot 27 of 0x141d30540 vtable_141d30540 [code]
 *   slot 27 of 0x141d30700 vtable_141d30700 [code]
 *   slot 27 of 0x141d308c0 vtable_141d308c0 [code]
 * interface:
 *   signature: void class_141d30380__vf27(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x28_32, f0x58_64, f0x60_64, f0x68_64, f0xa8_64, f0xb0_32, f0x120_32, f0x124_32, f0x128_32 */

struct s_140ac9670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ac9670_33 * */
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac9670_32) == 180, "");

struct s_140ac9670_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ac9670_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac9670_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ac9670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ac9670_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac9670_34) == 136, "");

struct s_140ac9670_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac9670_35) == 97, "");

struct s_140ac9670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac9670_36) == 128, "");

struct s_140ac9670_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac9670_37) == 176, "");

// 0x140ac9670 class_141d30380__vf27 (1100 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf27(struct class_141d30380 *this, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v3, v4;
    int32_t v2, v5, v6, v7, v21, v22, v35, v41, v42;
    uint128_t v8, v9, v15;
    double v10;
    uint64_t v11, v12, v16, v20, v24, v32, v38, v40;
    struct s_140ac9670_32 *v13;
    uint32_t v14, v25, v26, v27, v28, v29, v30, v31, v33, v37;
    struct s_140ac9670_33 *v17;
    void *v18, *v34, *v36, *v39;
    struct s_140ac9670_34 *v19;
    struct s_140ac9670_35 *v23;

    v1 = as_f32(a6);
    v2 = a5;
    v3 = a3 * a4 + a2;
    v4 = 1.0f / a3;
    v5 = (int32_t)f32_to_i32_nearest(v3 + v3 - 0.5f) >> 1;
    v6 = v5 < v2 ? v2 : v5;
    v7 = this->f0x124_32 + v6;
    if (v7 >= (int32_t)this->f0x128_32) {
        v8 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)(uint32_t)v7));
        if (0.0 > as_f64((uint64_t)v8)) {
            sqrt(v8, 0.0, 0.0, /*out xmm0*/ &v9) /* likely */;
            v10 = as_f64((uint64_t)v9);
        } else {
            v10 = as_f64((uint64_t)v_fsqrt64x2(v8));
        }
        v11 = (uint64_t)this->vt->vf6;
        if (!(0.05f > a4)) {
            v12 = 0;
        } else {
            v12 = 1;
        }
        if ((uint32_t)((fn_t)v11)(this, f32_to_i32_trunc((float)v10) + 1 + v7, v12) /* likely */ != 1) {
            return;
        }
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v13 = (struct s_140ac9670_32 *)this->f0x20_64;
    if (v6 < 1) {
        return;
    }
    v14 = 0;
    do {
        v15 = insert128(0x3f800000, as_u32(v4 * a2 + a4 - v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)v14)) * v4), 0, 32);
        v16 = (int32_t)(*(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1)) * this->f0x120_32) + this->f0x58_64;
        this->vt->vf30(this, v16) /* likely */;
        v17 = (struct s_140ac9670_33 *)v13->f0x80_64;
        if (v17 != NULL) {
            v18 = *(ptr_u *)&g_142508f98;
            if (v18 == NULL) {
                *(uint64_u *)&g_142508f98 = sub_140b268b0(u"Engine");
                sub_140b2b830();
                v18 = *(ptr_u *)&g_142508f98;
                if (v18 == NULL) goto L_b24;
            }
            v19 = (struct s_140ac9670_34 *)v17->f0x50_64;
            while (v19 != NULL) {
                if (v19 == v18) goto L_b24;
                v19 = (struct s_140ac9670_34 *)v19->f0x80_64;
            }
            v17 = NULL;
        L_b24:
            VCALL(v17, 78)(v17, this, this->f0x28_32, v15) /* likely */;
        }
        if ((int32_t)v13->f0xb0_32 < 1) goto continue_b40;
        v20 = 0;
        v21 = 0;
        do {
            v22 = this->f0xb0_32;
            v23 = *(ptr_u *)(v20 + v13->f0xa8_64);
            v24 = *(uint64_u *)(v20 + *(uint64_u *)(*(uint64_u *)*(uint64_u *)(this->f0x8_64 + 120) + 168));
            if (v22 != 0) {
                v25 = ((uint32_t)v24 << 8) ^ (0x9e3779b9 - (uint32_t)v24);
                v26 = -(uint32_t)(v25 + v24) ^ (v25 >> 13);
                v27 = ((uint32_t)v24 - v26 - v25) ^ (v26 >> 12);
                v28 = (v25 - v27 - v26) ^ (v27 << 16);
                v29 = (v26 - v28 - v27) ^ (v28 >> 5);
                v30 = (v27 - v29 - v28) ^ (v29 >> 3);
                v31 = (v30 << 10) ^ (v28 - v30 - v29);
                v32 = this->f0xa8_64;
                v33 = *(uint32_u *)(((v32 == 0 ? (uint64_t)this + 160 : 0) | v32) + ((((int32_t)(v29 - v31 - v30) ^ ((uint64_t)v31 >> 15)) & ((int64_t)v22 - 1)) << 2));
                v34 = (void *)this->f0x68_64;
                v35 = v33;
                while (v35 != -1) {
                    v36 = v34 + (int64_t)v35 * 24;
                    if (*(uint64_u *)v36 == v24) goto L_b33;
                    v37 = *(uint32_u *)(v36 + 16);
                    v35 = v37;
                }
            }
            v36 = NULL;
        L_b33:
            v38 = v36 == NULL ? 0 : (uint64_t)v36 + 8;
            if ((v23->f0x60_8 & 0x40) == 0) goto continue_b38;
            v39 = (void *)v23->f0x0_64;
            if (v38 == 0) {
                v40 = 0;
            } else {
                v40 = *(uint32_u *)v38;
            }
            VTCALL(v39, 78)(v23, this, v40, v15) /* likely */;
        continue_b38:
            v41 = v21 + 1;
            v20 = v20 + 8;
            v21 = v41;
        } while (v21 < (int32_t)v13->f0xb0_32);
    continue_b40:
        v42 = v14 + 1;
        this->vt->vf32(this, v16, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v42)) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v6))), 0, 32), v15) /* likely */;
        this->f0x124_32 = this->f0x124_32 + 1;
        v14 = v42;
    } while ((int32_t)v14 < v6);
    return;
}
