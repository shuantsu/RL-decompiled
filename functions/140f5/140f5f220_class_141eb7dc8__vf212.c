/* class_141eb7dc8::vf212 @ 0x140f5f220
 * name: class_141eb7dc8::vf212 (vtable); C name class_141eb7dc8__vf212
 * 786 bytes, 34 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9890
 * calls:
 *   0x140f5f2f1 (indirect)
 *   0x140f5f356 sub_140e69f80
 *   0x140f5f37f (indirect)
 *   0x140f5f3d1 sqrt (import)
 *   0x140f5f3ec (indirect)
 *   0x140f5f419 sub_1403a6150
 *   0x140f5f437 sub_140371760
 *   0x140f5f44b sub_140f06b10
 *   0x140f5f455 sub_140efc390
 *   0x140f5f472 (indirect)
 *   0x140f5f4c6 (indirect)
 *   0x140f5f4e2 (indirect)
 *   0x140f5f501 (indirect)
 *   0x140f5f50a sub_140f69980
 *   0x140f5f512 sub_140f69580
 * structure: 14 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e94910 u"ReplayPlayback"
 * globals:
 *   0x1425164f8 g_1425164f8 read 8
 *   0x142516b10 g_142516b10 read 8
 *   0x142516ca8 g_142516ca8 read 8
 *   0x142516cf8 g_142516cf8 read 8
 *   0x142517380 g_142517380 read 8
 *   0x142517760 g_142517760 read|arg 8
 *   0x142517768 g_142517768 read|write 4
 * class: class_141eb7dc8 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 212 of 0x141eb7dc8 vtable_141eb7dc8 [code]
 *   slot 212 of 0x141eb8480 vtable_141eb8480 [code]
 *   slot 212 of 0x141eb8b38 vtable_141eb8b38 [code]
 * interface:
 *   signature: void class_141eb7dc8__vf212(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e5f708::vf111 at 0x140e69e1a, through class_141e5f708::vf212 (vf212_DumpTempAllocsToFile)
 */
struct class_141eb7dc8; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x2d0_64, f0x388_32, f0x398_32, f0x39c_32, f0x3a0_32, f0x3b8_64, f0x3c8_64, f0x3d0_32, f0x3d4_32, f0x3d8_32, f0x3dc_32 */

struct s_140f5f220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[268];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    uint8_t _pad_0x1b4[1260];
    uint8_t f0x6a0_8;
    uint8_t _pad_0x6a1[479];
    uint32_t f0x880_32;
    uint8_t _pad_0x884[156];
    uint64_t f0x920_64; /* struct s_140371760_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f220_32) == 2344, "");

struct s_140f5f220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f220_33) == 120, "");

struct s_140371760_0; /* likely: accessed elsewhere (types.h) */

struct s_140f5f220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1352];
    union { uint32_t f0x548_32; float f0x548_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f220_34) == 1356, "");

// 0x140f5f220 class_141eb7dc8__vf212 (786 bytes)
// likely: that there is no result (heuristic)
void class_141eb7dc8__vf212(struct class_141eb7dc8 *this, uint128_t a2)
{
    float v1, v3, v6, v7, v8, v9, v10, v11, v12, v17, v21, v22, v23, v24, v25, v32, v33, v36, v38;
    struct s_140f5f220_32 *v2, *v20;
    uint128_t v4, v26, v27, v37;
    int64_t v5;
    void *v13, *v18, *v31, *v34, *v35;
    uint32_t v14, v15, v16, v28;
    struct s_140f5f220_33 *v19;
    struct s_140371760_0 *v29;
    uint64_t v30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->f0x388_f32;
    v2 = (struct s_140f5f220_32 *)this->f0x3c8_64;
    v3 = v2->f0x1b0_f32;
    if (v3 > v1) {
        v4 = (uint128_t)as_u32(v1);
        v5 = 1;
    } else {
        v6 = v2->f0x1a8_f32;
        v7 = v2->f0x1ac_f32;
        v8 = v1 * v1;
        if (v7 * v7 + v6 * v6 + v3 * v3 > v8) {
            v4 = (uint128_t)as_u32(v8);
            v5 = 1;
        } else {
            v5 = 0;
            v4 = (uint128_t)as_u32(v8);
        }
    }
    v9 = as_f32((uint32_t)a2) * this->f0x398_f32;
    if (!(0.0f > v9)) {
        v10 = f32_min_x86(v9, 1.0f);
    } else {
        v10 = 0.0f;
    }
    v11 = this->f0x39c_f32;
    v12 = ((float)v5 - v11) * v10 + v11;
    this->f0x39c_f32 = v12;
    v13 = (void *)(this->f0x2d0_64 + 112);
    VCALL(v13, 3)(v13, *(uint64_u *)&g_142517380, v12, v4) /* likely */;
    v14 = this->f0x3d4_32;
    v15 = v14 & 1;
    if ((*(uint8_t *)(this->f0x3c8_64 + 1696) & 1) == 0) {
        this->f0x3d0_32 = 0;
        if (v15 != 0) goto L_b14;
        v16 = v14 | 1;
    } else {
        v17 = as_f32((uint32_t)a2) + this->f0x3d0_f32;
        this->f0x3d0_f32 = v17;
        if (v15 == 0 || !(v17 > 5e-5f)) goto L_b14;
        v16 = v14 & 0xfffffffe;
    }
    this->f0x3d4_32 = v16;
    sub_140e69f80(this, this->f0x3b8_64);
L_b14:
    v18 = (void *)(this->f0x2d0_64 + 112);
    VCALL(v18, 3)(v18, *(uint64_u *)&g_142516cf8, *(uint32_u *)(this->f0x3c8_64 + 152)) /* likely */;
    v19 = (struct s_140f5f220_33 *)this->f0x2d0_64;
    v20 = (struct s_140f5f220_32 *)this->f0x3c8_64;
    v21 = v20->f0x1b0_f32;
    v22 = v20->f0x1a8_f32;
    v23 = v20->f0x1ac_f32;
    v24 = v21 * v21;
    v25 = v23 * v23 + v22 * v22 + v24;
    v26 = v_fconvert32to64x2((uint64_t)as_u32(v25));
    if (0.0 > as_f64((uint64_t)v26)) {
        sqrt(v26, v25, v24, /*out xmm0*/ &v27) /* likely */;
    } else {
        v27 = v_fsqrt64x2(v26);
    }
    VCALL(&v19->f0x70_64, 3)((void *)v19 + 112, *(uint64_u *)&g_1425164f8, (float)as_f64((uint64_t)v27)) /* likely */;
    v28 = *(uint32_u *)&g_142517768;
    if (((uint8_t)v28 & 1) == 0) {
        *(uint32_u *)&g_142517768 = v28 | 1;
        sub_1403a6150(&g_142517760, u"ReplayPlayback", 1);
    }
    v29 = *(ptr_u *)(this->f0x3c8_64 + 2336);
    if (v29 == NULL) {
        sub_140efc390(this);
    } else {
        v30 = sub_140371760(v29, shadow_0);
        if (*(uint64_u *)v30 != *(uint64_u *)&g_142517760) {
            sub_140efc390(this);
        } else {
            sub_140f06b10(this);
        }
    }
    v31 = (void *)(this->f0x2d0_64 + 112);
    VCALL(v31, 3)(v31, *(uint64_u *)&g_142516b10) /* likely */;
    v32 = *(float_u *)(this->f0x130_64 + 1352);
    v33 = this->f0x3d8_f32;
    if (f32_unordered(v32, v33) || f32_lessgreater(v32, v33)) {
        this->f0x3d8_f32 = v32;
        v34 = (void *)(this->f0x2d0_64 + 112);
        v35 = *(ptr_u *)v34;
        v36 = 1.0f / v32;
        if (1.0f > v36) {
            v37 = 0x3f800000;
        } else {
            v37 = insert128(0x3f800000, as_u32(f32_min_x86(v36, this->f0x3dc_f32)), 0, 32);
        }
        VTCALL(v35, 3)(v34, *(uint64_u *)&g_142516ca8, v37) /* likely */;
    }
    v38 = this->f0x3a0_f32;
    if (f32_unordered(v38, 0.0f) || f32_lessgreater(v38, 0.0f)) {
        this->vt->vf213(this, a2) /* likely */;
    }
    if ((*(uint32_u *)(this->f0x3c8_64 + 2176) & 0x400) != 0) {
        this->vt->vf214(this) /* likely */;
        sub_140f69980(this);
        sub_140f69580(this);
    }
    return;
}
