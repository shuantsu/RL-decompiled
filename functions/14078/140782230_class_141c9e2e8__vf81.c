/* class_141c9e2e8::vf81 @ 0x140782230
 * name: class_141c9e2e8::vf81 (vtable); C name class_141c9e2e8__vf81
 * 515 bytes, 29 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140782272 sub_1407d3150
 *   0x140782279 sub_1407d3190
 *   0x1407822c2 sub_1407d3150
 *   0x1407822c9 sub_1407d3190
 *   0x1407822d4 (indirect)
 *   0x1407822fa sub_14078df70
 *   0x140782341 sub_1407d3350
 *   0x140782402 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c9e2e8 (slot 81, overrides class_141c9dd98::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141c9e2e8 vtable_141c9e2e8 [code]
 * interface:
 *   signature: i32@rax class_141c9e2e8__vf81(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9e2e8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct s_140782230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_140782230_32 * */
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782230_32) == 129, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_140782230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782230_33) == 156, "");

// 0x140782230 class_141c9e2e8__vf81 (515 bytes)
// likely: the result (heuristic)
int32_t class_141c9e2e8__vf81(struct class_141c9e2e8 *this, void *a2, void *a3)
{
    struct s_140782230_32 *v1, *v3, *v4, *v5, *v6;
    uint64_t v2, v7, v8, v9, v12, v19;
    void *v10, *v18;
    uint32_t v11;
    struct s_140782230_33 *v13, *v20;
    float v14, v15, v16, v17, v21, v22, v23, v24;
    bool v25;
    uint8_t local_58[8];
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x80_8 != 0) {
        v2 = sub_1407d3190(v1);
    } else {
        v2 = sub_1407d3150(v1);
    }
    if (v2 != this->f0xe0_64) {
        return 0;
    }
    v3 = *(ptr_u *)a2;
    v4 = (struct s_140782230_32 *)v3->f0x68_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        for (;;) {
            v6 = (struct s_140782230_32 *)v4->f0x68_64;
            if (v6 != NULL) {
                v3 = v4;
                v4 = v6;
            } else {
                v5 = v3;
                v3 = v4;
                break;
            }
        }
    }
    v7 = *(uint64_u *)(v3->f0x0_64 + 32);
    if (v3->f0x80_8 != 0) {
        sub_1407d3190(v3, /*out rax*/ &v8);
    } else {
        sub_1407d3150(v3, /*out rax*/ &v8);
    }
    v9 = ((fn_t)v7)(v3, v8) /* likely */;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_14078df70((void *)this + 144, v9, &local_38, 0);
    v10 = (void *)local_38;
    if (*(int32_u *)local_30 < 1) {
        v11 = 0;
    } else {
        if (v5 == NULL) {
            v12 = sub_1407d3350(this->f0xe0_64, &local_48, 1);
        } else {
            local_48 = v5->f0x70_64;
            local_40 = v5->f0x78_32;
            v12 = (uint64_t)&local_48;
        }
        *(uint64_u *)local_58 = *(uint64_u *)v12;
        local_50 = *(uint32_u *)(v12 + 8);
        v13 = *(ptr_u *)v10;
        if (*(int32_u *)local_30 >= 1) {
            v14 = as_f32(local_50);
            v15 = *(float_u *)&local_58[4];
            v16 = *(float_u *)local_58;
            v17 = 3.4e38f;
            v18 = v10;
            v19 = *(uint32_u *)local_30;
            do {
                v20 = *(ptr_u *)v18;
                v21 = v20->f0x98_f32 - v14;
                v22 = v20->f0x94_f32 - v15;
                v23 = v20->f0x90_f32 - v16;
                v24 = v23 * v23 + v22 * v22 + v21 * v21;
                v25 = !(v17 > v24);
                if (!v25) {
                    v17 = v24;
                }
                v13 = v25 ? v13 : v20;
                v18 = v18 + 8;
                v19 = v19 - 1;
            } while (v19 != 0);
        }
        if (v13 == NULL) {
            v11 = 0;
        } else if (a3 == NULL) {
            v11 = 1;
        } else {
            *(ptr_u *)a3 = v13;
            v11 = 1;
        }
    }
    if (v10 != NULL) {
        sub_140324820(v10) /* likely */;
    }
    return v11;
}
