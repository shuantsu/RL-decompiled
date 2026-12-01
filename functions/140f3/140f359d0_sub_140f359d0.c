/* sub_140f359d0 @ 0x140f359d0
 * 782 bytes, 37 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f35a6b (indirect)
 *   0x140f35ac3 sub_140f7ce70
 *   0x140f35ade sub_140f7dca0
 *   0x140f35b1e sub_140f7dca0
 *   0x140f35b51 sub_140eec7f0
 *   0x140f35b6e sub_140e9caf0
 *   0x140f35b7f sub_140e9c8d0
 *   0x140f35b89 sub_140eec7f0
 *   0x140f35ba8 sub_1402d7bd0
 *   0x140f35bca sub_140324c10
 *   0x140f35c11 sub_140f35920
 *   0x140f35c3f memmove (import)
 *   0x140f35c5c sub_1402d7bd0
 *   0x140f35c8b sub_140324c10
 * structure: 20 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f359d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x88_64, f0x90_32, f0x94_32 */

struct s_140f359d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f359d0_1) == 112, "");

struct s_140f359d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2416];
    union { uint32_t f0x970_32; float f0x970_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f359d0_32) == 2420, "");

// 0x140f359d0 sub_140f359d0 (782 bytes)
// likely: that there is no result (heuristic)
void sub_140f359d0(struct class_141ef04f0 *this, struct s_140f359d0_1 *a2)
{
    int32_t v1, v2, v4, v21, v22, v23, v26, v31, v33, v35;
    uint64_t v3, v5, v6, v8, v10, v18, v20, v24, v25, v32, v34;
    void *v7, *v9, *v13, *v16, *v28;
    struct s_140f359d0_32 *v11;
    float v12;
    uint16_t v14, v17, v19, v27;
    uint32_t v15;
    int64_t v29, v30;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = this->f0x90_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (int64_t)v2 * 240;
    v4 = v2;
    v5 = (int64_t)v1 * 240;
    do {
        v6 = this->f0x88_64 + v3;
        v7 = (void *)(v6 + 16);
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            v9 = (void *)this->f0x10_64;
            v10 = ((int64_t)(int32_t)this->f0x18_32 << 4) + (uint64_t)v9;
            if ((uint64_t)v9 != v10) {
                while (*(uint64_u *)v9 != v8) {
                    v9 = v9 + 16;
                    if ((uint64_t)v9 == v10) goto L_b11;
                }
                if ((uint32_t)VCALL(v8, 14)(v8) /* likely */ == 0) {
                    v11 = *(ptr_u *)v7;
                    if (v11 != NULL) {
                        v12 = v11->f0x970_f32;
                        if (!f32_unordered(v12, 0.0f) && !f32_lessgreater(v12, 0.0f)) goto continue_b34;
                    }
                }
            }
        }
    L_b11:
        v13 = (void *)(v6 + 8);
        v14 = *(uint16_u *)v13;
        a2->f0x46_8 = 1;
        v15 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        if (a2->f0x48_64 <= 1) {
            a2->f0x48_64 = 2;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)v15 - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 <= 1) {
            sub_140f7dca0(a2, 2);
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        v16 = (void *)a2->f0x30_64;
        *(uint16_u *)&shadow_2[4] = 4;
        *(uint16_u *)v16 = v14;
        *(uint32_u *)shadow_2 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_2;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v17 = a2->f0x44_16;
        a2->f0x44_16 = v17 < 4 ? 4 : v17;
        v18 = sub_140eec7f0(a2, (uint16_t)v15);
        a2->f0x46_8 = 1;
        v19 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        sub_140e9caf0(a2, 6, (uint32_t)v18);
        sub_140e9c8d0(a2, 4, 14, 0);
        v20 = sub_140eec7f0(a2, v19);
        v21 = a2->f0x68_32;
        v22 = a2->f0x6c_32;
        v23 = v21 + 1;
        a2->f0x68_32 = v23;
        if (v23 > v22) {
            v24 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v22, 4);
            a2->f0x6c_32 = v24;
            v25 = a2->f0x60_64;
            if (v25 != 0 || (int32_t)v24 >= 1) {
                a2->f0x60_64 = sub_140324c10(v25, (uint32_t)(v24 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(a2->f0x60_64 + ((int64_t)v21 << 2)) = v20;
        v26 = this->f0x18_32;
        v27 = *(uint16_u *)v13;
        if (v26 >= 1) {
            v28 = (void *)(this->f0x10_64 + 8);
            v29 = 0;
            v30 = 0;
            while (*(uint16_u *)v28 != v27) {
                v30 = v30 + 1;
                if (v30 >= v26) goto L_b27;
                v28 = v28 + 16;
                v29 = (uint32_t)v29 + 1;
            }
            sub_140f35920(this, v29);
        }
    L_b27:
        v31 = ~v4 + this->f0x90_32;
        if (v31 != 0) {
            v32 = this->f0x88_64;
            memmove(v32 + v3, v5 + v32, (int64_t)v31 * 240) /* likely */;
        }
        this->f0x90_32 = this->f0x90_32 - 1;
        v33 = (uint32_t)sub_1402d7bd0(this->f0x90_32, this->f0x94_32, 240);
        if ((uint32_t)v33 != this->f0x94_32) {
            this->f0x94_32 = v33;
            v34 = this->f0x88_64;
            if (v34 != 0 || v33 >= 1) {
                this->f0x88_64 = sub_140324c10(v34, (uint32_t)(v33 * 240), 8) /* likely */;
            }
        }
    continue_b34:
        v35 = v4 - 1;
        v3 = v3 - 240;
        v4 = v35;
        v5 = v5 - 240;
    } while (v4 > -1);
    return;
}
