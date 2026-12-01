/* class_141dff4a8::vf11 @ 0x140cf2c80
 * name: class_141dff4a8::vf11 (vtable); C name class_141dff4a8__vf11
 * 506 bytes, 33 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf2ca5 sub_140550b30
 *   0x140cf2d34 sub_140cf4c10
 *   0x140cf2d54 (indirect)
 *   0x140cf2dda memmove (import)
 *   0x140cf2dee sub_1402d7bd0
 *   0x140cf2e13 sub_140324c10
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f68a8 g_1424f68a8 read 4
 *   0x14250b8f0 g_14250b8f0 read 8
 * class: class_141dff4a8 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: void class_141dff4a8__vf11(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dff4a8::vf1 at 0x140cedb6a, through class_141dff4a8::vf11 (vf11__purecall)
 * virtual caller (likely): class_141dff4a8::vf10 at 0x140cf137c, through class_141dff4a8::vf11 (vf11__purecall)
 * virtual caller (likely): class_141dfd610::vf9 at 0x1413641da, through class_141dfd610::vf11 (vf11__purecall)
 * virtual caller (likely): class_141dfd610::vf10 at 0x141364260, through class_141dfd610::vf11 (vf11__purecall)
 */
struct class_141dff4a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x3d_8, f0x60_64 */

struct s_140cf2c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140cf2c80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2c80_32) == 24, "");

struct s_140cf2c80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2c80_33) == 424, "");

struct s_140cf2c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2c80_34) == 112, "");

// 0x140cf2c80 class_141dff4a8__vf11 (506 bytes)
// likely: that there is no result (heuristic)
void class_141dff4a8__vf11(struct class_141dff4a8 *this, uint8_t a2)
{
    struct s_140cf2c80_33 *v1;
    uint32_t v2, v3, v23;
    uint64_t v4, v6, v7, v8, v9, v10, v12, v15, v16, v22;
    void *v5, *v11, *v17, *v18, *v19;
    struct s_140cf2c80_34 *v13;
    int32_t v14, v20, v21;

    v1 = *(ptr_u *)(this->f0x20_64 + 16);
    if ((uint32_t)sub_140550b30() == 0) {
        v2 = 0;
    } else if (*(uint32_u *)&g_1424f68a8 == 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (this->f0x3d_8 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (uint64_t)v3 * 56;
        v5 = *(ptr_u *)(v4 + this->f0x60_64 + 48);
        if (v5 != NULL) {
            if (v2 == 0) {
                VCALL(v5, 0)(v5, 1) /* likely */;
            } else {
                v6 = v1->f0x198_64;
                v7 = v1->f0x1a0_64;
                v8 = v6 + 1;
                if (v8 >= v6) {
                    if (v8 > v7) {
                        v9 = (v8 >> 2) + v8;
                        sub_140cf4c10((void *)v1 + 400, (void *)v1 + 400, v9);
                    }
                } else if (v8 < v7 >> 1) {
                    v10 = v8;
                    sub_140cf4c10((void *)v1 + 400, (void *)v1 + 400, v10);
                }
                v11 = (void *)v1->f0x190_64;
                v1->f0x198_64 = v8;
                *(ptr_u *)(v11 + (v8 << 3) - 8) = v5;
            }
        }
        if (a2 == 0) goto continue_b30;
        v12 = *(uint64_u *)(this->f0x60_64 + v4 + 16);
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_14250b8f0;
            v14 = 0;
            for (;;) {
                if (v14 < 0) break;
                if (v14 >= (int32_t)v13->f0x68_32) break;
                v15 = (int64_t)v14 << 4;
                v16 = v13->f0x60_64 + v15;
                if (*(uint64_u *)v16 != v12) goto continue_140cf2da2;
                v17 = (void *)(v16 + 8);
                *(uint32_u *)v17 = *(uint32_u *)v17 - 1;
                v18 = (void *)v13->f0x60_64;
                v19 = v18 + v15;
                if (*(uint32_u *)(v19 + 8) != 0) break;
                v20 = ~v14 + v13->f0x68_32;
                if (v20 != 0) {
                    memmove(v19, v18 + ((int64_t)(v14 + 1) << 4), (int64_t)v20 << 4, (uint32_t)v20) /* likely */;
                }
                v13->f0x68_32 = v13->f0x68_32 - 1;
                v21 = (uint32_t)sub_1402d7bd0(v13->f0x68_32, v13->f0x6c_32, 16);
                if ((uint32_t)v21 == v13->f0x6c_32) break;
                v13->f0x6c_32 = v21;
                v22 = v13->f0x60_64;
                if (v22 == 0 && v21 < 1) break;
                v13->f0x60_64 = sub_140324c10(v22, (uint32_t)(v21 << 4), 8) /* likely */;
                break;
            continue_140cf2da2:
                v14 = v14 + 1;
            }
        }
        *(uint64_u *)(this->f0x60_64 + v4 + 16) = 0;
        *(uint64_u *)(this->f0x60_64 + v4 + 24) = 0;
        *(uint64_u *)(this->f0x60_64 + v4 + 32) = 0;
    continue_b30:
        v23 = v3 + 1;
        *(uint64_u *)(this->f0x60_64 + v4 + 48) = 0;
        *(uint64_u *)(this->f0x60_64 + v4 + 8) = 0;
        v3 = v23;
    } while (v3 < this->f0x3d_8);
    return;
}
