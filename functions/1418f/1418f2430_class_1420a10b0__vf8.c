/* class_1420a10b0::vf8 @ 0x1418f2430
 * name: class_1420a10b0::vf8 (vtable); C name class_1420a10b0__vf8
 * 960 bytes, 22 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f2474 sub_1418f2ae0
 *   0x1418f24f8 sub_1418f3db0
 *   0x1418f255c sub_14177ace0
 *   0x1418f258f sub_14177ad10
 *   0x1418f263e sub_14177ad10
 *   0x1418f2783 sub_1418f15b0
 *   0x1418f27a0 sub_1418f4300
 *   0x1418f27d8 __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423ad308 g_1423ad308 read|addr|indexed 4
 *   0x14255b99c g_14255b99c read|write 4
 *   0x14255b9a0 g_14255b9a0 read|write 4
 * class: class_1420a10b0 (slot 8, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 8 of 0x1420a10b0 vtable_1420a10b0 [code]
 * interface:
 *   signature: i32@rax class_1420a10b0__vf8(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a10b0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1418f2430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2430_32) == 24, "");

struct s_1418f2430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2430_33) == 56, "");

struct s_1418f2430_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2430_34) == 12, "");

struct s_1418f2430_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2430_35) == 12, "");

// 0x1418f2430 class_1420a10b0__vf8 (960 bytes)
// likely: the result (heuristic)
int32_t class_1420a10b0__vf8(struct class_1420a10b0 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1418f2430_32 *v1;
    void *v2, *v8;
    struct s_1418f2430_33 *v3;
    float v4, v10, v12, v15, v16, v17, v18, v22, v24, v32, v33;
    uint64_t v5, v11, v23;
    uint128_t v6, v35;
    uint32_t v7, v13, v14, v19, v21, v25, v26, v27, v28, v29, v31;
    struct s_1418f2430_34 *v9;
    struct s_1418f2430_35 *v20;
    uint8_t v30;
    int32_t v34;
    uint8_t local_198[32];
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_15c[8];
    uint32_t local_154;
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint8_t local_138[8];
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[8];
    uint8_t local_f8[4];
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_dc;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];

    v1 = (struct s_1418f2430_32 *)a5;
    v2 = (void *)a6;
    if (this->f0x50_64 == 0) {
        sub_1418f2ae0(this);
    }
    v3 = (struct s_1418f2430_33 *)this->f0x50_64;
    if (v3 != NULL) {
        v4 = *(float_u *)v2;
        v5 = v1->f0x10_64;
        if (f32_lessgreater(v4, 3.4028235e38f)) {
            v6 = *(uint128_u *)v1;
            *(ptr_u *)local_140 = v3;
            v7 = v3->f0x20_32;
            *(uint32_u *)local_138 = v7;
            *(uint32_u *)&local_138[4] = v3->f0x28_32;
            v8 = (void *)v3->f0x30_64;
            *(ptr_u *)local_130 = v8;
            local_108 = as_u32(v4);
            *(uint128_u *)local_120 = v6;
            local_110 = v5;
            sub_14177ace0(&local_120[12], &local_178, v4);
            local_168 = v6;
            local_164 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
            local_160 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
            v9 = (struct s_1418f2430_34 *)sub_14177ad10(local_120, local_a8, &local_178);
            v10 = as_f32(local_178);
            v11 = (uint64_t)local_198 + ((uint64_t)v7 << 2);
            v12 = *(float_u *)(v11 + 32);
            v13 = v9->f0x8_32;
            v14 = local_170;
            *(uint64_u *)local_15c = v9->f0x0_64;
            v15 = as_f32((uint32_t)v6) + *(float_u *)local_15c;
            local_154 = v13;
            v16 = v10 * 0.5f;
            v17 = v12 * 0.5f;
            v18 = (*(float_u *)(v11 + 60) + *(float_u *)(v11 + 48)) * 0.5f;
            *(float_u *)local_100 = v16;
            *(float_u *)&local_100[4] = v17;
            *(float_u *)local_f8 = v15 * 0.5f;
            v19 = local_174;
            local_e4 = v19;
            local_f4 = as_u32(v18);
            local_f0 = (uint128_t)as_u32(v16) & 0x7fffffff;
            local_ec = as_u32(v17) & 0x7fffffff;
            local_e8 = as_u32(v10);
            local_e0 = v14;
            v20 = (struct s_1418f2430_35 *)sub_14177ad10(local_15c, local_a8, &local_168);
            *(uint32_u *)&g_14255b99c = 0;
            local_dc = v20->f0x0_64;
            local_d4 = v20->f0x8_32;
            v21 = a7;
            local_d0 = as_u32(v10) & 0x7fffffff;
            local_104 = v21;
            local_cc = v19 & 0x7fffffff;
            local_c8 = v14 & 0x7fffffff;
            local_c0 = (uint64_t)this;
            local_b8 = a3;
            local_b0 = a4;
            *(uint32_u *)local_148 = 0;
            if (*(uint32_u *)v8 == 0) {
                return 1;
            }
            v22 = v3->f0x18_f32;
            if (*(uint32_u *)g_1423ad308 != 0) {
                v23 = 0;
            } else {
                v23 = 0;
                do {
                    v23 = (uint32_t)v23 + 1;
                } while (*(uint32_u *)(g_1423ad308 + (v23 << 2)) == 0);
            }
            v24 = v22 / (float)(int64_t)(uint64_t)((uint32_t)1 << ((uint8_t)v23 & 0x1f));
            if ((uint32_t)v23 != 0) {
                v25 = *(uint32_u *)(g_1423ad308 + ((uint64_t)(uint32_t)(v23 - 1) << 2));
            } else {
                v25 = 0;
            }
            if (v25 == 0) {
                v26 = 0;
                v27 = 0;
            } else {
                v28 = -v25;
                v29 = 0;
                v27 = 0;
                v26 = 0;
                do {
                    v30 = (uint8_t)v29 & 0x1f;
                    v27 = v27 | shl32(v28 & 1, v30);
                    v31 = v28 >> 2;
                    v26 = v26 | shl32(v28 & 2, v30);
                    v28 = v31;
                    v29 = v29 + 1;
                } while (v28 != 0);
            }
            v32 = v24 * 0.5f;
            v33 = (float)(int64_t)(uint64_t)v27 * v24 - v3->f0x14_f32 + v32;
            local_178 = as_u32((float)(int64_t)(uint64_t)(v26 >> 1) * v24 - v3->f0x10_f32 + v32);
            local_174 = as_u32(v33);
            sub_1418f15b0(v3, (void *)v1 + 12, local_a8);
            *(ptr_u *)&local_130[8] = local_a8;
            sub_1418f4300(0, &local_178, v24, local_148);
            v34 = *(uint32_u *)&g_14255b9a0;
            *(uint32_u *)&g_14255b9a0 = *(int32_u *)&g_14255b99c > v34 ? *(uint32_u *)&g_14255b99c : (uint32_t)v34;
        } else {
            v35 = *(uint128_u *)v1;
            *(ptr_u *)local_148 = v3;
            *(uint32_u *)local_140 = v3->f0x20_32;
            *(uint32_u *)&local_140[4] = v3->f0x28_32;
            *(uint64_u *)local_138 = v3->f0x30_64;
            local_108 = a7;
            *(uint128_u *)local_130 = v35;
            *(ptr_u *)local_100 = this;
            *(uint64_u *)local_120 = v5;
            *(uint64_u *)&local_120[8] = a3;
            local_110 = a4;
            *(uint8_t *)local_f8 = 0;
            sub_1418f3db0(0, local_148);
        }
        return 0;
    }
    return 0;
}
