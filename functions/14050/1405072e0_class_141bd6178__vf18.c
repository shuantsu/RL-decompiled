/* class_141bd6178::vf18 @ 0x1405072e0
 * name: class_141bd6178::vf18 (vtable); C name class_141bd6178__vf18
 * 880 bytes, 48 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405072ff (indirect)
 *   0x140507376 sub_1403b22b0
 *   0x140507466 sub_140324c10
 *   0x140507489 memcpy (import)
 *   0x140507499 sub_1403c4d50
 *   0x1405074b8 _wcsicmp (import)
 *   0x1405074cf sub_140324820
 *   0x1405074ff (indirect)
 *   0x140507522 (indirect)
 *   0x140507533 (indirect)
 *   0x140507559 (indirect)
 *   0x14050756a (indirect)
 *   0x140507590 (indirect)
 *   0x1405075a1 (indirect)
 *   0x1405075cc (indirect)
 *   0x1405075e4 (indirect)
 *   0x1405075f0 sub_14050cc90
 *   0x140507607 (indirect)
 *   0x140507613 sub_14050cc90
 *   0x14050762a (indirect)
 *   0x140507636 sub_14050cc90
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bd3438 u"Parent"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141bd6178 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141bd6178 vtable_141bd6178 [code]
 * interface:
 *   signature: void class_141bd6178__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x6c_32, f0x70_32, f0x74_32, f0x78_32, f0xa0_8, f0xa0_32, f0xdc_32, f0xe0_32, f0x280_64, f0x2a8_32, f0x2d0_64, f0x2d8_64, f0x2e0_64 */

struct s_1405072e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405072e0_32) == 60, "");

struct s_1405072e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405072e0_33) == 164, "");

struct s_1405072e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405072e0_34) == 164, "");

struct s_1405072e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405072e0_35) == 164, "");

struct s_14050cc90_0; /* likely: accessed elsewhere (types.h) */

// 0x1405072e0 class_141bd6178__vf18 (880 bytes)
// likely: that there is no result (heuristic)
void class_141bd6178__vf18(struct class_141bd6178 *this, void *a2)
{
    float v1, v2, v3, v4, v7, v8, v9;
    int32_t v5, v17;
    uint32_t v6, v11, v12, v13, v15, v21, v22, v23;
    int64_t v10;
    struct s_1405072e0_32 *v14;
    uint64_t v16, v18, v19;
    void *v20;
    struct s_14050cc90_0 *v24;
    uint128_t v25, v27, v29;
    struct s_14050cc90_0 *v26;
    struct s_14050cc90_0 *v28;
    uint8_t local_28[16];

    this->vt->vf114(this) /* likely */;
    this->f0x68_f32 = f32_max_x86(this->f0x68_f32, 0.0f);
    this->f0x6c_f32 = f32_max_x86(this->f0x6c_f32, 0.0f);
    this->f0x70_f32 = f32_max_x86(this->f0x70_f32, 0.0f);
    v1 = this->f0x74_f32;
    if (!(0.0f > v1)) {
        v2 = f32_min_x86(v1, 16.0f);
    } else {
        v2 = 0.0f;
    }
    this->f0x74_f32 = v2;
    v3 = this->f0x78_f32;
    if (0.01f > v3) {
        v4 = 0.01f;
    } else {
        v4 = f32_min_x86(v3, 100.0f);
    }
    this->f0x78_f32 = v4;
    sub_1403b22b0(this);
    if ((this->f0xa0_8 & 0x40) != 0) {
        v5 = this->f0xdc_32;
        if (v5 > 0) {
            v6 = v5;
        } else {
            this->f0xdc_32 = 1;
            v6 = 1;
        }
        v7 = this->f0xe0_f32;
        if (!(0.0f >= v7)) {
            v8 = v7;
        } else {
            this->f0xe0_32 = 0x41800000;
            v8 = 16.0f;
        }
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)v6));
        v10 = f32_to_i64_trunc(v9 * v8);
        v11 = v10 - 1;
        if (((uint32_t)v10 & v11) != 0) {
            if ((uint32_t)v10 != 0) {
                v10 = (uint32_t)v10 == 0 ? (uint64_t)v10 : (uint64_t)(31 - clz32((uint32_t)v10));
                v12 = 31 - (uint32_t)v10;
            } else {
                v12 = 32;
            }
            if (v11 != 0) {
                v13 = 31 - (uint32_t)(v11 == 0 ? (uint64_t)v10 : (uint64_t)(31 - clz32(v11)));
            } else {
                v13 = 32;
            }
            this->f0xe0_f32 = (float)(int64_t)(uint64_t)((uint32_t)1 << ((uint8_t)((32 - v13) & ~((int32_t)(v12 << 26) >> 31)) & 0x1f)) / v9;
        }
    }
    v14 = *(ptr_u *)a2;
    if (v14 != NULL) {
        if (v14->f0x38_32 != -1) {
            sub_1403c4d50((void *)v14 + 72, local_28);
            v15 = *(uint32_u *)&local_28[8];
        } else {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 16;
            *(uint32_u *)&local_28[12] = 16;
            v16 = sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)local_28 = v16;
            v17 = *(uint32_u *)&local_28[8];
            if (v17 == 0) {
                v15 = v17;
            } else {
                memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                v15 = *(uint32_u *)&local_28[8];
            }
        }
        v18 = _wcsicmp(v15 != 0 ? *(uint64_u *)local_28 : (uint64_t)&g_141a682c0, u"Parent") /* likely */;
        *(uint64_u *)&local_28[8] = 0;
        v19 = *(uint64_u *)local_28;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
        if ((uint32_t)v18 == 0) {
            v20 = (void *)this->f0x280_64;
            if (v20 != NULL) {
                *(uint128_u *)local_28 = *(uint128_u *)VCALL(v20, 113)(v20) /* likely */;
            } else {
                this->f0x2a8_32 = this->f0x2a8_32 & 0xfffffffe;
                *(uint64_u *)local_28 = 0;
                *(uint64_u *)&local_28[8] = 0;
            }
            *(uint128_u *)((void *)this + 776) = *(uint128_u *)local_28;
            if (this->vt->vf95(this) /* likely */ == 0) {
                v21 = 0;
            } else {
                v21 = *(uint32_u *)(this->vt->vf95(this) /* likely */ + 160) & 1;
            }
            this->f0xa0_32 = this->f0xa0_32 & 0xfffffffe;
            this->f0xa0_32 = this->f0xa0_32 | v21;
            if (this->vt->vf95(this) /* likely */ == 0) {
                v22 = 0;
            } else {
                v22 = *(uint32_u *)(this->vt->vf95(this) /* likely */ + 160) & 2;
            }
            this->f0xa0_32 = this->f0xa0_32 & 0xfffffffd;
            this->f0xa0_32 = this->f0xa0_32 | v22;
            if (this->vt->vf95(this) /* likely */ == 0) {
                v23 = 0;
            } else {
                v23 = *(uint32_u *)(this->vt->vf95(this) /* likely */ + 160) & 4;
            }
            this->f0xa0_32 = this->f0xa0_32 & 0xfffffffb;
            this->f0xa0_32 = this->f0xa0_32 | v23;
        }
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        this->vt->vf115_Bytes(this) /* likely */;
    }
    v24 = (struct s_14050cc90_0 *)this->f0x2d0_64;
    if (v24 != NULL) {
        v25 = this->vt->vf121(this) /* likely */;
        sub_14050cc90(v24, v25);
    }
    v26 = (struct s_14050cc90_0 *)this->f0x2d8_64;
    if (v26 != NULL) {
        v27 = this->vt->vf121(this) /* likely */;
        sub_14050cc90(v26, v27);
    }
    v28 = (struct s_14050cc90_0 *)this->f0x2e0_64;
    if (v28 != NULL) {
        v29 = this->vt->vf121(this) /* likely */;
        sub_14050cc90(v28, v29);
    }
    return;
}
