/* class_141ec95b8::vf211 @ 0x140f05720
 * name: class_141ec95b8::vf211 (vtable); C name class_141ec95b8__vf211
 * 430 bytes, 21 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f057ef sub_14039d920
 *   0x140f05816 sub_140398300
 *   0x140f0583a sub_140396550
 *   0x140f0584f sub_140324820
 *   0x140f0588c sub_1403a9c70
 *   0x140f0589d (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141e7eb70 u"Finished adjust. %d Frames Took %fsec"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142516f68 g_142516f68 read 8
 * class: class_141ec95b8 (slot 211, overrides sub_14061ee90) [likely]
 * vtable slots:
 *   slot 211 of 0x141ec95b8 vtable_141ec95b8 [code]
 * interface:
 *   signature: void class_141ec95b8__vf211(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec95b8; /* likely: a class, its layout is in types.h; fields used here: f0xfc_8, f0x268_64, f0x2d0_32, f0x2d4_32, f0x2d8_32, f0x2e8_32 */

struct s_140f05720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[436];
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05720_32) == 440, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f05720 class_141ec95b8__vf211 (430 bytes)
// likely: that there is no result (heuristic)
void class_141ec95b8__vf211(struct class_141ec95b8 *this, float a2)
{
    float v1, v4, v5, v8;
    struct s_140f05720_32 *v2;
    uint128_t v3, v6, v7, v10, v11;
    void *v9;
    uint64_t v12, v13;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = this->f0x2d0_f32;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        v2 = (struct s_140f05720_32 *)this->f0x268_64;
        if (v2 == NULL) {
            v3 = 0x3c1374bc;
        } else {
            v4 = v2->f0x1b4_f32;
            if (0.001f > v4) {
                v3 = 0x3a83126f;
            } else {
                v3 = (uint128_t)as_u32(f32_min_x86(v4, 0.05f));
            }
        }
        v5 = as_f32((uint32_t)v3) * a2;
        if (!(0.0f > v1)) {
            v6 = 0;
            v7 = insert128(v3, as_u32(v5), 0, 32);
            v8 = v1;
        } else {
            v6 = (uint128_t)as_u32(v1);
            v7 = insert128(v3, as_u32(v5 * -1.0f), 0, 32);
            v8 = 0.0f;
        }
        if (!(as_f32((uint32_t)v6) > as_f32((uint32_t)v7))) {
            v6 = insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), v8)), 0, 32);
        }
        if (!(as_f32((uint32_t)(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= as_f32((uint32_t)((uint128_t)as_u32(v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            this->f0x2d0_f32 = v1 - as_f32((uint32_t)v6);
        } else {
            if ((this->f0xfc_8 & 0x40) == 0) {
                v9 = (void *)this + 728;
            } else {
                v10 = v_fconvert32to64x2((uint64_t)this->f0x2d4_32);
                v11 = sub_14039d920();
                sub_140398300(&local_38, u"Finished adjust. %d Frames Took %fsec", this->f0x2d8_32, as_f64((uint64_t)v11) - as_f64((uint64_t)v10)) /* likely */;
                sub_140396550(*(uint64_u *)&g_1422b1420, 222, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_30 = 0;
                v12 = local_38;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                }
                v9 = (void *)this + 728;
            }
            this->f0x2d0_32 = 0;
            *(uint32_u *)v9 = 0;
            this->f0x2e8_32 = this->f0x2e8_32 & 0xfffffffe;
            v13 = (uint64_t)this->vt->vf67;
            ((fn_t)v13)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516f68, 0), 0, 0) /* likely */;
        }
    }
    return;
}
