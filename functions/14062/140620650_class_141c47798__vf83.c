/* class_141c47798::vf83 @ 0x140620650
 * name: class_141c47798::vf83 (vtable); C name class_141c47798__vf83
 * 699 bytes, 23 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140620687 sub_140520bc0
 *   0x14062069f sub_1402e6280
 *   0x1406206c7 sub_14060cf80
 *   0x140620779 sub_140396550
 *   0x140620878 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c3f770 u" ... no chirp sound"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141c47798 (slot 83, overrides class_141c45fe0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c47798 vtable_141c47798 [code]
 * interface:
 *   signature: void class_141c47798__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140620650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[744];
    uint8_t f0x398_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140620650_1) == 921, "");

struct class_141c47798; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140620650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[28];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[296];
    uint64_t f0x210_64; /* struct class_1101 * */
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
    uint8_t _pad_0x250[24];
    union { uint32_t f0x268_32; float f0x268_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140620650_32) == 620, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140620650 class_141c47798__vf83 (699 bytes)
// likely: that there is no result (heuristic)
void class_141c47798__vf83(struct class_141c47798 *this, struct s_140620650_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140620650_32 *v1;
    void *v2, *v9, *v10, *v12, *v13, *v14;
    uint64_t v3, v5, v6, v21, v23;
    int32_t v4, v7;
    uint32_t v8, v15, v16, v17, v18, v19, v20, v22;
    float v11;
    uint64_t local_88;
    uint32_t local_80;

    v1 = (struct s_140620650_32 *)a5;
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
    v8 = *(uint32_u *)v6;
    if (v8 == 0) {
        if (a2->f0x90_64 != 0) {
            if (a2->f0x398_8 == 7) {
                v9 = (void *)v1 + 192;
                *(uint32_u *)v6 = 1;
                v10 = (void *)this->f0x68_64;
            } else {
                v11 = v1->f0x268_f32;
                if (v11 > 0.0001f) {
                    v1->f0xc0_32 = v1->f0xc0_32 & 0xfffffbff;
                    v1->f0xc0_32 = v1->f0xc0_32 | (v11 > v1->f0x23c_f32 ? (uint32_t)1024 : 0);
                }
                if ((v1->f0xc0_32 & 0x400) != 0) {
                    v10 = (void *)a2 + 144;
                    v9 = (void *)v1 + 192;
                } else {
                    v9 = (void *)v1 + 192;
                    *(uint32_u *)v6 = 1;
                    v10 = (void *)this->f0x68_64;
                }
            }
            v12 = *(ptr_u *)v10;
            *(uint32_u *)v9 = *(uint32_u *)v9 | 0x800;
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 775, u" ... no chirp sound") /* likely */;
            v13 = (void *)v1 + 192;
            *(uint32_u *)v6 = 1;
            v14 = (void *)this->f0x68_64;
            v12 = *(ptr_u *)v14;
            *(uint32_u *)v13 = *(uint32_u *)v13 | 0x800;
        }
    } else if (v8 == 1) {
        v12 = *(ptr_u *)this->f0x68_64;
    } else {
        if (v8 != 2) {
            return;
        }
        if ((v1->f0xc0_32 & 0x400) == 0) {
            *(uint32_u *)v6 = 3;
            return;
        }
        v12 = (void *)a2->f0xa8_64;
    }
    if (v12 == NULL) {
        return;
    }
    v15 = v1->f0x220_32;
    v16 = v1->f0x22c_32;
    v17 = v1->f0x248_32;
    v18 = v1->f0x24c_32;
    v19 = v1->f0x244_32;
    v20 = v1->f0x240_32;
    v21 = v1->f0x224_64;
    v1->f0x210_64 = (uint64_t)this;
    v22 = v1->f0x23c_32;
    v23 = v1->f0x218_64;
    VCALL(v12, 83)(v12, a2, this, *(uint32_u *)v6, v1, a6) /* likely */;
    v1->f0x218_64 = v23;
    v1->f0x224_64 = v21;
    v1->f0x23c_32 = v22;
    v1->f0x240_32 = v20;
    v1->f0x244_32 = v19;
    v1->f0x220_32 = v15;
    v1->f0x22c_32 = v16;
    v1->f0x210_64 = (uint64_t)this;
    v1->f0x248_32 = v17;
    v1->f0x24c_32 = v18;
    return;
}
