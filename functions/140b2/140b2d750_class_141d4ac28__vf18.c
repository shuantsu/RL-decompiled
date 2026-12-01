/* class_141d4ac28::vf18 @ 0x140b2d750
 * name: class_141d4ac28::vf18 (vtable); C name class_141d4ac28__vf18
 * 556 bytes, 27 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2d7b3 sub_1403a6150
 *   0x140b2d7d3 sub_1403a6150
 *   0x140b2d88b sub_140324c10
 *   0x140b2d8ac memcpy (import)
 *   0x140b2d8bc sub_1403c4d50
 *   0x140b2d8e0 _wcsicmp (import)
 *   0x140b2d8ff _wcsicmp (import)
 *   0x140b2d91e _wcsicmp (import)
 *   0x140b2d93d _wcsicmp (import)
 *   0x140b2d94a sub_1403b2190
 *   0x140b2d95f sub_140324820
 * tail calls:
 *   sub_1403b22b0
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d45f50 u"MaxDrawCount"
 *   0x141d45f70 u"NearCullDistance"
 *   0x141d45f98 u"NearFadeDistance"
 *   0x141d45fc0 u"FarFadeDistance"
 *   0x141d45fe0 u"FarCullDistance"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1448 g_1422b1448 read 4
 * class: class_141d4ac28 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d4ac28 vtable_141d4ac28 [code]
 * interface:
 *   signature: void class_141d4ac28__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4ac28; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0xe0_32, f0xe4_32, f0x100_32 */

struct s_140b2d750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d750_32) == 60, "");

struct s_140b2d750_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d750_33) == 8, "");

struct s_140b2d750_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d750_34) == 8, "");

// 0x140b2d750 class_141d4ac28__vf18 (556 bytes)
// likely: that there is no result (heuristic)
void class_141d4ac28__vf18(struct class_141d4ac28 *this, void *a2)
{
    struct s_140b2d750_32 *v1, *v9;
    struct s_140b2d750_33 *v2;
    uint64_t v3, v10, v11, v13;
    uint32_t v4, v5;
    float v6, v7, v8;
    int32_t v12;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if ((int32_t)this->f0xe0_32 <= 0) {
        this->f0xe0_32 = 1;
    }
    if ((int32_t)this->f0xe4_32 <= 0) {
        this->f0xe4_32 = 1;
    }
    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if (v1->f0x38_32 == -1) {
            v2 = (struct s_140b2d750_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v2 = (void *)v1 + 72;
        }
        v3 = v2->f0x0_64;
        if (v3 == *(uint64_u *)sub_1403a6150(shadow_1, u"MaxDrawCount", 1)) {
            v4 = this->f0x80_32;
            if ((int32_t)this->f0x100_32 < 0) {
                v5 = v4 & 0xfffeffff;
            } else {
                v5 = v4 | 0x10000;
            }
            this->f0x80_32 = v5;
        }
    }
    v6 = f32_max_x86(*(float_u *)&g_1422b1448, this->f0x84_f32);
    this->f0x84_f32 = v6;
    v7 = f32_max_x86(v6 + 1.0f, this->f0x88_f32);
    this->f0x88_f32 = v7;
    v8 = f32_max_x86(v7 + 1.0f, this->f0x8c_f32);
    this->f0x8c_f32 = v8;
    this->f0x90_f32 = f32_max_x86(v8 + 1.0f, this->f0x90_f32);
    v9 = *(ptr_u *)a2;
    if (v9 == NULL) {
        sub_1403b22b0(this); return;
    }
    if (v9->f0x38_32 != -1) {
        sub_1403c4d50((void *)v9 + 72, &local_28);
        v10 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v11 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v11;
        v12 = *(uint32_u *)local_20;
        if (v12 == 0) {
            v10 = v12;
        } else {
            memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
            v10 = *(uint32_u *)local_20;
        }
    }
    if ((uint32_t)_wcsicmp((uint32_t)v10 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"NearCullDistance", v10) /* likely */ == 0) {
        sub_1403b2190(this);
    } else if ((uint32_t)_wcsicmp(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"NearFadeDistance") /* likely */ == 0) {
        sub_1403b2190(this);
    } else if ((uint32_t)_wcsicmp(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"FarFadeDistance") /* likely */ == 0) {
        sub_1403b2190(this);
    } else if ((uint32_t)_wcsicmp(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"FarCullDistance") /* likely */ == 0) {
        sub_1403b2190(this);
    }
    *(uint64_u *)local_20 = 0;
    v13 = local_28;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    sub_1403b22b0(this); return;
}
