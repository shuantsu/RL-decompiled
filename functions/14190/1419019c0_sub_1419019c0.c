/* sub_1419019c0 @ 0x1419019c0
 * 323 bytes, 13 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419019f5 sub_141901ff0
 *   0x141901a09 sub_141902970
 *   0x141901a1d sub_1419034c0
 *   0x141901a5a (indirect)
 *   0x141901a9c (indirect)
 *   0x141901af0 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419019c0(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419019c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1419019c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419019c0_33 * */
    uint8_t _pad_0x10[104];
    uint64_t f0x78_64; /* struct s_1419019c0_32 * */
    uint8_t _pad_0x80[56];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[7];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint8_t _pad_0xd0[14];
    uint8_t f0xde_8;
    uint8_t _pad_0xdf[101];
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419019c0_0) == 348, "");

struct s_1419019c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419019c0_32) == 384, "");

struct s_1419019c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419019c0_33) == 136, "");

// 0x1419019c0 sub_1419019c0 (323 bytes)
// likely: that there is no result (heuristic)
void sub_1419019c0(struct s_1419019c0_0 *a1, void *a2, uint16_t a3, uint128_t a4)
{
    struct s_1419019c0_32 *v1;
    void *v2, *v8, *v13;
    uint128_t v3, v9;
    float v4, v5, v6, v7, v10, v11, v12;

    if ((a1->f0xb8_8 & 0x10) == 0 || a1->f0xde_8 != 0 || a3 == 0) {
        return;
    }
    sub_141901ff0(a1, a2, a3, a4);
    if (a1->f0xc0_32 == 1) {
        sub_141902970(a1, a4);
    }
    if (a1->f0xc0_32 == 2) {
        sub_1419034c0(a1, a4);
    }
    v1 = (struct s_1419019c0_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        if (v1->f0x178_64 != 0 && (a1->f0xb8_8 & 4) != 0) {
            v2 = (void *)(a1->f0x8_64 + 128);
            v3 = VCALL(v2, 82)(v2) /* likely */;
            v4 = as_f32((uint32_t)v3) * a1->f0xcc_f32;
            v5 = v4 * a1->f0x144_f32;
            v6 = v4 * a1->f0x148_f32;
            v7 = v4 * a1->f0x14c_f32;
            a1->f0x144_f32 = v5;
            a1->f0x148_f32 = v6;
            a1->f0x14c_f32 = v7;
            v8 = (void *)(a1->f0x8_64 + 128);
            v9 = VCALL(v8, 82)(v8, insert128(v3, as_u32(v5), 0, 32), insert128(v3, as_u32(v6), 0, 32)) /* likely */;
            v10 = as_f32((uint32_t)v9) * a1->f0xcc_f32;
            v11 = v10 * a1->f0x154_f32;
            v12 = v10 * a1->f0x158_f32;
            a1->f0x150_f32 = v10 * a1->f0x150_f32;
            a1->f0x154_f32 = v11;
            a1->f0x158_f32 = v12;
            v13 = *(ptr_u *)(a1->f0x78_64 + 376);
            VCALL(v13, 11)(v13, (void *)a1 + 324, (void *)a1 + 336, 1) /* likely */;
        }
    }
    return;
}
