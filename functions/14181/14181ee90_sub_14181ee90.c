/* sub_14181ee90 @ 0x14181ee90
 * 438 bytes, 20 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181eee6 sub_141815500
 *   0x14181ef6c (indirect)
 *   0x14181f02f sub_141815500
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14181ee90(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181ee90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[12];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[52];
    uint8_t f0x98_8;
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[6];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181ee90_0) == 168, "");

// 0x14181ee90 sub_14181ee90 (438 bytes)
// likely: the result (heuristic)
int8_t sub_14181ee90(struct s_14181ee90_0 *a1)
{
    int64_t v1;
    uint8_t v2, v11;
    uint64_t v3, v4;
    void *v5, *v6;
    float v7, v8, v9, v10;
    uint8_t local_28[16];
    uint32_t local_18;
    uint32_t local_14;

    if (a1->f0x99_8 == 0 && a1->f0x98_8 != 0) {
        return 0;
    }
    v1 = a1->f0x38_64 - a1->f0x30_64;
    v2 = a1->f0x28_8 & 1;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        if (v2 == 0) {
            sub_141815500(a1->f0xa0_64 + 168, a1);
        }
        return 0;
    }
    a1->f0x4c_32 = 0x7f7fffff;
    a1->f0x50_32 = 0x7f7fffff;
    a1->f0x54_32 = 0x7f7fffff;
    a1->f0x58_32 = 0xff7fffff;
    a1->f0x5c_32 = 0xff7fffff;
    a1->f0x60_32 = 0xff7fffff;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
    } else {
        v3 = 0;
        v4 = (uint32_t)((uint64_t)v1 >> 3);
        do {
            v5 = (void *)a1->f0x30_64;
            *(uint64_u *)local_28 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_28[8] = 0xff7fffff7f7fffff;
            local_18 = 0xff7fffff;
            local_14 = 0xff7fffff;
            v6 = *(ptr_u *)(v5 + v3);
            VCALL(v6, 2)(v6, local_28) /* likely */;
            v7 = f32_min_x86(a1->f0x50_f32, *(float_u *)&local_28[4]);
            a1->f0x4c_f32 = f32_min_x86(a1->f0x4c_f32, *(float_u *)local_28);
            v8 = a1->f0x54_f32;
            a1->f0x50_f32 = v7;
            a1->f0x54_f32 = f32_min_x86(v8, *(float_u *)&local_28[8]);
            v9 = f32_max_x86(a1->f0x5c_f32, as_f32(local_18));
            a1->f0x58_f32 = f32_max_x86(a1->f0x58_f32, *(float_u *)&local_28[12]);
            v10 = a1->f0x60_f32;
            a1->f0x5c_f32 = v9;
            a1->f0x60_f32 = f32_max_x86(v10, as_f32(local_14));
            v3 = v3 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (!(a1->f0x58_f32 > a1->f0x4c_f32)) {
        if (!(a1->f0x5c_f32 > a1->f0x50_f32)) {
            v11 = a1->f0x54_f32 >= a1->f0x60_f32;
        } else {
            v11 = 0;
        }
    } else {
        v11 = 0;
    }
    a1->f0x98_8 = v11 ^ 1;
    if (v2 == 0) {
        sub_141815500(a1->f0xa0_64 + 168, a1);
    }
    return a1->f0x98_8;
}
