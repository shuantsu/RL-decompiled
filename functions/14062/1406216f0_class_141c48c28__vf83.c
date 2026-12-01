/* class_141c48c28::vf83 @ 0x1406216f0
 * name: class_141c48c28::vf83 (vtable); C name class_141c48c28__vf83
 * 499 bytes, 7 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140621805 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c48c28 (slot 83, overrides class_141c45fe0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c48c28 vtable_141c48c28 [code]
 * interface:
 *   signature: void class_141c48c28__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c48c28; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x78_64 */

struct s_1406216f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint32_t f0x220_32;
    uint64_t f0x224_64;
    uint32_t f0x22c_32;
    uint8_t _pad_0x230[12];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406216f0_32) == 592, "");

// 0x1406216f0 class_141c48c28__vf83 (499 bytes)
// likely: that there is no result (heuristic)
void class_141c48c28__vf83(struct class_141c48c28 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1406216f0_32 *v1;
    uint64_t v2, v4, v6, v7, v9, v10;
    uint32_t v3, v8, v11, v12, v13, v14, v15;
    float v5;
    void *v16;
    int32_t v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (struct s_1406216f0_32 *)a5;
    v1->f0x24c_32 = 0;
    if ((int32_t)this->f0x70_32 < 1) {
        return;
    }
    shadow_0 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        if (*(uint64_u *)(v2 + this->f0x68_64) != 0) {
            v5 = v1->f0x23c_f32;
            v6 = a6;
            v7 = v1->f0x210_64;
            v8 = v1->f0x220_32;
            v9 = v1->f0x218_64;
            v10 = v1->f0x224_64;
            v11 = v1->f0x22c_32;
            v12 = v1->f0x240_32;
            v13 = v1->f0x244_32;
            v14 = v1->f0x248_32;
            v15 = v1->f0x24c_32;
            v1->f0x23c_f32 = v5 * *(float_u *)(this->f0x78_64 + v4);
            v16 = *(ptr_u *)(v2 + this->f0x68_64);
            VCALL(v16, 83)(v16, a2, this, v3, v1, v6) /* likely */;
            v1 = (struct s_1406216f0_32 *)a5;
            v4 = shadow_0;
            a2 = shadow_1;
            v1->f0x218_64 = v9;
            v1->f0x224_64 = v10;
            v1->f0x220_32 = v8;
            v1->f0x22c_32 = v11;
            v1->f0x23c_f32 = v5;
            v1->f0x240_32 = v12;
            v1->f0x244_32 = v13;
            v1->f0x210_64 = v7;
            v1->f0x248_32 = v14;
            v1->f0x24c_32 = v15;
        }
        v4 = v4 + 4;
        v17 = v3 + 1;
        shadow_0 = v4;
        v2 = v2 + 8;
        v3 = v17;
    } while ((int32_t)v3 < (int32_t)this->f0x70_32);
    return;
}
