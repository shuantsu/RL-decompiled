/* sub_140b53d00 @ 0x140b53d00
 * 727 bytes, 39 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b53d86 sub_140b50480
 *   0x140b53da1 (indirect)
 *   0x140b53db0 sub_140b46850
 *   0x140b53e0e (indirect)
 *   0x140b53e14 sub_140b586e0
 *   0x140b53ed6 sub_140b57530
 *   0x140b53f45 sub_140324c10
 *   0x140b53f93 sub_140b50480
 *   0x140b53fad (indirect)
 * structure: 19 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422fc554 g_1422fc554 read 4
 *   0x1424f2860 g_1424f2860 read 8
 * class: class_141d55638 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140b53d00(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55638; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x140_32, f0x144_32, f0x180_32, f0x184_32, f0x188_32, f0x194_32, f0x198_32, f0x19c_32, f0x1d0_32, f0x12c0_32, f0x12d4_32, f0x12d8_32 */

struct s_140b53d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b53d00_32) == 641, "");

struct s_140b53d00_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[640];
            uint8_t f0x280_8;
            uint8_t _pad_0x281[83];
            uint32_t f0x2d4_32;
            uint32_t f0x2d8_32;
            uint32_t f0x2dc_32;
            uint32_t f0x2e0_32;
            uint32_t f0x2e4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[640];
            uint32_t f0x280_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b53d00_33) == 744, "");

// 0x140b53d00 sub_140b53d00 (727 bytes)
// likely: that there is no result (heuristic)
void sub_140b53d00(struct class_141d55638 *this, float a2)
{
    void *v1, *v2, *v3, *v10, *v11, *v14;
    struct s_140b53d00_33 *v4;
    uint16_t v5;
    uint32_t v6, v7, v8;
    int32_t v9, v12;
    uint64_t v13;

    if (this->f0x180_32 == 0) {
        if (this->f0x140_32 != 0) {
            if ((*(uint8_t *)(this->f0x130_64 + 640) & 8) == 0 && (!(5.0f > this->f0x184_f32) || *(uint32_u *)((void *)this + ((int64_t)(int32_t)this->f0x12c0_32 << 4) + 424) != 0)) {
                this->f0x12d8_32 = 1;
                this->f0x1d0_32 = as_u32(a2);
                sub_140b50480(this);
                if (*(uint32_u *)&g_1422fc554 == 0) {
                    v1 = (void *)this + 320;
                    v2 = (void *)this + 304;
                    goto L_b10;
                }
                v3 = *(ptr_u *)&g_1424f2860;
                VCALL(v3, 3)(v3, this) /* likely */;
            }
        }
    }
    if (*(uint32_u *)&g_1422fc554 != 0) {
        sub_140b46850(this);
        v2 = (void *)this + 304;
        v1 = (void *)this + 320;
        goto L_b16;
    }
    v1 = (void *)this + 320;
    v2 = (void *)this + 304;
L_b10:
    if (*(uint32_u *)v1 != 0 && (*(uint8_t *)(*(uint64_u *)v2 + 640) & 8) == 0) {
        if (!(5.0f > this->f0x184_f32)) {
            this->vt->vf3(this) /* likely */;
        } else if (*(uint32_u *)((void *)this + ((int64_t)(int32_t)this->f0x12c0_32 << 4) + 424) != 0) {
            v1 = (void *)this + 320;
            this->vt->vf3(this) /* likely */;
        }
    }
L_b16:
    sub_140b586e0(this);
    v4 = *(ptr_u *)v2;
    v5 = v4->f0x280_32;
    if ((v5 >> 8) & 1 && *(uint32_u *)v1 != 0 && ((uint8_t)v5 & 8) == 0 && (!(5.0f > this->f0x184_f32) || *(uint32_u *)((void *)this + ((int64_t)(int32_t)this->f0x12c0_32 << 4) + 424) != 0)) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    this->f0x188_32 = v6;
    if (this->f0x144_32 != 0) {
        v7 = v4->f0x280_32;
        if (((uint8_t)v7 & 8) == 0) {
            sub_140b57530((void *)this + 4608, this->f0x1d0_32, (void *)this + (((int64_t)(int32_t)this->f0x12c0_32 + 26) << 4), v4->f0x2e4_32, v4->f0x2d4_32, v4->f0x2d8_32, v4->f0x2dc_32, v4->f0x2e0_32, (v7 >> 2) & 1);
        }
    }
    if (this->f0x19c_32 == 0) {
        v8 = (uint128_t)as_u32(this->f0x198_f32 + this->f0x194_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    } else {
        v8 = 0x42c80000;
    }
    v9 = this->f0x12c0_32;
    this->f0x184_32 = v8;
    this->f0x12c0_32 = 1 - v9;
    v10 = (void *)this + (((int64_t)v9 + 26) << 4);
    v11 = v10 + 12;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)(v10 + 8) = 0;
    if (v12 <= -1) {
        *(uint32_u *)v11 = 0;
        v13 = *(uint64_u *)v10;
        if (v13 != 0) {
            *(uint64_u *)v10 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    this->f0x1d0_32 = as_u32(a2);
    if (this->f0x140_32 == 0) {
        this->f0x12d4_32 = this->f0x12d4_32 - 1;
        return;
    }
    if ((*(uint8_t *)(this->f0x130_64 + 640) & 8) != 0) {
        this->f0x12d4_32 = this->f0x12d4_32 - 1;
        return;
    }
    if (5.0f > this->f0x184_f32) {
        if (*(uint32_u *)((void *)this + ((int64_t)(int32_t)this->f0x12c0_32 << 4) + 424) == 0) {
            this->f0x12d4_32 = this->f0x12d4_32 - 1;
            return;
        }
    }
    this->f0x12d8_32 = 1;
    sub_140b50480(this);
    if (*(uint32_u *)&g_1422fc554 != 0) {
        v14 = *(ptr_u *)&g_1424f2860;
        VCALL(v14, 3)(v14, this) /* likely */;
    }
    this->f0x12d4_32 = this->f0x12d4_32 - 1;
    return;
}
