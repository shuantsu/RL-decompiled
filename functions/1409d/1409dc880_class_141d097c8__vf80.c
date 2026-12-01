/* class_141d097c8::vf80 @ 0x1409dc880
 * name: class_141d097c8::vf80 (vtable); C name class_141d097c8__vf80
 * 457 bytes, 27 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409dc90e QueryPerformanceCounter (import)
 *   0x1409dc939 sub_140a45b50
 *   0x1409dc9e4 (indirect)
 *   0x1409dca12 sub_140a367c0
 * structure: 18 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * class: class_141d097c8 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141d097c8 vtable_141d097c8 [code]
 * interface:
 *   signature: i32@rax class_141d097c8__vf80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d097c8; /* likely: a class, its layout is in types.h; fields used here: f0x120_64, f0x128_64, f0x130_32, f0x140_8, f0x150_32, f0x160_64, f0x168_64 */

struct s_1409dc880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dc880_32) == 8, "");

// 0x1409dc880 class_141d097c8__vf80 (457 bytes)
// likely: the result (heuristic)
int32_t class_141d097c8__vf80(struct class_141d097c8 *this, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    uint64_t v3, v10, v12;
    bool v7;
    double v8;
    float v9, v11;
    struct s_1409dc880_32 *v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x128_64;
    v2 = a4;
    v3 = (uint64_t)v1 + ((int64_t)(int32_t)this->f0x130_32 << 3);
    if ((uint64_t)v1 >= v3) {
        v4 = 0xffffffff;
    } else {
        v5 = v1;
        while (*(uint64_u *)v5 != a3) {
            v5 = v5 + 8;
            if ((uint64_t)v5 >= v3) {
                v4 = 0xffffffff;
                goto L_b4;
            }
        }
        v4 = (int64_t)((uint64_t)v5 - (uint64_t)v1) >> 3;
    }
L_b4:
    if ((this->f0x140_8 & 1) == 0) {
        if (v4 == -1) {
            return 0;
        }
        v6 = 0;
        if (v2 != 2) {
            return v6;
        }
        return v6 == 0 ? 1 : v6;
    }
    if (this->f0x120_64 == 0) {
        if (v4 == -1) {
            return 0;
        }
        v6 = 0;
        if (v2 != 2) {
            return v6;
        }
        return v6 == 0 ? 1 : v6;
    }
    v7 = v4 == -1;
    if (!v7) {
        QueryPerformanceCounter(&shadow_0, a2, v1) /* likely */;
        v8 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        if (a4 != 0) {
            if (a4 == 2) {
                if (this->f0x160_64 != a3) {
                    v2 = 0;
                    v9 = this->f0x150_f32 * 1.5f;
                    this->f0x160_64 = a3;
                    v10 = (uint64_t)as_u32(v9);
                } else {
                    if (this->f0x168_f64 > v8) {
                        v6 = 1;
                        goto L_b19;
                    }
                    v10 = (uint64_t)as_u32(this->f0x150_f32 * 0.5f);
                }
                this->f0x168_f64 = as_f64((uint64_t)v_fconvert32to64x2(v10)) + v8;
            }
        } else {
            v2 = (uint32_t)sub_140a45b50(this->f0x120_64) == 0 ? a4 : 3;
            v11 = this->f0x150_f32 * 1.5f;
            this->f0x160_64 = a3;
            v12 = (uint64_t)as_u32(v11);
            this->f0x168_f64 = as_f64((uint64_t)v_fconvert32to64x2(v12)) + v8;
        }
    }
    v13 = (struct s_1409dc880_32 *)this->f0x120_64;
    if ((uint32_t)VCALL(v13, 84)(v13, (uint32_t)a2, a3, v2, a5, a6) /* likely */ == 0) {
        v6 = 0;
    } else {
        v6 = 1;
    }
L_b19:
    if (v7) {
        return v6;
    }
    if (v2 == 0 || v2 == 3) {
        sub_140a367c0(this->f0x120_64, v2 == 3);
    }
    if (v2 != 2) {
        return v6;
    }
    return v6 == 0 ? 1 : v6;
}
