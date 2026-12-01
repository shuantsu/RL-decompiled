/* sub_1418ef830 @ 0x1418ef830
 * 547 bytes, 37 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ef8d7 sub_14179f180
 *   0x1418ef8f3 sub_1418ef740
 *   0x1418ef985 (indirect)
 *   0x1418ef9ed sub_14177bfe0
 *   0x1418efa36 sub_1418ef830
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: void sub_1418ef830(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ef830_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1418ef830_32 * */
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_1418ef830_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef830_1) == 64, "");

struct s_1418ef830_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef830_32) == 16, "");

struct s_1418ef830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_1418ef830_33 * */
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef830_33) == 62, "");

struct s_1418ef830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef830_34) == 32, "");

struct s_1418ef830_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef830_35) == 24, "");

// 0x1418ef830 sub_1418ef830 (547 bytes)
// likely: that there is no result (heuristic)
void sub_1418ef830(uint32_t a1, struct s_1418ef830_1 *a2)
{
    void *v1;
    struct s_1418ef830_33 *v2, *v3;
    struct s_1418ef830_34 *v4;
    uint16_t v5;
    uint32_t v6, v11;
    uint64_t v7, v10;
    struct s_1418ef830_35 *v8;
    struct s_1418ef830_32 *v9;

    if (a1 >= a2->f0x0_32) {
        return;
    }
    v1 = (void *)(a2->f0x8_64 + (uint64_t)a1 * 40);
    if (*(uint32_u *)(v1 + 24) == 0) {
        return;
    }
    if (*(float_u *)v1 > a2->f0x24_f32) {
        return;
    }
    if (a2->f0x18_f32 > *(float_u *)(v1 + 12)) {
        return;
    }
    if (*(float_u *)(v1 + 4) > a2->f0x28_f32) {
        return;
    }
    if (a2->f0x1c_f32 > *(float_u *)(v1 + 16)) {
        return;
    }
    if (*(float_u *)(v1 + 8) > a2->f0x2c_f32) {
        return;
    }
    if (a2->f0x20_f32 > *(float_u *)(v1 + 20)) {
        return;
    }
    if ((uint8_t)sub_14179f180(v1, (void *)a2 + 24) != 0) {
        sub_1418ef740(a1, a2->f0x0_32, a2->f0x8_64, a2->f0x10_64, a2->f0x30_32);
        return;
    }
    v2 = *(ptr_u *)(v1 + 32);
    while (v2 != NULL) {
        v3 = (struct s_1418ef830_33 *)v2->f0x20_64;
        if ((a2->f0x30_32 & v2->f0x38_32) == 0) goto continue_b28;
        v4 = (struct s_1418ef830_34 *)a2->f0x38_64;
        v5 = v2->f0x3c_16;
        if (v5 != 0xffff) {
            v6 = v2->f0x10_32;
            if (((uint8_t)v6 & 2) == 0) {
                v2->f0x10_32 = v6 | 2;
                v7 = *(uint64_u *)&g_14255b968;
                if (v7 != 0) {
                    ((fn_t)v7)(v2->f0x8_64, v4->f0x18_64 + (uint64_t)v5 * 24) /* likely */;
                }
            }
            v8 = (struct s_1418ef830_35 *)(v4->f0x18_64 + (uint64_t)v2->f0x3c_16 * 24);
        } else {
            v8 = NULL;
        }
        if (v8->f0x0_f32 > a2->f0x24_f32) goto continue_b28;
        if (a2->f0x18_f32 > v8->f0xc_f32) goto continue_b28;
        if (v8->f0x4_f32 > a2->f0x28_f32) goto continue_b28;
        if (a2->f0x1c_f32 > v8->f0x10_f32) goto continue_b28;
        if (v8->f0x8_f32 > a2->f0x2c_f32) goto continue_b28;
        if (a2->f0x20_f32 > v8->f0x14_f32) goto continue_b28;
        v9 = (struct s_1418ef830_32 *)a2->f0x10_64;
        if (v9->f0x4_32 == v9->f0x0_32) {
            sub_14177bfe0(v9, 1);
        }
        *(ptr_u *)(v9->f0x8_64 + ((uint64_t)v9->f0x4_32 << 3)) = v2;
        v9->f0x4_32 = v9->f0x4_32 + 1;
    continue_b28:
        v2 = v3;
    }
    v10 = 1;
    do {
        sub_1418ef830((uint32_t)((a1 << 3) + v10), a2) /* likely */;
        v11 = (uint32_t)v10 + 1;
        v10 = v11;
    } while (v11 < 9);
    return;
}
