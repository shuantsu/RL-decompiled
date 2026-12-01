/* class_141b8fa10::vf111 @ 0x140463c60
 * name: class_141b8fa10::vf111 (vtable); C name class_141b8fa10__vf111
 * 465 bytes, 19 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140463c72 class_141b7eaa0::vf111
 *   0x140463d0d sub_1403a9c70
 *   0x140463d20 (indirect)
 *   0x140463d9b memmove (import)
 *   0x140463db8 sub_1402d7bd0
 *   0x140463de6 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbae8 g_1424fbae8 read 8
 * class: class_141b8fa10 (slot 111, overrides class_141b7eaa0::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141b8fa10 vtable_141b8fa10 [code]
 * interface:
 *   signature: void class_141b8fa10__vf111(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141b8fa10; /* likely: a class, its layout is in types.h; fields used here: f0x298_64, f0x2a0_32, f0x2a4_32 */

struct s_140463c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[768];
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463c60_32) == 796, "");

// 0x140463c60 class_141b8fa10__vf111 (465 bytes)
// likely: that there is no result (heuristic)
void class_141b8fa10__vf111(struct class_141b8fa10 *this, float a2)
{
    uint32_t v1, v6;
    uint64_t v2, v7, v9, v13, v14, v17, v22;
    void *v3, *v4, *v10, *v11, *v16, *v18, *v19, *v20;
    struct s_140463c60_32 *v5;
    int32_t v8, v15, v21, v23;
    float v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this);
    if ((int32_t)this->f0x2a0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)this->f0x298_64;
        v4 = v3 + v2;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL || (v5->f0x10_64 & 0x2000000000000000) != 0) {
            v6 = v1 - 1;
            v7 = v2 - 16;
            v8 = this->f0x2a0_32 + ~v1;
            if (v8 != 0) {
                v9 = v8;
                v10 = v3 + ((int64_t)(int32_t)(v1 + 1) << 4);
                memmove(v4, v10, v9 << 4, v3) /* likely */;
            }
        } else {
            if (v5->f0x318_32 != 0) {
                v11 = v4 + 8;
                v12 = *(float_u *)v11 - a2;
                *(float_u *)v11 = v12;
                if (!(0.0f >= v12)) goto continue_b16;
            }
            v13 = *(uint64_u *)&g_1424fbae8;
            shadow_0 = (uint64_t)v5;
            v14 = (uint64_t)this->vt->vf67;
            ((fn_t)v14)(this, sub_1403a9c70(this, v13, 0), &shadow_0, 0) /* likely */;
            v6 = v1 - 1;
            v7 = v2 - 16;
            v15 = this->f0x2a0_32 + ~v1;
            if (v15 != 0) {
                v16 = (void *)this->f0x298_64;
                v17 = v15;
                v18 = v16 + v2;
                v19 = v16 + ((int64_t)(int32_t)(v1 + 1) << 4);
                v20 = (void *)(uint64_t)v1;
                memmove(v18, v19, v17 << 4, v20) /* likely */;
            }
        }
        this->f0x2a0_32 = this->f0x2a0_32 - 1;
        v21 = (uint32_t)sub_1402d7bd0(this->f0x2a0_32, this->f0x2a4_32, 16);
        if ((uint32_t)v21 == this->f0x2a4_32) {
            v1 = v6;
            v2 = v7;
            goto continue_b16;
        }
        this->f0x2a4_32 = v21;
        v22 = this->f0x298_64;
        if (v22 != 0 || v21 >= 1) {
            this->f0x298_64 = sub_140324c10(v22, (uint32_t)(v21 << 4), 8) /* likely */;
            v1 = v6;
            v2 = v7;
        } else {
            v1 = v6;
            v2 = v7;
        }
    continue_b16:
        v23 = v1 + 1;
        v1 = v23;
        v2 = v2 + 16;
    } while ((int32_t)v1 < (int32_t)this->f0x2a0_32);
    return;
}
