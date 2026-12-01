/* class_141f3e9e0::vf7 @ 0x1410cc600
 * name: class_141f3e9e0::vf7 (vtable); C name class_141f3e9e0__vf7
 * 466 bytes, 28 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410cc634 expf (import)
 *   0x1410cc64f sub_1410cc810
 *   0x1410cc663 (indirect)
 *   0x1410cc717 memset (import)
 *   0x1410cc7a3 (indirect)
 *   0x1410cc7bb sub_140fd59c0
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141f3e9e0 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f3e9e0 vtable_141f3e9e0 [code]
 * interface:
 *   signature: void class_141f3e9e0__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_32, f0x24_32, f0x38_32, f0x54_32, f0x58_32, f0x5c_32 */

struct s_1410cc600_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cc600_1) == 20, "");

struct s_1410cc600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[1];
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cc600_32) == 35, "");

// 0x1410cc600 class_141f3e9e0__vf7 (466 bytes)
// likely: that there is no result (heuristic)
void class_141f3e9e0__vf7(struct class_141f3e9e0 *this, struct s_1410cc600_1 *a2)
{
    struct s_1410cc600_32 *v1, *v20;
    float v2;
    uint32_t v3, v6, v8, v10, v11, v13;
    void *v4, *v7, *v9;
    bool v5;
    uint16_t v12, v14, v15, v17;
    uint8_t v16;
    uint64_t v18, v19;

    v1 = (struct s_1410cc600_32 *)this->f0x10_64;
    if (v1->f0x18_8 != 0) {
        v2 = (float)(int64_t)(uint64_t)this->f0x24_32 * v1->f0x10_f32;
        this->f0x5c_32 = (uint32_t)expf(insert128(0xc00ccccd, as_u32(-2.2f / v2), 0, 32), v2) /* likely */;
        v1->f0x18_8 = 0;
    }
    if (*(uint8_t *)(this->f0x10_64 + 34) != 0) {
        if ((uint32_t)sub_1410cc810(this) != 1) {
            return;
        }
        this->vt->vf2__purecall(this) /* likely */;
    }
    v3 = this->f0x38_32;
    if (a2->f0xc_32 != 17) {
        this->f0x54_32 = 0xffffffff;
        v4 = (void *)a2 + 18;
        v5 = *(uint16_u *)v4 == 0;
    } else {
        v6 = this->f0x54_32;
        if (v6 != 0) {
            if (v6 == -1) {
                v7 = (void *)a2 + 18;
                this->f0x54_32 = v3;
                v8 = v3;
                v9 = v7;
                this->f0x58_32 = v3;
            } else if (a2->f0x12_16 != 0) {
                v7 = (void *)a2 + 18;
                this->f0x54_32 = v3;
                v8 = v3;
                v9 = v7;
                this->f0x58_32 = v3;
            } else {
                v10 = this->f0x58_32;
                if (v3 <= v10) {
                    v7 = (void *)a2 + 18;
                    v8 = v6;
                    v9 = (void *)a2 + 18;
                } else {
                    v11 = v6 - v10 + v3;
                    this->f0x54_32 = v11;
                    v7 = (void *)a2 + 18;
                    v8 = v11;
                    v9 = (void *)a2 + 18;
                    this->f0x58_32 = v3;
                }
            }
        } else {
            v12 = a2->f0x12_16;
            if (v12 <= (uint16_t)v6) {
                v5 = v12 == (uint16_t)v6;
                goto L_b25;
            }
            v7 = (void *)a2 + 18;
            this->f0x54_32 = v3;
            v8 = v3;
            v9 = v7;
            this->f0x58_32 = v3;
        }
        v13 = a2->f0x10_16 - (uint32_t)*(uint16_u *)v7;
        this->f0x54_32 = v8 - (v8 >= v13 ? v13 : v8);
        v14 = a2->f0x10_16;
        v15 = *(uint16_u *)v7;
        v16 = a2->f0x8_8;
        v17 = v15 >= v14 ? v14 : v15;
        if (v14 != v17) {
            if (v16 != 0) {
                v18 = 0;
                v19 = v16;
                do {
                    memset(a2->f0x0_64 + ((a2->f0x10_16 * v18 + v17) << 2), 0, (uint64_t)(v14 - (uint32_t)v17) << 2) /* likely */;
                    v18 = v18 + 1;
                    v19 = v19 - 1;
                } while (v19 != 0);
                v7 = (void *)a2 + 18;
            }
            *(uint16_u *)v7 = a2->f0x10_16;
            v9 = v7;
        }
        if (this->f0x54_32 == 0) {
            v5 = *(uint16_u *)v9 == 0;
        } else {
            a2->f0xc_32 = 45;
            v5 = *(uint16_u *)v9 == 0;
        }
    }
L_b25:
    if (v5) {
        return;
    }
    ((fn_t)this->f0x8_64)() /* likely */;
    v20 = (struct s_1410cc600_32 *)this->f0x10_64;
    sub_140fd59c0(a2, this->f0x20_32, v20->f0x14_32, v20->f0x20_8);
    this->f0x20_32 = *(uint32_u *)(this->f0x10_64 + 20);
    return;
}
