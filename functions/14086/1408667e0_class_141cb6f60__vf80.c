/* class_141cb6f60::vf80 @ 0x1408667e0
 * name: class_141cb6f60::vf80 (vtable); C name class_141cb6f60__vf80
 * 443 bytes, 25 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408667e9 class_141b84018::vf80
 *   0x14086681f sub_140324c10
 *   0x140866887 sub_14094d1d0
 *   0x14086689d (indirect)
 *   0x1408668cb sub_1402d7bd0
 *   0x1408668f3 sub_140324c10
 * tail calls:
 *   (through a pointer)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cb6f60 (slot 80, overrides class_141b84018::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141cb6f60 vtable_141cb6f60 [code]
 * interface:
 *   signature: void class_141cb6f60__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb6f60; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_8, f0xc4_32, f0xc8_64, f0xf0_64, f0xf8_32, f0xfc_32 */

struct s_1408667e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408667e0_32) == 108, "");

struct s_1408667e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408667e0_33) == 97, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408667e0 class_141cb6f60__vf80 (443 bytes)
// likely: that there is no result (heuristic)
void class_141cb6f60__vf80(struct class_141cb6f60 *this)
{
    uint32_t v1;
    uint64_t v2, v4, v7, v8, v9, v13, v14;
    struct s_1408667e0_32 *v3;
    int32_t v5, v10, v11, v12, v15;
    struct s_1408667e0_33 *v6;
    void *v16;
    float v17, v18;

    class_141b84018__vf80((struct class_141b84018 *)this);
    v1 = this->f0xfc_32;
    this->f0xf8_32 = 0;
    if (v1 != 0) {
        this->f0xfc_32 = 0;
        v2 = this->f0xf0_64;
        if (v2 != 0) {
            this->f0xf0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    if ((this->f0xac_8 & 2) != 0) {
        v3 = (struct s_1408667e0_32 *)this->f0xc8_64;
        if (v3 != NULL) {
            if ((int32_t)v3->f0x68_32 >= 1) {
                v4 = 0;
                v5 = 0;
                do {
                    v6 = *(ptr_u *)(v4 + v3->f0x60_64);
                    if ((v6->f0x60_8 & 4) == 0) {
                        v7 = 0;
                    } else {
                        sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0, /*out rax*/ &v8);
                        v7 = v8 + 632;
                    }
                    v9 = VCALL(v6, 78)(v6, v7) /* likely */;
                    if (v9 == 0) goto continue_b16;
                    v10 = this->f0xf8_32;
                    v11 = this->f0xfc_32;
                    v12 = v10 + 1;
                    this->f0xf8_32 = v12;
                    if (v12 > v11) {
                        v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 8);
                        this->f0xfc_32 = v13;
                        v14 = this->f0xf0_64;
                        if (v14 != 0 || (int32_t)v13 >= 1) {
                            this->f0xf0_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(this->f0xf0_64 + ((int64_t)v10 << 3)) = v9;
                continue_b16:
                    v3 = (struct s_1408667e0_32 *)this->f0xc8_64;
                    v15 = v5 + 1;
                    v4 = v4 + 8;
                    v5 = v15;
                } while (v5 < (int32_t)v3->f0x68_32);
            }
        }
    }
    v16 = (void *)this->f0x88_64;
    if (v16 == NULL || (this->f0xac_8 & 1) == 0) {
        return;
    }
    v17 = this->f0xa0_f32;
    if (0.0f > v17) {
        v18 = 0.0f;
    } else {
        v18 = f32_min_x86(v17, 2.0f);
    }
    this->f0xa0_f32 = v18;
    this->f0xa4_f32 = v18;
    this->f0xa8_32 = f32_to_i32_trunc(v18 * this->f0xc4_f32);
    VCALL(v16, 9)(v16, this) /* likely */; return;
}
