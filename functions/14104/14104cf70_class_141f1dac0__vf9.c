/* class_141f1dac0::vf9 @ 0x14104cf70
 * name: class_141f1dac0::vf9 (vtable); C name class_141f1dac0__vf9
 * 524 bytes, 28 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104d00a sub_140fbdf00
 *   0x14104d0cd sub_14103c180
 * tail calls:
 *   sub_14103ef30
 *   sub_14104ce50
 *   class_141f1bd18::vf9
 * structure: 13 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517b90 g_142517b90 read 4
 * class: class_141f1dac0 (slot 9, overrides class_141f1bd18::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141f1dac0 vtable_141f1dac0 [code]
 * interface:
 *   signature: void class_141f1dac0__vf9(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dac0; /* likely: a class, its layout is in types.h; fields used here: f0x88_32, f0x120_8, f0x12b_8, f0x1b8_64, f0x200_64 */

struct s_141010050_1; /* likely: accessed elsewhere (types.h) */

struct s_14104cf70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104cf70_32) == 16, "");

struct s_14104cf70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint8_t f0x18c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104cf70_33) == 397, "");

struct s_14104cf70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14104cf70_37 * */
    uint8_t _pad_0x10[304];
    uint16_t f0x140_16;
    uint8_t _pad_0x142[2];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104cf70_34) == 325, "");

struct s_14104cf70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14104cf70_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104cf70_35) == 16, "");

struct s_14104cf70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104cf70_36) == 86, "");

struct s_14104cf70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104cf70_37) == 344, "");

// 0x14104cf70 class_141f1dac0__vf9 (524 bytes)
// likely: that there is no result (heuristic)
void class_141f1dac0__vf9(struct class_141f1dac0 *this, struct s_141010050_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    float v2;
    struct s_14104cf70_32 *v3;
    struct s_14104cf70_33 *v4, *v5;
    struct s_14104cf70_34 *v6, *v13;
    uint16_t v7, v10, v11;
    struct s_14104cf70_35 *v8;
    struct s_14104cf70_36 *v9;
    struct s_14104cf70_37 *v12;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_1; // in the caller's frame: entry sp + 25

    v1 = (uint32_t)(uint8_t)a3 - 4;
    if (v1 > 45) {
        class_141f1bd18__vf9((struct class_141f1bd18 *)this, a2, a3, a4, a5, a6); return;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        if (*(uint32_u *)&g_142517b90 != 1) {
            this->f0x88_f32 = as_f32(a6) + this->f0x88_f32;
            return;
        }
        if ((this->f0x120_8 & 1) == 0) {
            this->f0x88_f32 = as_f32(a6) + this->f0x88_f32;
            return;
        }
        v2 = as_f32(a6);
        if (!f32_lessgreater(v2, 0.0f)) {
            return;
        }
        shadow_2 = 0;
        local_28 = 0;
        local_20 = 0;
        v3 = (struct s_14104cf70_32 *)sub_140fbdf00((void *)this + 240, &local_28, &shadow_2);
        if (v3 != NULL) {
            if (shadow_2 == 0) {
                v3->f0xc_32 = 0;
            }
            v3->f0xc_f32 = v2 + v3->f0xc_f32;
        }
        this->f0x12b_8 = this->f0x12b_8 | 4;
        return;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43:
        class_141f1bd18__vf9((struct class_141f1bd18 *)this, a2, a3, a4, a5, a6); return;
    case 23: case 24:
        v4 = (struct s_14104cf70_33 *)this->f0x1b8_64;
        if (v4 != NULL) {
            v4->f0x18c_8 = v4->f0x18c_8 | 0x20;
            return;
        }
        break;
    case 25:
        v5 = (struct s_14104cf70_33 *)this->f0x1b8_64;
        if (v5 != NULL) {
            v5->f0x18c_8 = v5->f0x18c_8 | 0x10;
            return;
        }
        break;
    case 44:
        v6 = (struct s_14104cf70_34 *)this->f0x200_64;
        v7 = f32_to_i32_trunc(as_f32(a6));
        shadow_2 = (uint8_t)(a3 >> 8);
        shadow_2_1 = 0;
        v8 = (struct s_14104cf70_35 *)sub_14103c180((void *)v6 + 168, &shadow_2, v7 != 0);
        if (v8 == NULL) {
            return;
        }
        v9 = (struct s_14104cf70_36 *)v8->f0x8_64;
        v10 = v9->f0x54_16;
        v11 = v10 + v7;
        if ((v10 != 0) ^ (v11 != 0)) {
            v6->f0x144_8 = v6->f0x144_8 | 2;
        }
        v9->f0x54_16 = v11;
        if ((v6->f0x144_8 & 2) == 0) {
            return;
        }
        v12 = (struct s_14104cf70_37 *)v6->f0x8_64;
        if (v12 != NULL) {
            v12->f0x154_32 = 0x42ca0000;
        }
        if (v11 != 0) {
            sub_14103ef30(v9); return;
        }
        break;
    case 45:
        v13 = (struct s_14104cf70_34 *)this->f0x200_64;
        sub_14104ce50(v13, (uint16_t)((uint16_t)f32_to_i32_trunc(as_f32(a6)) + v13->f0x140_16)); return;
    default:
        __unreachable();
    }
    return;
}
