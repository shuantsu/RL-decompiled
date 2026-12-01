/* sub_140640720 @ 0x140640720
 * 920 bytes, 29 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064078e (indirect)
 *   0x140640818 sub_140648840
 *   0x140640820 sub_140632710
 *   0x1406408bb (indirect)
 *   0x1406408d0 sub_14058f830
 *   0x1406408e3 sub_14058f830
 *   0x140640920 sub_140648510
 *   0x140640a02 (indirect)
 *   0x140640a1f (indirect)
 *   0x140640a3d sub_1406436d0
 *   0x140640a4e (indirect)
 *   0x140640a55 (indirect)
 *   0x140640a9e (indirect)
 *   0x140640aab sub_140645840
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb564 g_1424fb564 read 4
 *   0x1424fb56c g_1424fb56c read 4
 * class: class_141c4b858 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140640720(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x114_32, f0x118_32, f0x120_32, f0x138_64, f0x1b0_32, f0x1b4_32, f0x1e4_32, f0x1f8_32, f0x1fc_32, f0x200_32, f0x238_64, f0x240_32, f0x240_64, f0x244_32, f0x248_32, … (38 in all) */

struct class_141c4f4e8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32 */

// 0x140640720 sub_140640720 (920 bytes)
// likely: that there is no result (heuristic)
void sub_140640720(struct class_141c4b858 *this, uint64_t a2, uint32_t a3)
{
    struct class_141c4f4e8 *v1, *v15, *v16, *v17;
    void *v2, *v3, *v6, *v14, *v18, *v20;
    int32_t v4, v5, v8, v11, v19;
    uint64_t v7, v12;
    uint32_t v9, v13;
    bool v10;
    uint32_t local_a8;
    uint8_t local_a4[8];
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_0 = this->f0x1b4_32;
    if (a3 != 0 || this->f0x238_64 != 0) {
        v1 = (struct class_141c4f4e8 *)this->f0x138_64;
        v1->vt->vf8(v1, 1) /* likely */;
        this->f0x1b4_32 = 1;
        this->f0x1b0_32 = 0;
        this->f0x114_32 = 0;
        v2 = (void *)this + 432;
        v3 = (void *)this + 312;
    } else {
        v2 = (void *)this + 432;
        v3 = (void *)this + 312;
    }
    this->f0x1e4_32 = 0x3f800000;
    this->f0x1f8_32 = 0;
    if (*(uint32_u *)v2 == 0) {
        this->f0x1fc_32 = this->f0x200_32;
        this->f0x200_32 = 0;
        this->f0x240_64 = 0;
        this->f0x248_64 = 0;
        this->f0x250_64 = 0;
        this->f0x258_64 = 0;
        this->f0x260_64 = 0;
        this->f0x268_64 = 0;
        this->f0x10_64 = 0;
        this->f0x270_64 = 0;
        this->f0x278_64 = 0;
        sub_140648840(this);
        sub_140632710(this);
        if (this->f0x118_32 != 0) {
            this->f0x118_32 = 0;
            v3 = (void *)this + 312;
        }
        if (this->f0x120_32 != 0) {
            this->f0x120_32 = 0;
        }
    }
    v4 = this->f0x1b4_32 - 1;
    v5 = v4 > 0 ? v4 : 1;
    if (*(int32_u *)v2 < v5) {
        v6 = *(ptr_u *)&g_1424f43b0;
        v7 = this->f0x238_64;
        local_90 = 0;
        *(uint64_u *)local_88 = 0;
        *(uint64_u *)local_80 = 0;
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)local_70 = 0;
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)local_60 = 0;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)local_50 = 0;
        local_48 = 0;
        *(uint64_u *)local_a4 = 0xffffffffffffffff;
        local_9c = 0xffffffff;
        local_a8 = (uint32_t)VCALL(v6, 31)(v6, local_a4, &local_a4[4], &local_9c) /* likely */;
        if (a3 == 0) {
            local_98 = 0x300000;
            v8 = (int32_t)sub_14058f830() / 10;
            v9 = v8;
            v10 = v8 < 2;
        } else {
            local_98 = 0xffffffff;
            v11 = (uint32_t)sub_14058f830();
            v9 = v11;
            v10 = v11 < 2;
        }
        v12 = this->f0x1b0_32;
        local_94 = v7 != 0 ? 1 : (v10 ? 1 : v9);
        sub_140648510(this, &local_a8, v12, (uint32_t)v5);
        this->f0x240_32 = this->f0x240_32 + *(uint32_u *)&local_88[4];
        this->f0x244_32 = this->f0x244_32 + *(uint32_u *)local_80;
        this->f0x248_32 = this->f0x248_32 + *(uint32_u *)&local_80[4];
        this->f0x24c_32 = this->f0x24c_32 + *(uint32_u *)local_78;
        v13 = *(uint32_u *)&g_1424fb56c + *(uint32_u *)&g_1424fb564;
        this->f0x254_32 = this->f0x254_32 + *(uint32_u *)local_70;
        this->f0x258_32 = this->f0x258_32 + *(uint32_u *)&local_70[4];
        this->f0x25c_32 = this->f0x25c_32 + *(uint32_u *)local_68;
        this->f0x260_32 = this->f0x260_32 + *(uint32_u *)&local_68[4];
        this->f0x264_32 = this->f0x264_32 + *(uint32_u *)local_60;
        this->f0x268_32 = this->f0x268_32 + *(uint32_u *)&local_60[4];
        this->f0x26c_32 = this->f0x26c_32 + *(uint32_u *)local_58;
        this->f0x270_32 = this->f0x270_32 + *(uint32_u *)&local_58[4];
        this->f0x274_32 = this->f0x274_32 + *(uint32_u *)local_50;
        this->f0x278_32 = this->f0x278_32 + *(uint32_u *)&local_50[4];
        this->f0x27c_32 = this->f0x27c_32 + local_48;
        this->f0x250_32 = v13;
        v2 = (void *)this + 432;
        v3 = (void *)this + 312;
    }
    if (*(uint32_u *)v2 != (uint32_t)(v5 - 1) || this->f0x2b0_32 != 0) {
        v14 = v2;
    } else {
        v15 = (struct class_141c4f4e8 *)this->f0x138_64;
        if ((uint32_t)v15->vt->vf9(v15) /* likely */ != 0) {
            v14 = v2;
        } else {
            *(uint32_u *)(this->f0x138_64 + 160) = 1;
            v16 = (struct class_141c4f4e8 *)this->f0x138_64;
            v16->vt->vf8(v16, 1) /* likely */;
            v14 = (void *)this + 432;
        }
        sub_1406436d0(this->f0x138_64 + 8, this->f0x284_32);
        v17 = (struct class_141c4f4e8 *)this->f0x138_64;
        v18 = (void *)(uint64_t)v17->vt;
        if ((int32_t)this->f0x1b4_32 < 2) {
            ((struct class_141c4f4e8_vtbl *)v18)->vf3(v17, 1) /* likely */;
            v3 = (void *)this + 312;
        } else {
            ((struct class_141c4f4e8_vtbl *)v18)->vf5(v17) /* likely */;
            v3 = (void *)this + 312;
        }
    }
    v19 = *(uint32_u *)v2;
    if (v19 >= (int32_t)(this->f0x1b4_32 - 1)) {
        v20 = *(ptr_u *)v3;
        if ((uint32_t)VCALL(v20, 9)(v20) /* likely */ != 0) {
            sub_140645840(this, shadow_2);
            *(uint32_u *)v14 = 0;
        }
    } else {
        *(uint32_u *)v14 = v19 + 1;
    }
    this->f0x1b4_32 = shadow_0;
    this->f0x114_32 = 0;
    return;
}
