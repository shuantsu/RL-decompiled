/* sub_14191b350 @ 0x14191b350
 * 725 bytes, 10 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191b3a3 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14191b350(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14191b350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[67];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[84];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[348];
    uint64_t f0x248_64; /* pointer */
    uint64_t f0x250_64;
    uint8_t _pad_0x258[32];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[16];
    uint64_t f0x290_64; /* pointer */
    uint8_t _pad_0x298[336];
    uint64_t f0x3e8_64; /* struct class_4696 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191b350_0) == 1008, "");

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_14191b350_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191b350_32) == 12, "");

// 0x14191b350 sub_14191b350 (725 bytes)
// likely: the result (heuristic)
uint64_t sub_14191b350(struct s_14191b350_0 *a1, float a2)
{
    float v1, v2, v3, v4, v7, v8, v9, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30;
    struct class_14207d4d0 *v5;
    struct s_14191b350_32 *v6;
    int64_t v10;
    uint64_t v11, v12, v13, v14, v16, v24;
    void *v15;
    uint8_t local_78[16];

    v1 = a1->f0x50_f32;
    v2 = a1->f0x54_f32;
    v3 = a1->f0x58_f32;
    if ((a1->f0xc_8 & 0x20) == 0) {
        v4 = v3;
    } else {
        v5 = *(ptr_u *)(a1->f0x3e8_64 + 8);
        v6 = (struct s_14191b350_32 *)v5->vt->vf12(v5, local_78) /* likely */;
        v1 = v1 + v6->f0x0_f32;
        v2 = v2 + v6->f0x4_f32;
        v4 = v3 + v6->f0x8_f32;
    }
    v7 = v1 + a1->f0x5c_f32;
    v8 = v2 + a1->f0x60_f32;
    v9 = v4 + a1->f0x64_f32;
    a1->f0xbc_32 = 0x7f7fffff;
    a1->f0xc0_32 = 0x7f7fffff;
    a1->f0xc4_32 = 0x7f7fffff;
    a1->f0xc8_32 = 0xff7fffff;
    a1->f0xcc_32 = 0xff7fffff;
    a1->f0xd0_32 = 0xff7fffff;
    a1->f0xd4_32 = 0x7f7fffff;
    a1->f0xd8_32 = 0x7f7fffff;
    a1->f0xdc_32 = 0x7f7fffff;
    a1->f0xe0_32 = 0xff7fffff;
    a1->f0xe4_32 = 0xff7fffff;
    a1->f0xe8_32 = 0xff7fffff;
    v10 = a1->f0x250_64 - a1->f0x248_64;
    if ((uint32_t)((uint64_t)v10 >> 4) == 0) {
        return v10 >> 4;
    }
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = (uint32_t)((uint64_t)v10 >> 4);
    do {
        v15 = (void *)a1->f0x278_64;
        if ((*(uint16_u *)(v15 + v11) & 0x400) == 0) {
            v16 = v12 + a1->f0x248_64;
            v17 = *(float_u *)v16;
            v18 = *(float_u *)(v16 + 4);
            v19 = *(float_u *)(v16 + 8);
            v20 = f32_max_x86(a1->f0xcc_f32, v18);
            a1->f0xc8_f32 = f32_max_x86(a1->f0xc8_f32, v17);
            v21 = a1->f0xd0_f32;
            a1->f0xcc_f32 = v20;
            a1->f0xd0_f32 = f32_max_x86(v21, v19);
            v22 = f32_min_x86(a1->f0xc0_f32, v18);
            a1->f0xbc_f32 = f32_min_x86(a1->f0xbc_f32, v17);
            v23 = a1->f0xc4_f32;
            a1->f0xc0_f32 = v22;
            a1->f0xc4_f32 = f32_min_x86(v23, v19);
            v15 = (void *)a1->f0x290_64;
            v24 = v13 + (uint64_t)v15;
            v25 = (v8 * a2 + *(float_u *)(v24 + 4)) * a2 + v18;
            v26 = (v9 * a2 + *(float_u *)(v24 + 8)) * a2 + v19;
            v27 = (v7 * a2 + *(float_u *)v24) * a2 + v17;
            v28 = f32_max_x86(v27, a1->f0xe0_f32);
            a1->f0xe4_f32 = f32_max_x86(v25, a1->f0xe4_f32);
            a1->f0xe0_f32 = v28;
            a1->f0xe8_f32 = f32_max_x86(v26, a1->f0xe8_f32);
            v29 = f32_min_x86(v26, a1->f0xdc_f32);
            v30 = f32_min_x86(a1->f0xd4_f32, v27);
            a1->f0xd8_f32 = f32_min_x86(v25, a1->f0xd8_f32);
            a1->f0xdc_f32 = v29;
            a1->f0xd4_f32 = v30;
        }
        v11 = v11 + 2;
        v12 = v12 + 16;
        v13 = v13 + 12;
        v14 = v14 - 1;
    } while (v14 != 0);
    return (uint64_t)v15;
}
