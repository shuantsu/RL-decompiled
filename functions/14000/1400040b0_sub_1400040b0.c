/* sub_1400040b0 @ 0x1400040b0
 * 648 bytes, 32 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400041c2 (indirect)
 *   0x14000422e (indirect)
 *   0x140004242 (indirect)
 *   0x140004256 (indirect)
 *   0x140004278 (indirect)
 *   0x1400042df sub_140003fd0
 *   0x140004314 sub_140002ed0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f45ca8 "insufficient memory"
 * interface:
 *   signature: i32@rax sub_1400040b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400025a0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1400040b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_1400040b0_32 * */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400040b0_0) == 72, "");

struct s_1400040b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400040b0_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[7];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[40];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[5684];
    uint64_t f0x16e8_64;
    uint32_t f0x16f0_32;
    uint8_t _pad_0x16f4[4];
    uint64_t f0x16f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400040b0_32) == 5888, "");

// 0x1400040b0 sub_1400040b0 (648 bytes)
// likely: the result (heuristic)
int32_t sub_1400040b0(struct s_1400040b0_0 *a1, uint32_t a2, uint32_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v6, v8, v9, v11, v12, v13, v19, v22;
    void *v4;
    uint64_t v5, v7, v14, v15, v16, v17, v18, v20, v21, v23;
    struct s_1400040b0_32 *v10;

    v1 = a6;
    v2 = a5;
    v3 = a8;
    v4 = (void *)a7;
    if (v4 == NULL || *(uint8_t *)v4 != 49 || v3 != 88) {
        return 0xfffffffa;
    }
    if (a1 == NULL) {
        return (uint64_t)a1 - 2;
    }
    v5 = a1->f0x30_64;
    a1->f0x20_64 = 0;
    if (v5 == 0) {
        a1->f0x40_64 = 0;
        a1->f0x30_64 = (uint64_t)malloc;
    }
    if (a1->f0x38_64 == 0) {
        a1->f0x38_64 = (uint64_t)free;
    }
    v6 = a2 == -1 ? 6 : a2;
    if (a4 > -1) {
        if (a4 < 16) {
            v7 = (uint32_t)a4;
            v8 = 1;
        } else {
            v7 = (uint32_t)(a4 - 16);
            v8 = 2;
        }
    } else {
        v7 = (uint32_t)-a4;
        v8 = 0;
    }
    if (v2 - 1 > 8) {
        return 0xfffffffe;
    }
    if (a3 != 8) {
        return 0xfffffffe;
    }
    if ((uint32_t)(v7 - 8) > 7) {
        return 0xfffffffe;
    }
    if (v6 > 9 || v1 > 4) {
        return 0xfffffffe;
    }
    v9 = (uint32_t)v7 == a3 ? 9 : (uint32_t)v7;
    v10 = (struct s_1400040b0_32 *)((fn_t)a1->f0x30_64)(a1->f0x40_64, 1, 5912) /* likely */;
    if (v10 == NULL) {
        return 0xfffffffc;
    }
    a1->f0x28_64 = (uint64_t)v10;
    v10->f0x0_64 = (uint64_t)a1;
    v10->f0x2c_32 = v8;
    v10->f0x30_64 = 0;
    v10->f0x48_32 = v9;
    v11 = (uint32_t)1 << ((uint8_t)v9 & 0x1f);
    v12 = v2 + 7;
    v10->f0x44_32 = v11;
    v10->f0x78_32 = v12;
    v10->f0x4c_32 = v11 - 1;
    v13 = (uint32_t)1 << ((uint8_t)v12 & 0x1f);
    v10->f0x74_32 = v13;
    v10->f0x7c_32 = v13 - 1;
    v10->f0x80_32 = (v2 + 9) / 3;
    v14 = ((fn_t)a1->f0x30_64)(a1->f0x40_64, v11, 2) /* likely */;
    v15 = v10->f0x44_32;
    v10->f0x50_64 = v14;
    v16 = ((fn_t)a1->f0x30_64)(a1->f0x40_64, v15, 2) /* likely */;
    v17 = v10->f0x74_32;
    v10->f0x60_64 = v16;
    v18 = ((fn_t)a1->f0x30_64)(a1->f0x40_64, v17, 2) /* likely */;
    v19 = (uint32_t)1 << ((uint8_t)(v2 + 6) & 0x1f);
    v10->f0x68_64 = v18;
    v10->f0x16f0_32 = v19;
    v20 = ((fn_t)a1->f0x30_64)(a1->f0x40_64, v19, 4) /* likely */;
    v21 = v10->f0x50_64;
    v10->f0x10_64 = v20;
    v22 = v10->f0x16f0_32;
    v10->f0x18_32 = v22 << 2;
    if (v21 != 0 && v10->f0x60_64 != 0 && v10->f0x68_64 != 0 && v20 != 0) {
        v10->f0xac_32 = v6;
        v10->f0xb0_32 = v1;
        v10->f0x3c_8 = 8;
        v10->f0x16f8_64 = v20 + ((uint64_t)v22 & 0xfffffffffffffffe);
        v10->f0x16e8_64 = v22 + (v20 + ((uint64_t)v22 << 1));
        v23 = sub_140003fd0(a1);
        return v23;
    }
    v10->f0x8_32 = 666;
    a1->f0x20_64 = (uint64_t)"insufficient memory";
    sub_140002ed0(a1);
    return 0xfffffffc;
}
