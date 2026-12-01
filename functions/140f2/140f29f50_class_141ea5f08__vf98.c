/* class_141ea5f08::vf98 @ 0x140f29f50
 * name: class_141ea5f08::vf98 (vtable); C name class_141ea5f08__vf98
 * 480 bytes, 27 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f29f5a class_141b7eaa0::vf98
 *   0x140f2a009 sub_140f04da0
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142515720 g_142515720 read 8
 * class: class_141ea5f08 (slot 98, overrides class_141b7eaa0::vf98; also inherited by 24 classes) [likely]
 * vtable slots:
 *   slot 98 of 0x141ea5f08 vtable_141ea5f08 [code]
 *   slot 98 of 0x141ea65b8 vtable_141ea65b8 [code]
 *   slot 98 of 0x141ea6c68 vtable_141ea6c68 [code]
 *   slot 98 of 0x141ea7320 vtable_141ea7320 [code]
 *   slot 98 of 0x141ea79d8 vtable_141ea79d8 [code]
 *   slot 98 of 0x141ea8098 vtable_141ea8098 [code]
 *   slot 98 of 0x141ea8758 vtable_141ea8758 [code]
 *   slot 98 of 0x141ea8e10 vtable_141ea8e10 [code]
 *   slot 98 of 0x141ea94c8 vtable_141ea94c8 [code]
 *   slot 98 of 0x141ea9b80 vtable_141ea9b80 [code]
 *   slot 98 of 0x141eaa230 vtable_141eaa230 [code]
 *   slot 98 of 0x141eaa8e0 vtable_141eaa8e0 [code]
 *   slot 98 of 0x141eaaf90 vtable_141eaaf90 [code]
 *   slot 98 of 0x141eab640 vtable_141eab640 [code]
 *   slot 98 of 0x141eabcf0 vtable_141eabcf0 [code]
 *   slot 98 of 0x141eac3a0 vtable_141eac3a0 [code]
 * interface:
 *   signature: void class_141ea5f08__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea5f08; /* likely: a class, its layout is in types.h; fields used here: f0x278_8, f0x27c_8, f0x27d_8, f0x288_64, f0x298_32, f0x2a0_32 */

struct s_140f29f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1824];
    uint64_t f0x720_64; /* struct s_140f29f50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f29f50_32) == 1832, "");

struct s_140f29f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140f29f50_35 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f29f50_33) == 124, "");

struct s_140f29f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f29f50_34) == 500, "");

struct s_140f29f50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[203];
    uint8_t f0xcb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f29f50_35) == 204, "");

struct s_140f29f50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f29f50_36) == 16, "");

struct s_140f29f50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[31];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    uint8_t _pad_0x1dc[12];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[4];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f29f50_37) == 504, "");

// 0x140f29f50 class_141ea5f08__vf98 (480 bytes)
// likely: that there is no result (heuristic)
void class_141ea5f08__vf98(struct class_141ea5f08 *this)
{
    struct s_140f29f50_32 *v1;
    struct s_140f29f50_33 *v2;
    float v3, v12, v16;
    uint32_t v4, v10, v23;
    int32_t v5, v7, v17, v20, v21, v24, v25, v26;
    void *v6, *v15;
    int64_t v8;
    struct s_140f29f50_36 *v9;
    uint8_t v11;
    uint64_t v13, v18, v19, v22;
    struct s_140f29f50_37 *v14;

    class_141b7eaa0__vf98((struct class_141b7eaa0 *)this);
    v1 = (struct s_140f29f50_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return;
    }
    if ((this->f0x278_8 & 4) == 0) {
        return;
    }
    v2 = (struct s_140f29f50_33 *)v1->f0x720_64;
    if (v2 == NULL) {
        v3 = this->f0x2a0_f32;
        if (v3 > this->f0x298_f32) {
            this->f0x298_f32 = v3;
            return;
        }
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)&g_142515720 + 496);
        v5 = v2->f0x78_32;
        if (v5 < 1) {
            return;
        }
        v6 = (void *)v2->f0x70_64;
        v7 = 0;
        v8 = 0;
        while (*(uint32_u *)v6 != v4) {
            v8 = v8 + 1;
            if (v8 >= v5) {
                return;
            }
            v6 = v6 + 4;
            v7 = v7 + 1;
        }
        if (*(uint8_t *)(v2->f0x40_64 + 203) != 1) {
            return;
        }
        v9 = (struct s_140f29f50_36 *)sub_140f04da0(v2, this);
        v10 = this->f0x27d_8;
        v11 = this->f0x27c_8;
        v12 = this->f0x2a0_f32;
        v13 = v7;
        if (((uint8_t)(v10 ^ *(uint32_u *)(v9->f0x8_64 + v13 * 12)) & 1) == 0) {
            return;
        }
        v14 = *(ptr_u *)&g_142515720;
        v15 = (void *)v2->f0x70_64;
        v16 = 1.0f / v14->f0x1d8_f32;
        v17 = *(uint32_u *)(v15 + (v13 << 2));
        if ((int32_t)v2->f0x78_32 >= 1) {
            v18 = 0;
            v19 = 0;
            v20 = 0;
            do {
                v21 = *(uint32_u *)(v15 + v18);
                if (v21 >= v17) {
                    v22 = v19 + v9->f0x8_64;
                    v23 = *(uint32_u *)v22 ^ v10;
                    *(uint8_t *)(v22 + 8) = v11;
                    *(uint32_u *)v22 = *(uint32_u *)v22 ^ (v23 & 1);
                    *(float_u *)(v22 + 4) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v21 - v17))) * v16 + v12;
                    v15 = (void *)v2->f0x70_64;
                }
                v24 = v20 + 1;
                v18 = v18 + 4;
                v19 = v19 + 12;
                v20 = v24;
            } while (v20 < (int32_t)v2->f0x78_32);
            v14 = *(ptr_u *)&g_142515720;
        }
        v25 = v14->f0x1f0_32;
        if (v25 >= (int32_t)v14->f0x1e8_32) {
            return;
        }
        v26 = v14->f0x1f4_32;
        if ((v26 == -1 || v25 < v26) && (v14->f0x1b8_8 & 4) == 0) {
            v14->f0x1f4_32 = v25;
        }
    }
    return;
}
