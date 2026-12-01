/* sub_14108efa0 @ 0x14108efa0
 * 517 bytes, 21 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108efea sub_14108f220
 *   0x14108f026 sub_14073af40
 *   0x14108f06c (indirect)
 *   0x14108f0e7 sub_14108d7d0
 *   0x14108f13d (indirect)
 *   0x14108f14e sub_14173b900
 *   0x14108f15e class_141f21b98::vf1
 *   0x14108f166 sub_14108f220
 * tail calls:
 *   sub_14108d5b0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_14108efa0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14108efa0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14108efa0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* struct class_3535 * */
            uint8_t _pad_0x18[20];
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[24];
            uint32_t f0x50_32;
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint8_t f0x58_8;
            uint8_t f0x59_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint16_t f0x58_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108efa0_0) == 90, "");

struct class_141f21b98; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x62_8 */

// 0x14108efa0 sub_14108efa0 (517 bytes)
// likely: that there is no result (heuristic)
void sub_14108efa0(struct s_14108efa0_0 *a1, uint32_t a2)
{
    int64_t v1;
    uint64_t v2, v4, v16;
    uint8_t v3;
    float v5, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v6;
    struct class_141f21b98 *v15, *v18;
    int32_t v17;
    uint8_t local_78[16];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint64_t local_40;

    v1 = a2;
    v2 = a1->f0x10_64 + 80;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    v3 = *(uint8_t *)(a1->f0x10_64 + 98);
    if ((v3 & 3) == 0 || (v3 & 0x10) != 0) {
        sub_14108d5b0(a1->f0x10_64); return;
    }
    v4 = sub_14108f220(a1);
    if (a1->f0x58_8 == 0) {
        if (v4 != 0) {
            v5 = a1->f0x54_f32;
            if (a1->f0x59_8 != 0) {
                sub_14073af40(a1->f0x10_64);
            }
            local_68 = a1->f0x30_64;
            local_60 = a1->f0x2c_32;
            a1->f0x54_32 = 0x3f800000;
            v6 = *(ptr_u *)v4;
            local_58 = 0;
            local_50 = 255;
            local_48 = 255;
            local_40 = 0;
            VTCALL(v6, 83)(v4, (void *)a1 + 84, &local_68) /* likely */;
            v7 = a1->f0x54_f32;
            if (!(v7 >= 0.25f)) {
                v8 = 0.25f;
            } else {
                v8 = f32_min_x86(v7, 4.0f);
            }
            v9 = (float)v1;
            v10 = v9 * v8;
            if (!(v10 > 0.0f)) {
                v11 = -0.5f;
            } else {
                v11 = 0.5f;
            }
            v12 = (float)(int64_t)(uint64_t)f32_to_i32_trunc(v11 + v10) / v9;
            a1->f0x54_f32 = v12;
            if (f32_lessgreater(v12 - v5, 0.0f)) {
                sub_14108d7d0(a1->f0x10_64);
            }
            a1->f0x58_16 = 1;
        }
    }
    v13 = (float)v1 * a1->f0x54_f32;
    if (v13 > 0.0f) {
        v14 = 0.5f;
    } else {
        v14 = -0.5f;
    }
    v15 = (struct class_141f21b98 *)a1->f0x10_64;
    v16 = a1->f0x8_64;
    v17 = f32_to_i32_trunc(v14 + v13);
    a1->f0x50_32 = v17;
    VCALL(v15, 18)(v15, v16, (uint32_t)v17, local_78, 0, 0) /* likely */;
    sub_14173b900((void *)a1 + 96, (uint32_t)v17, a1->f0x54_32);
    v18 = (struct class_141f21b98 *)a1->f0x10_64;
    a1->f0x8_64 = a1->f0x8_64 + a1->f0x50_32;
    class_141f21b98__vf1(v18);
    if (sub_14108f220(a1) != v4) {
        a1->f0x58_8 = 0;
    }
    sub_14108d5b0(a1->f0x10_64); return;
}
