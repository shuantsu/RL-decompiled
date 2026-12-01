/* class_141ce7ef8::class_141ce7ef8 @ 0x140912e20
 * name: class_141ce7ef8::class_141ce7ef8 (vtable); C name class_141ce7ef8__ctor
 * 433 bytes, 20 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0630, unwind sub_1419d0640
 * calls:
 *   0x140912e91 sub_140324c10
 *   0x140912ea7 memcpy (import)
 *   0x140912ec6 sub_14090fe00
 *   0x140912ed6 sub_14090e200
 *   0x140912f64 memmove (import)
 *   0x140912f78 sub_1402d7bd0
 *   0x140912f9d sub_140324c10
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141ce7ef8 g_141ce7ef8 stored
 * constructor candidate of class_141ce7ef8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ce7ef8__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce7ef8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x30_64, f0x38_32, f0x38_64, f0x3c_32, f0x40_32 */

struct s_140912e20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912e20_3) == 12, "");

struct s_14090e200_1; /* likely: accessed elsewhere (types.h) */

struct s_140912e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140912e20_32) == 108, "");

// 0x140912e20 class_141ce7ef8__ctor (433 bytes)
// likely: the result (heuristic)
struct class_141ce7ef8 *class_141ce7ef8__ctor(struct class_141ce7ef8 *this, struct s_14090e200_1 *a2, uint32_t a3, struct s_140912e20_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v6, v8, v16;
    int32_t v2, v4, v5, v7, v13, v14, v15, v17;
    void *v9, *v10;
    float v11;
    struct s_140912e20_32 *v12;

    v1 = a5;
    this->vt = (void *)&g_141ce7ef8;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = a3;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    if ((void *)&this->f0x30_64 != a4) {
        v2 = a4->f0x8_32;
        if (v2 >= 1) {
            this->f0x3c_32 = v2;
            v3 = sub_140324c10(0, (uint32_t)(v2 << 4), 8) /* likely */;
            this->f0x30_64 = v3;
            memcpy(v3, a4->f0x0_64, (int64_t)(int32_t)a4->f0x8_32 << 4) /* likely */;
            this->f0x38_32 = a4->f0x8_32;
        }
    }
    this->f0x40_32 = 0;
    sub_14090fe00((void *)this + 8, a2, this->f0x28_32, v1);
    sub_14090e200((void *)this + 24, a2, this->f0x28_32);
    v4 = this->f0x38_32;
    v5 = v4 - 1;
    if (v5 < 0) {
        return this;
    }
    v6 = (int64_t)v5 << 4;
    v7 = v5;
    v8 = (int64_t)v4 << 4;
    do {
        v9 = (void *)this->f0x30_64;
        v10 = v9 + v6;
        v11 = *(float_u *)(v10 + 8);
        if (v11 >= 0.01f) {
            if (5.0f >= v11) {
                v12 = *(ptr_u *)v10;
                if (v12 != NULL) {
                    v13 = this->f0x28_32;
                    if (v13 >= 0 && v13 < (int32_t)v12->f0x68_32 && *(uint32_u *)(v12->f0x60_64 + (int64_t)v13 * 24 + 8) != 0) {
                        this->f0x40_32 = this->f0x40_32 + 1;
                        goto continue_b18;
                    }
                }
            }
        }
        v14 = ~v7 + this->f0x38_32;
        if (v14 != 0) {
            memmove(v10, v9 + v8, (int64_t)v14 << 4) /* likely */;
        }
        this->f0x38_32 = this->f0x38_32 - 1;
        v15 = (uint32_t)sub_1402d7bd0(this->f0x38_32, this->f0x3c_32, 16);
        if ((uint32_t)v15 == this->f0x3c_32) goto continue_b18;
        this->f0x3c_32 = v15;
        v16 = this->f0x30_64;
        if (v16 != 0 || v15 >= 1) {
            this->f0x30_64 = sub_140324c10(v16, (uint32_t)(v15 << 4), 8) /* likely */;
        }
    continue_b18:
        v17 = v7 - 1;
        v6 = v6 - 16;
        v7 = v17;
        v8 = v8 - 16;
    } while (v7 > -1);
    return this;
}
