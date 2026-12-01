/* class_141e73758::vf94 @ 0x140e65c80
 * name: class_141e73758::vf94 (vtable); C name class_141e73758__vf94
 * 540 bytes, 8 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e65e33 sub_140e5ccb0
 *   0x140e65e3d sub_140e60540
 *   0x140e65e8c sub_140894e10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fb75c g_1424fb75c read 4
 *   0x1424fb774 g_1424fb774 read 4
 *   0x1424fb778 g_1424fb778 read 4
 *   0x1424fb77c g_1424fb77c read 4
 *   0x1424fb780 g_1424fb780 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e73758 (slot 94, overrides class_141b7eaa0::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141e73758 vtable_141e73758 [code]
 * interface:
 *   signature: i32@rax class_141e73758__vf94(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e73758; /* likely: a class, its layout is in types.h; fields used here: f0x268_32, f0x270_64, f0x280_32, f0x284_8, f0x284_32, f0x288_32 */

struct s_140e65c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e65c80_32) == 1896, "");

struct s_140e65c80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e65c80_33) == 128, "");

// 0x140e65c80 class_141e73758__vf94 (540 bytes)
// likely: the result (heuristic)
int32_t class_141e73758__vf94(struct class_141e73758 *this, float a2)
{
    float v1, v4, v11, v12, v14, v21, v22, v23, v24, v26;
    uint64_t v2;
    void *v3, *v5, *v6, *v7, *v9, *v13, *v15, *v16, *v17, *v19;
    uint32_t v8, v18, v25;
    uint128_t v10, v20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = *(float_u *)&g_1424fb778;
    v2 = (int64_t)(int32_t)this->f0x280_32 * 112 + this->f0x270_64;
    if ((this->f0x284_8 & 1) == 0) {
        v3 = (void *)(v2 + 92);
        v4 = v1 + *(float_u *)v3;
        *(float_u *)v3 = v4;
        v5 = (void *)(v2 + 96);
        *(float_u *)v5 = *(float_u *)&g_1424fb774 + *(float_u *)v5;
        v6 = (void *)(v2 + 100);
        *(float_u *)v6 = *(float_u *)&g_1424fb77c + *(float_u *)v6;
        v7 = (void *)(v2 + 104);
        *(float_u *)v7 = *(float_u *)&g_1424fb780 + *(float_u *)v7;
        v8 = *(uint32_u *)&g_1424fb75c;
        v9 = (void *)(v2 + 108);
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
        v10 = *(uint32_u *)v9;
        *(uint32_u *)(v2 + 88) = v8;
        v11 = as_f32((uint32_t)v_sitof32x4(v10));
        *(float_u *)(v2 + 72) = v4 / v11;
        *(float_u *)(v2 + 76) = *(float_u *)v5 / v11;
        v12 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v9));
        *(float_u *)(v2 + 80) = *(float_u *)v6 / v12;
        *(float_u *)(v2 + 84) = *(float_u *)v7 / v12;
    } else {
        v13 = (void *)(v2 + 52);
        v14 = v1 + *(float_u *)v13;
        *(float_u *)v13 = v14;
        v15 = (void *)(v2 + 56);
        *(float_u *)v15 = *(float_u *)&g_1424fb774 + *(float_u *)v15;
        v16 = (void *)(v2 + 60);
        *(float_u *)v16 = *(float_u *)&g_1424fb77c + *(float_u *)v16;
        v17 = (void *)(v2 + 64);
        *(float_u *)v17 = *(float_u *)&g_1424fb780 + *(float_u *)v17;
        v18 = *(uint32_u *)&g_1424fb75c;
        v19 = (void *)(v2 + 68);
        *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
        v20 = *(uint32_u *)v19;
        *(uint32_u *)(v2 + 48) = v18;
        v21 = as_f32((uint32_t)v_sitof32x4(v20));
        *(float_u *)(v2 + 32) = v14 / v21;
        *(float_u *)(v2 + 36) = *(float_u *)v15 / v21;
        v22 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v19));
        *(float_u *)(v2 + 40) = *(float_u *)v16 / v22;
        *(float_u *)(v2 + 44) = *(float_u *)v17 / v22;
    }
    v23 = a2 + this->f0x288_f32;
    v24 = this->f0x268_f32;
    this->f0x288_f32 = v23;
    if (v23 > v24) {
        v25 = this->f0x284_32;
        this->f0x288_32 = 0;
        if (((uint8_t)v25 & 1) == 0) {
            sub_140e60540(this);
        } else {
            this->f0x284_32 = v25 & 0xfffffffe;
            sub_140e5ccb0(this, this->f0x270_64 + 16 + (int64_t)(int32_t)this->f0x280_32 * 112, 0) /* likely */;
        }
    }
    v26 = this->f0x288_f32 / this->f0x268_f32;
    local_18 = 0;
    local_10 = 0;
    local_14 = f32_to_i32_trunc(v26 * 65535.0f);
    sub_140894e10(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1888) + 120), &local_18) /* likely */;
    return 1;
}
