/* class_141f24298::vf13 @ 0x1410aab70
 * name: class_141f24298::vf13 (vtable); C name class_141f24298__vf13
 * 416 bytes, 27 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410aac7f sub_1410a58f0
 *   0x1410aac88 sub_1410ab520
 *   0x1410aaca0 sub_1410ab040
 *   0x1410aacac class_141f23d50::vf13
 *   0x1410aace6 sub_1410acf50
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24298 (slot 13, overrides class_141f23d50::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: i32@rax class_141f24298__vf13(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23d50::vf12 at 0x1410a8d96, through class_141f23d50::vf13 (vf13_Bytes)
 */
struct class_141f24298; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xb8_32, f0xc8_32, f0xf0_64, f0xf8_64, f0x108_64 */

struct s_1410aab70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410aab70_32 * */
    uint64_t f0x8_64; /* struct s_1410aab70_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aab70_32) == 24, "");

struct s_1410aab70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aab70_33) == 28, "");

struct s_1410aab70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1064];
    uint64_t f0x428_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aab70_34) == 1072, "");

// 0x1410aab70 class_141f24298__vf13 (416 bytes)
// likely: the result (heuristic)
int32_t class_141f24298__vf13(struct class_141f24298 *this, uint32_t a2)
{
    struct s_1410aab70_32 *v1, *v3, *v4, *v5, *v6, *v17, *v19;
    uint32_t v2, v8, v9, v11, v14;
    uint64_t v7, v12, v13, v15, v16, v18;
    struct s_1410aab70_33 *v10;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1410aab70_32 *)this->f0xf0_64;
    v2 = 0;
    while (v1 != NULL) {
        if (v2 >= a2) break;
        v3 = (struct s_1410aab70_32 *)this->f0xf8_64;
        v2 = v2 + (*(uint32_u *)(v1->f0x8_64 + 24) - v1->f0x10_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = NULL;
        } else {
            v4 = v3;
            v5 = NULL;
            while (v4 != v1) {
                v6 = (struct s_1410aab70_32 *)v4->f0x0_64;
                if (v6 == NULL) goto L_1410aac01;
                v5 = v4;
                v4 = v6;
            }
        }
        if (v4 != NULL) {
            v7 = v4->f0x0_64;
            if (v4 != v3) {
                v5->f0x0_64 = v7;
            } else {
                this->f0xf8_64 = v7;
            }
            if ((uint64_t)v4 == this->f0xf0_64) {
                this->f0xf0_64 = (uint64_t)v5;
            }
        }
    L_1410aac01:
        v8 = v1->f0x14_32;
        if (((uint8_t)v8 & 7) != 0) {
            sub_1410a58f0(this, v1, 0);
            sub_1410ab520(this->f0x60_64);
        } else {
            v9 = v1->f0x10_32;
            v1->f0x14_32 = (v8 & 0xfffffffa) | 2;
            v10 = (struct s_1410aab70_33 *)v1->f0x8_64;
            v11 = this->f0xb8_32;
            v12 = v10->f0x0_64;
            v13 = v9 + v12;
            if (v13 >= v11 || v10->f0x18_32 + v12 <= v11) {
                v14 = v10->f0x18_32 - v9;
            } else {
                v14 = v11 - (uint32_t)v13;
            }
            this->f0xc8_32 = this->f0xc8_32 - v14;
            v1->f0x10_32 = *(uint32_u *)(v1->f0x8_64 + 24);
            v15 = this->f0x108_64;
            if (v15 != 0) {
                v1->f0x0_64 = v15;
                this->f0x108_64 = (uint64_t)v1;
            } else {
                this->f0x108_64 = (uint64_t)v1;
                v1->f0x0_64 = 0;
            }
        }
        v1 = (struct s_1410aab70_32 *)this->f0xf0_64;
    }
    sub_1410ab040(this);
    v16 = class_141f23d50__vf13((struct class_141f23d50 *)this, a2 - v2);
    v17 = (struct s_1410aab70_32 *)this->f0x108_64;
    shadow_1 = this->f0xf8_64 == 0;
    v18 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    while (v17 != NULL) {
        v19 = (struct s_1410aab70_32 *)v17->f0x0_64;
        sub_1410acf50(v17, *(uint64_u *)(this->f0x60_64 + 1064), v18, &shadow_1);
        v17 = v19;
        v18 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(shadow_1 == 0);
    }
    return v2 + (uint32_t)v16;
}
