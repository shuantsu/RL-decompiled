/* class_141b915d0::vf89 @ 0x140bb4c10
 * name: class_141b915d0::vf89 (vtable); C name class_141b915d0__vf89
 * 594 bytes, 15 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb4dfa (indirect)
 *   0x140bb4e0a (indirect)
 *   0x140bb4e12 (indirect)
 *   0x140bb4e3e (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141b915d0 (slot 89, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 89 of 0x141b915d0 vtable_141b915d0 [code]
 *   slot 89 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 89 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: void class_141b915d0__vf89(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xd0_64, f0xe8_32, f0x168_32, f0x16c_32, f0x170_32, f0x170_64, f0x174_32, f0x178_32, f0x178_64, f0x17c_32, f0x180_32, f0x180_64, f0x184_32, f0x188_32, … (23 in all) */

struct s_140bb4c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[888];
    uint64_t f0x378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb4c10_32) == 896, "");

// 0x140bb4c10 class_141b915d0__vf89 (594 bytes)
// likely: that there is no result (heuristic)
void class_141b915d0__vf89(struct class_141b915d0 *this)
{
    uint128_t v1, v2;
    float v3, v5, v8, v11;
    int32_t v4, v6, v7, v10, v13, v15, v19, v21;
    int64_t v9;
    uint64_t v12, v18;
    struct s_140bb4c10_32 *v14;
    void *v16, *v17, *v20;

    v1 = v_fconvert32to64x2((uint64_t)this->f0xe8_32);
    v2 = insert128(v1, as_u64(as_f64((uint64_t)v1) - this->f0x200_f64), 0, 64);
    v3 = as_f32((uint32_t)v_fconvert64to32x2(v2));
    if (v3 > this->f0x208_f32) {
        v4 = f32_to_i32_trunc((float)(int64_t)(uint64_t)this->f0x170_32 / v3);
        v5 = (float)(int64_t)(uint64_t)this->f0x174_32;
        this->f0x170_32 = v4;
        this->f0x168_32 = v4;
        v6 = f32_to_i32_trunc(v5 / v3);
        this->f0x174_32 = v6;
        this->f0x16c_32 = v6;
        v7 = f32_to_i32_trunc((float)(int64_t)(uint64_t)this->f0x178_32 / v3);
        v8 = (float)(int64_t)(uint64_t)this->f0x17c_32;
        v9 = this->f0x180_32;
        this->f0x178_32 = v7;
        v10 = f32_to_i32_trunc(v8 / v3);
        this->f0x17c_32 = v10;
        this->f0x180_32 = f32_to_i32_trunc((float)v9 / v3);
        this->f0x184_32 = f32_to_i32_trunc((float)(int64_t)(uint64_t)this->f0x184_32 / v3);
        this->f0x18c_32 = f32_to_i32_trunc((float)(int64_t)(uint64_t)this->f0x18c_32 * 100.0f / f32_max_x86((float)(int64_t)(uint64_t)(uint32_t)v10, 1.0f));
        v11 = (float)(int64_t)(uint64_t)this->f0x188_32;
        this->f0x188_32 = f32_to_i32_trunc(v11 * 100.0f / f32_max_x86((float)(int64_t)(uint64_t)(uint32_t)v7 + v11, 1.0f));
        if ((int32_t)this->f0xc8_32 >= 1) {
            v12 = 0;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v12 + this->f0xc0_64);
                if (v14 != NULL) {
                    v14->f0x378_64 = 0;
                }
                v15 = v13 + 1;
                v12 = v12 + 8;
                v13 = v15;
            } while (v13 < (int32_t)this->f0xc8_32);
        }
        v2 = v_fconvert32to64x2((uint64_t)this->f0xe8_32);
        this->f0x170_64 = 0;
        this->f0x178_64 = 0;
        this->f0x180_64 = 0;
        this->f0x188_64 = 0;
        this->f0x198_64 = 0;
        this->f0x1a0_64 = 0;
        this->f0x200_64 = v2;
        this->f0x1a8_64 = 0;
    }
    v16 = (void *)(uint64_t)this->vt;
    if (this->f0xd0_64 == 0) {
        ((struct class_141b915d0_vtbl *)v16)->vf93(this, v2) /* likely */;
    } else {
        ((struct class_141b915d0_vtbl *)v16)->vf94(this, v2) /* likely */;
        v17 = (void *)this->f0xd0_64;
        VCALL(v17, 86)(v17) /* likely */;
    }
    if ((int32_t)this->f0xc8_32 >= 1) {
        v18 = 0;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v18 + this->f0xc0_64);
            VCALL(v20, 86)(v20) /* likely */;
            v21 = v19 + 1;
            v18 = v18 + 8;
            v19 = v21;
        } while (v19 < (int32_t)this->f0xc8_32);
    }
    return;
}
