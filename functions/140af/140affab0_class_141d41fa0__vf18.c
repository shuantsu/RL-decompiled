/* class_141d41fa0::vf18 @ 0x140affab0
 * name: class_141d41fa0::vf18 (vtable); C name class_141d41fa0__vf18
 * 626 bytes, 39 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140affae0 sub_140489370
 *   0x140affb1b sub_140300bd0
 *   0x140affb90 sub_1403ad9a0
 *   0x140affb9c sub_1403ae6f0
 *   0x140affbff sub_140b02fa0
 *   0x140affc07 sub_140afe370
 *   0x140affc1a sub_140af3ff0
 *   0x140affc37 sub_1405d8640
 *   0x140affc73 sub_1403ad9a0
 *   0x140affc7f sub_1403ae6f0
 * tail calls:
 *   sub_1403b22b0
 * structure: 22 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * class: class_141d41fa0 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d41fa0 vtable_141d41fa0 [code]
 * interface:
 *   signature: void class_141d41fa0__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d41fa0; /* likely: a class, its layout is in types.h; fields used here: f0x64_32, f0x68_32, f0x6c_32, f0x70_32, f0xa0_32, f0xa4_32 */

struct s_140affab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affab0_32) == 20, "");

struct s_140affab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affab0_33) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140affab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140affab0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affab0_34) == 88, "");

struct s_140affab0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140affab0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affab0_35) == 136, "");

struct s_140affab0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* struct s_140affab0_37 * */
    uint8_t _pad_0x268[104];
    uint8_t f0x2d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affab0_36) == 721, "");

struct s_140affab0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affab0_37) == 165, "");

struct s_140affab0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affab0_38) == 24, "");

struct s_140affab0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140affab0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affab0_39) == 88, "");

struct s_140affab0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140affab0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affab0_40) == 136, "");

// 0x140affab0 class_141d41fa0__vf18 (626 bytes)
// likely: that there is no result (heuristic)
void class_141d41fa0__vf18(struct class_141d41fa0 *this)
{
    uint64_t v1, v4, v5, v10, v16;
    uint32_t v2, v8;
    int32_t v3, v7, v9, v15;
    void *v6;
    struct s_140affab0_33 *v11;
    struct s_140affab0_35 *v12;
    struct s_140affab0_36 *v13;
    struct s_140affab0_37 *v14;
    struct s_140affab0_38 *v17;
    struct s_140affab0_40 *v18;
    float v19, v20;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    this->f0x68_f32 = 1.0f / this->f0x64_f32;
    v1 = sub_140489370();
    v2 = *(uint32_u *)&g_1423c1718;
    local_38 = v1;
    local_30 = 0xffffffff;
    local_28 = v2 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v3 = local_30;
    v4 = local_28 | 0x200;
    v5 = local_38;
    v6 = *(ptr_u *)&g_1424f1f60;
    if (v3 >= 0) {
        if (v3 >= *(int32_u *)&g_1424f1f68) {
            v7 = v3;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v6 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
            v7 = v3;
        } else {
            v8 = v3;
            for (;;) {
                v9 = v8 + 1;
                if (v9 >= *(int32_u *)&g_1424f1f68) {
                    v7 = v9;
                    break;
                }
                v10 = (int64_t)v9 << 3;
                v11 = *(ptr_u *)(v6 + v10);
                if (v11 == NULL || (v11->f0x10_64 & v4) != 0) {
                    v8 = v9;
                    continue;
                }
                if (*(uint64_u *)&g_142471e78 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v6 = *(ptr_u *)&g_1424f1f60;
                }
                if (v5 == *(uint64_u *)&g_142471e78 || v5 == 0) {
                    v7 = v9;
                    break;
                }
                v12 = *(ptr_u *)(*(uint64_u *)(v6 + v10) + 80);
                if (v12 == NULL) {
                    v8 = v9;
                    continue;
                }
                for (;;) {
                    if ((uint64_t)v12 == v5) {
                        v7 = v9;
                        goto break_b15;
                    }
                    v12 = (struct s_140affab0_35 *)v12->f0x80_64;
                    if (v12 == NULL) {
                        v8 = v9;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b15:
            if (v7 < 0 || v7 >= *(int32_u *)&g_1424f1f68) break;
            v13 = *(ptr_u *)(v6 + ((int64_t)v7 << 3));
            if (v13->f0x260_64 == (uint64_t)this) {
                sub_140b02fa0(v13, 0);
                sub_140afe370(v13);
                if ((v13->f0x2d0_8 & 1) != 0) {
                    sub_140af3ff0(v13, 0);
                }
                v14 = (struct s_140affab0_37 *)v13->f0x260_64;
                if (v14 != NULL && (v14->f0xa4_8 & 8) != 0) {
                    sub_1405d8640(v13);
                }
                v6 = *(ptr_u *)&g_1424f1f60;
            }
            for (;;) {
                v15 = v7 + 1;
                if (v15 >= *(int32_u *)&g_1424f1f68) {
                    v7 = v15;
                    break;
                }
                v16 = (int64_t)v15 << 3;
                v17 = *(ptr_u *)(v6 + v16);
                if (v17 == NULL || (v17->f0x10_64 & v4) != 0) {
                    v7 = v15;
                    continue;
                }
                if (*(uint64_u *)&g_142471e78 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v6 = *(ptr_u *)&g_1424f1f60;
                }
                if (v5 == *(uint64_u *)&g_142471e78 || v5 == 0) {
                    v7 = v15;
                    break;
                }
                v18 = *(ptr_u *)(*(uint64_u *)(v6 + v16) + 80);
                if (v18 == NULL) {
                    v7 = v15;
                    continue;
                }
                for (;;) {
                    if ((uint64_t)v18 == v5) {
                        v7 = v15;
                        goto break_b15;
                    }
                    v18 = (struct s_140affab0_40 *)v18->f0x80_64;
                    if (v18 == NULL) {
                        v7 = v15;
                        break;
                    }
                }
            }
        }
    }
    v19 = this->f0x70_f32;
    if (0.0f > v19) {
        v20 = 0.0f;
    } else {
        v20 = f32_min_x86(v19, f32_max_x86(this->f0x6c_f32, this->f0xa0_f32));
    }
    this->f0xa4_32 = this->f0xa4_32 | 0x80;
    this->f0x70_f32 = v20;
    sub_1403b22b0(this); return;
}
