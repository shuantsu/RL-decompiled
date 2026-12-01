/* class_141c474a8::vf83 @ 0x140620410
 * name: class_141c474a8::vf83 (vtable); C name class_141c474a8__vf83
 * 569 bytes, 11 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140620442 sub_140520bc0
 *   0x14062045b sub_1402e6280
 *   0x140620483 sub_14060cf80
 *   0x1406205b2 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c474a8 (slot 83, overrides class_141c48c28::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c474a8 vtable_141c474a8 [code]
 * interface:
 *   signature: void class_141c474a8__vf83(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c474a8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x78_64 */

struct s_140620410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[296];
    uint64_t f0x210_64; /* struct class_1100 * */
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
_Static_assert(sizeof(struct s_140620410_32) == 592, "");

// 0x140620410 class_141c474a8__vf83 (569 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141c474a8__vf83(struct class_141c474a8 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140620410_32 *v1;
    void *v2, *v9;
    uint64_t v3, v5, v6, v8, v10, v16, v18;
    int32_t v4, v7;
    uint32_t v11, v12, v13, v14, v15;
    float v17;
    uint64_t local_88;
    uint32_t local_80;

    v1 = (struct s_140620410_32 *)a5;
    v2 = (void *)v1 + 240;
    v3 = sub_140520bc0(v2, this);
    if (v3 != 0) {
        v4 = *(uint32_u *)v3;
        v5 = v4 + v1->f0xe0_64;
        v6 = v4 + 4 + v1->f0xe0_64;
        if (*(uint32_u *)v5 == 0) goto L_b4;
    } else {
        v7 = (uint32_t)sub_1402e6280((void *)v1 + 224, 8);
        local_80 = v7;
        local_88 = (uint64_t)this;
        sub_14060cf80(v2, &a5, &local_88, 0);
        v5 = v7 + v1->f0xe0_64;
        *(uint32_u *)v5 = 1;
        v6 = v7 + 4 + v1->f0xe0_64;
    }
    *(uint32_u *)v6 = 0;
    *(uint32_u *)v5 = 0;
L_b4:
    if (*(int32_u *)v6 >= (int32_t)this->f0x70_32) {
        return;
    }
    v1->f0x24c_32 = 0;
    if (*(int32_u *)v6 < (int32_t)(this->f0x70_32 - 1)) {
        v1->f0x210_64 = (uint64_t)this;
    }
    v8 = *(int32_u *)v6;
    v9 = *(ptr_u *)(this->f0x68_64 + (v8 << 3));
    if (v9 != NULL) {
        v10 = v1->f0x210_64;
        v11 = v1->f0x22c_32;
        v12 = v1->f0x248_32;
        v13 = v1->f0x220_32;
        v14 = v1->f0x244_32;
        v15 = v1->f0x240_32;
        v16 = v1->f0x224_64;
        v17 = v1->f0x23c_f32;
        v18 = v1->f0x218_64;
        v1->f0x23c_f32 = v17 * *(float_u *)(this->f0x78_64 + (v8 << 2));
        VCALL(v9, 83)(v9, a2, this, *(uint32_u *)v6, v1, a6) /* likely */;
        v1->f0x218_64 = v18;
        v1->f0x224_64 = v16;
        v1->f0x220_32 = v13;
        v1->f0x23c_f32 = v17;
        v1->f0x240_32 = v15;
        v1->f0x244_32 = v14;
        v1->f0x210_64 = v10;
        v1->f0x22c_32 = v11;
        v1->f0x248_32 = v12;
        v1->f0x24c_32 = 0;
    }
    return;
}
