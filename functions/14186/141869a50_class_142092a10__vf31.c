/* class_142092a10::vf31 @ 0x141869a50
 * name: class_142092a10::vf31 (vtable); C name class_142092a10__vf31
 * 598 bytes, 37 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141869a9d sub_14185ffa0
 *   0x141869ac4 sub_14185ffa0
 *   0x141869aeb sub_141866570
 *   0x141869b0d sub_14185fd80
 *   0x141869b21 sub_1417e9ba0
 *   0x141869b3b sub_14185fd80
 *   0x141869b4f sub_1417e9b40
 *   0x141869bcd sub_14185ffa0
 *   0x141869c07 sub_14185ffa0
 *   0x141869c2e sub_141866570
 *   0x141869c3c sub_14186a8a0
 *   0x141869c43 sub_14186a8f0
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142092a10 (slot 31, introduced)
 * vtable slots:
 *   slot 31 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf31(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142092a10::vf42 at 0x141869f6d, through class_142092a10::vf31
 * virtual caller (likely): class_142092a10::vf42 at 0x14186a069, through class_142092a10::vf31
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x4c_32, f0x78_8, f0x154_32, f0x1b0_64, f0x1b8_8, f0x1b8_32, f0x268_32, f0x26c_32, f0x288_32, f0x2d0_8 */

struct s_141869a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141869a50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141869a50_32) == 1224, "");

struct s_141869a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141869a50_33) == 440, "");

// 0x141869a50 class_142092a10__vf31 (598 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf31(struct class_142092a10 *this, uint32_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9;
    uint64_t v4, v11, v12, v14;
    struct s_141869a50_32 *v8, *v10;
    int32_t v13, v15;
    uint8_t v16;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if ((int8_t)a2 > -1) {
        if ((int8_t)this->f0x1b8_8 <= -1) {
            v1 = this->f0x154_32;
            shadow_0_4 = as_u32(f32_sqrt(this->f0x288_f32));
            shadow_0 = 0x7f7fffff;
            if (v1 != 0) {
                sub_14185ffa0(v1, 5, &shadow_0);
            }
            v2 = this->f0x26c_32;
            v3 = this->f0x154_32;
            *(uint32_u *)shadow_2 = this->f0x268_32;
            *(uint32_u *)&shadow_2[4] = v2;
            if (v3 != 0) {
                sub_14185ffa0(v3, 4, shadow_2);
            }
            if (this->f0x2d0_8 == 0) {
                this->f0x2d0_8 = 1;
            }
            sub_141866570((void *)this + 8, 11, 0, sub_1417eaef0);
            if (this->f0x78_8 == 0) {
                sub_14186a8f0(this);
            } else {
                sub_14186a8a0(this);
            }
            v4 = *(uint64_u *)(this->f0x1b0_64 + 1216) + 432;
            *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
        }
    } else if ((int8_t)this->f0x1b8_8 >= 0) {
        v5 = this->f0x154_32;
        shadow_0 = 0x7f7fffff;
        shadow_0_4 = 0x7f7fffff;
        if (v5 != 0) {
            sub_14185ffa0(v5, 5, &shadow_0);
        }
        v6 = this->f0x154_32;
        *(uint64_u *)shadow_2 = 0;
        if (v6 != 0) {
            sub_14185ffa0(v6, 4, shadow_2);
        }
        if (this->f0x2d0_8 == 0) {
            this->f0x2d0_8 = 1;
        }
        sub_141866570((void *)this + 8, 11, 0, sub_1417eaef0);
        if (this->f0x78_8 != 0 || this->f0x4c_32 != 0) {
            v7 = this->f0x154_32;
            if (v7 != 0) {
                sub_14185fd80(v7, 6, 1);
            }
            v8 = (struct s_141869a50_32 *)this->f0x1b0_64;
            if (v8 != NULL) {
                sub_1417e9b40(v8, this);
            }
        } else {
            v9 = this->f0x154_32;
            if (v9 != 0) {
                sub_14185fd80(v9, 6, 0);
            }
            v10 = (struct s_141869a50_32 *)this->f0x1b0_64;
            if (v10 != NULL) {
                sub_1417e9ba0(v10, this);
            }
        }
        v11 = this->f0x1b0_64 + 1216;
        v12 = *(uint64_u *)v11 + 432;
        *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
        v13 = *(uint32_u *)v12;
        v14 = *(uint64_u *)v11 + 436;
        v15 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v13 < v15 ? v15 : v13;
    }
    if (((uint8_t)a2 & 1) == 0) {
        if ((this->f0x1b8_8 & 1) == 0) {
            this->f0x1b8_32 = a2;
            return;
        }
    } else if ((this->f0x1b8_8 & 1) != 0) {
        this->f0x1b8_32 = a2;
        return;
    }
    v16 = this->f0x2d0_8;
    this->f0x1b8_32 = a2;
    if (v16 != 0) {
        return;
    }
    this->f0x2d0_8 = 1;
    return;
}
