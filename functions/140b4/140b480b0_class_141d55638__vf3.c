/* class_141d55638::vf3 @ 0x140b480b0
 * name: class_141d55638::vf3 (vtable); C name class_141d55638__vf3
 * 682 bytes, 26 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b480e1 QueryPerformanceCounter (import)
 *   0x140b481a4 sub_140b45bc0
 *   0x140b48264 sub_140b45bc0
 *   0x140b4828b sub_140b56e30
 *   0x140b482a4 QueryPerformanceCounter (import)
 *   0x140b48310 sub_140b5ac30
 *   0x140b4833f Sleep (import)
 * tail calls:
 *   (through a pointer)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424f2860 g_1424f2860 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d55638 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141d55638 vtable_141d55638 [code]
 * interface:
 *   signature: void class_141d55638__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d55638::vf1 at 0x140b4808c, through class_141d55638::vf3
 */
struct class_141d55638; /* likely: a class, its layout is in types.h; fields used here: f0xe4_32, f0x108_32, f0x10c_32, f0x130_64, f0x140_32, f0x190_32, f0x1d0_32, f0x12c0_32 */

struct s_140b480b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2108];
    uint32_t f0x83c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b480b0_32) == 2112, "");

struct s_140b480b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b480b0_33) == 641, "");

// 0x140b480b0 class_141d55638__vf3 (682 bytes)
// likely: that there is no result (heuristic)
void class_141d55638__vf3(struct class_141d55638 *this)
{
    double v1, v2;
    uint64_t v3, v4, v12, v13;
    int32_t v5, v7, v14, v16;
    void *v6, *v15, *v19;
    float v8, v9;
    uint32_t v10, v11, v17, v18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x190_32 == 0) {
        QueryPerformanceCounter(&shadow_0) /* likely */;
        v1 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        v2 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 2108))) / 1000.0;
        if ((*(uint8_t *)(this->f0x130_64 + 640) & 8) == 0 && this->f0x140_32 != 0) {
            v3 = (int32_t)this->f0x12c0_32;
            if (*(int32_u *)((void *)this + (v3 << 4) + 424) >= 1) {
                v4 = 0;
                v5 = 0;
                do {
                    v6 = (void *)(*(uint64_u *)((void *)this + (((int64_t)(int32_t)v3 + 26) << 4)) + v4);
                    if (*(uint32_u *)(v6 + 20) != 0) {
                        sub_140b45bc0(this, v6, *(uint32_u *)(v6 + 12), *(uint32_u *)(v6 + 16));
                    }
                    v3 = (int32_t)this->f0x12c0_32;
                    v7 = v5 + 1;
                    v4 = v4 + 24;
                    v5 = v7;
                } while (v5 < *(int32_u *)((void *)this + (v3 << 4) + 424));
            }
            v8 = this->f0x1d0_f32 + this->f0x10c_f32;
            v9 = 1.0f / this->f0x108_f32;
            v10 = f32_to_i32_trunc(v8 / v9);
            this->f0x10c_f32 = v8 - (float)(int64_t)(uint64_t)v10 * v9;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = (int32_t)this->f0x12c0_32;
                    if (*(int32_u *)((void *)this + (v12 << 4) + 424) >= 1) {
                        v13 = 0;
                        v14 = 0;
                        do {
                            v15 = (void *)(*(uint64_u *)((void *)this + (((int64_t)(int32_t)v12 + 26) << 4)) + v13);
                            if (*(uint32_u *)(v15 + 20) == 0) {
                                sub_140b45bc0(this, v15, *(uint32_u *)(v15 + 12), *(uint32_u *)(v15 + 16));
                            }
                            v12 = (int32_t)this->f0x12c0_32;
                            v16 = v14 + 1;
                            v13 = v13 + 24;
                            v14 = v16;
                        } while (v14 < *(int32_u *)((void *)this + (v12 << 4) + 424));
                    }
                    sub_140b56e30(this);
                    this->f0xe4_32 = 1 - this->f0xe4_32;
                    QueryPerformanceCounter(&shadow_0) /* likely */;
                    if ((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v1 > v2) break;
                    v17 = v11 + 1;
                    v11 = v17;
                } while (v11 < v10);
            }
        }
    }
    if (this->f0x140_32 == 0) {
        v18 = 1;
    } else {
        v18 = (uint32_t)sub_140b5ac30(this);
    }
    if (v18 == 0) {
        this->f0x190_32 = 1;
        Sleep(0.0) /* likely */;
        v19 = *(ptr_u *)&g_1424f2860;
        VCALL(v19, 3)(v19, this) /* likely */; return;
    }
    this->f0x190_32 = 0;
    return;
}
