/* class_141c38118::vf92 @ 0x140602bc0
 * name: class_141c38118::vf92 (vtable); C name class_141c38118__vf92
 * 414 bytes, 25 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140602bfe (indirect)
 *   0x140602cfb sub_1405fd0e0
 *   0x140602d25 sub_1403963c0
 *   0x140602d3a sub_1403963c0
 * tail calls:
 *   class_141c36d18::vf92
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c2e600 u"UAnimNodeBlendBySpeed::TickAnim - Need at least two children"
 *   0x141c2e680 u"UAnimNodeBlendBySpeed::TickAnim - Number of constraints (%i)..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141c38118 (slot 92, overrides class_141c36d18::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c38118 vtable_141c38118 [code]
 * interface:
 *   signature: void class_141c38118__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c38118; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x170_32, f0x174_32, f0x180_32, f0x188_64, f0x190_32, f0x19c_32, f0x1a0_32, f0x1a4_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140602bc0 class_141c38118__vf92 (414 bytes)
// likely: that there is no result (heuristic)
void class_141c38118__vf92(struct class_141c38118 *this, uint128_t a2)
{
    int32_t v1, v2, v4, v11;
    uint128_t v3;
    uint64_t v5;
    void *v6, *v7, *v9;
    int64_t v8;
    float v10, v12, v13, v14, v15;

    v1 = this->f0x138_32;
    v2 = this->f0x190_32;
    if (v1 < 2) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeBlendBySpeed::TickAnim - Need at least two children", (uint32_t)v2) /* likely */;
    } else if (v2 < v1) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeBlendBySpeed::TickAnim - Number of constraints (%i) is lower than number of children! (%i)", (uint32_t)v2, (uint32_t)v1) /* likely */;
    } else {
        v3 = this->vt->vf128(this) /* likely */;
        v4 = v1 - 1;
        this->f0x170_32 = v3;
        if (v4 < 1) {
            v5 = 0;
        } else {
            v6 = (void *)this->f0x188_64;
            v7 = v6;
            v5 = 0;
            v8 = 0;
            while (as_f32((uint32_t)v3) > *(float_u *)v7) {
                v5 = (uint32_t)v5 + 1;
                v8 = v8 + 1;
                if (v8 >= v4) break;
                v7 = v7 + 4;
            }
            if ((int32_t)v5 >= 1) {
                v9 = v6 + ((int64_t)(int32_t)v5 << 2);
                v10 = *(float_u *)(v9 - 4);
                v5 = this->f0x180_f32 >= (as_f32((uint32_t)v3) - v10) / (*(float_u *)v9 - v10) ? (uint32_t)(v5 - 1) : (uint32_t)v5;
            }
        }
        v11 = this->f0x174_32;
        if ((uint32_t)v5 == (uint32_t)v11) {
            this->f0x1a4_32 = 0;
        } else {
            v12 = this->f0x19c_f32;
            if (!(v12 > 0.0f)) {
                if (!(this->f0x1a0_f32 > 0.0f)) goto L_b20;
            }
            v13 = this->f0x1a4_f32;
            if (f32_unordered(v13, 0.0f) || f32_lessgreater(v13, 0.0f)) {
                v14 = v13;
            } else {
                if ((int32_t)v5 <= v11) {
                    v14 = this->f0x1a0_f32;
                } else {
                    v14 = v12;
                }
                this->f0x1a4_f32 = v14;
            }
            if (v14 > 0.0f) {
                v15 = v14 - as_f32((uint32_t)a2);
                this->f0x1a4_f32 = v15;
                if (!(0.0f >= v15)) {
                    class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
                }
                this->f0x1a4_32 = 0;
            }
        L_b20:
            sub_1405fd0e0(this, (uint32_t)v5, *(uint32_u *)((void *)this + ((int32_t)v5 >= (int32_t)this->f0x174_32 ? (uint32_t)376 : 380)));
            this->f0x174_32 = v5;
        }
    }
    class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
}
