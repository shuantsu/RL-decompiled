/* class_141c35928::vf129 @ 0x1405d6380
 * name: class_141c35928::vf129 (vtable); C name class_141c35928__vf129
 * 661 bytes, 40 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d63f0 sub_140324c10
 *   0x1405d63fd sub_14037bae0
 *   0x1405d6427 sub_1402d7bd0
 *   0x1405d6443 sub_140324c10
 *   0x1405d6473 sub_1408de020
 *   0x1405d651f sub_140324c10
 *   0x1405d6574 sub_1402d7bd0
 *   0x1405d6590 sub_140324c10
 *   0x1405d65c9 sub_1405dd3a0
 *   0x1405d65d7 sub_140324820
 * structure: 23 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c35928 (slot 129, introduced)
 * vtable slots:
 *   slot 129 of 0x141c35928 vtable_141c35928 [code]
 * interface:
 *   signature: void class_141c35928__vf129(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c35928::vf86 at 0x1405f3756, through class_141c35928::vf129
 * virtual caller (likely): class_141c35928::vf18 at 0x1405fa413, through class_141c35928::vf129
 */
struct class_141c35928; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x160_64, f0x168_32, f0x170_64, f0x178_32, f0x17c_32, f0x180_64, f0x188_32, f0x18c_32 */

struct s_1405d6380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405d6380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6380_32) == 648, "");

struct s_1405d6380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6380_33) == 212, "");

// 0x1405d6380 class_141c35928__vf129 (661 bytes)
// likely: that there is no result (heuristic)
void class_141c35928__vf129(struct class_141c35928 *this)
{
    struct s_1405d6380_32 *v1;
    struct s_1405d6380_33 *v2;
    int32_t v3, v4, v6, v11, v12, v23, v27, v28, v29, v30, v32;
    uint64_t v5, v7, v8, v9, v10, v14, v17, v18, v20, v21, v22, v31;
    bool v13;
    uint32_t v15;
    int64_t v16;
    void *v19, *v24;
    float v25, v26;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_1405d6380_32 *)this->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1405d6380_33 *)v1->f0x280_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xd0_32;
    v4 = this->f0x17c_32;
    this->f0x178_32 = 0;
    if (v4 <= -1) {
        this->f0x17c_32 = 0;
        v5 = this->f0x170_64;
        if (v5 != 0) {
            this->f0x170_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 368, (uint32_t)v3);
    local_48 = 0;
    local_3c = 0;
    v6 = this->f0x168_32;
    local_40 = v6;
    if (v6 < 1) {
        v7 = 0;
    } else {
        v8 = sub_1402d7bd0((uint32_t)v6, 0, 4);
        local_3c = v8;
        if ((int32_t)v8 < 1) {
            v7 = 0;
        } else {
            v7 = sub_140324c10(0, (uint32_t)(v8 << 2), 8) /* likely */;
            local_48 = v7;
        }
    }
    if ((int32_t)this->f0x168_32 >= 1) {
        v9 = 0;
        v10 = v7;
        v11 = 0;
        do {
            *(uint32_u *)v10 = (uint32_t)sub_1408de020(this->f0x88_64, *(uint64_u *)(v9 + this->f0x160_64));
            v12 = v11 + 1;
            v9 = v9 + 8;
            v10 = v10 + 4;
            v11 = v12;
        } while (v11 < (int32_t)this->f0x168_32);
    }
    v13 = v3 < 1;
    if (!v13) {
        v14 = v7 + ((int64_t)v6 << 2);
        v15 = 0;
        v16 = 0;
        v17 = 0;
        do {
            v18 = v7;
            while (v18 < v14) {
                if (*(uint32_u *)v18 != v15) goto continue_1405d64c9;
                if ((uint32_t)((v18 - v7) >> 2) == -1) break;
                *(uint32_u *)(this->f0x170_64 + (v16 << 2)) = 0x3f800000;
                goto continue_1405d64ed;
            continue_1405d64c9:
                v18 = v18 + 4;
            }
            if (v16 != 0) {
                v19 = (void *)this->f0x170_64;
                *(uint32_u *)(v19 + (v16 << 2)) = *(uint32_u *)(v19 + ((int64_t)*(int32_u *)(v17 + v2->f0xc8_64 + 64) << 2));
            }
        continue_1405d64ed:
            v16 = v16 + 1;
            v15 = v15 + 1;
            v17 = v17 + 80;
        } while (v16 < v3);
    }
    this->f0x188_32 = 0;
    if (this->f0x18c_32 != 0) {
        this->f0x18c_32 = 0;
        v20 = this->f0x180_64;
        if (v20 != 0) {
            this->f0x180_64 = sub_140324c10(v20, 0, 8) /* likely */;
        }
    }
    if (!v13) {
        v21 = 0;
        v22 = 0;
        v23 = 0;
        do {
            v24 = (void *)this->f0x170_64;
            v25 = *(float_u *)(v24 + v22);
            v26 = *(float_u *)(v24 + ((int64_t)*(int32_u *)(v21 + v2->f0xc8_64 + 64) << 2));
            if (!f32_unordered(v25, v26) && !f32_lessgreater(v25, v26)) goto continue_b34;
            v27 = this->f0x188_32;
            v28 = v27 + 1;
            this->f0x188_32 = v28;
            v29 = this->f0x18c_32;
            if (v28 > v29) {
                v30 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 1);
                this->f0x18c_32 = v30;
                v31 = this->f0x180_64;
                if (v31 != 0 || v30 >= 1) {
                    this->f0x180_64 = sub_140324c10(v31, (uint32_t)v30, 8) /* likely */;
                }
            }
            *(uint8_t *)(v27 + this->f0x180_64) = v23;
        continue_b34:
            v32 = v23 + 1;
            v21 = v21 + 80;
            v22 = v22 + 4;
            v23 = v32;
        } while (v23 < v3);
    }
    sub_1405dd3a0((void *)this + 384, *(uint64_u *)(this->f0x88_64 + 640));
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
