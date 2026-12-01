/* sub_14168e580 @ 0x14168e580
 * 491 bytes, 11 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168e59f (indirect)
 *   0x14168e62b sub_141691f80
 *   0x14168e63a sub_141691f80
 *   0x14168e656 (indirect)
 *   0x14168e6bf (indirect)
 *   0x14168e742 memset (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168e580(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14168e580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[228];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[1];
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[230];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[20];
    uint64_t f0x228_64; /* struct s_14168e580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e580_0) == 560, "");

struct s_14168e580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[80];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e580_32) == 224, "");

// 0x14168e580 sub_14168e580 (491 bytes)
// likely: that there is no result (heuristic)
void sub_14168e580(struct s_14168e580_0 *a1, uint8_t a2)
{
    struct s_14168e580_32 *v1;
    uint64_t v2, v10, v11;
    void *v3, *v4, *v5, *v9;
    int32_t v6, v12;
    uint32_t v7, v8;

    v1 = (struct s_14168e580_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 224) /* likely */;
    a1->f0x228_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_14168e960;
    v1->f0x10_64 = (uint64_t)sub_14168e970;
    v1->f0xd8_64 = 0;
    if (a2 == 0) {
        v2 = VCALL(&a1->f0x8_64, 1)(a1, 1, 1280) /* likely */;
        v1->f0x38_64 = v2;
        v1->f0x40_64 = v2 + 128;
        v1->f0x48_64 = v2 + 256;
        v1->f0x50_64 = v2 + 384;
        v1->f0x58_64 = v2 + 512;
        v1->f0x60_64 = v2 + 640;
        v1->f0x68_64 = v2 + 768;
        v1->f0x70_64 = v2 + 896;
        v1->f0x78_64 = v2 + 1024;
        v1->f0x80_64 = v2 + 1152;
        if (a1->f0x210_32 == 0) {
            memset(v2, 0, 1280) /* likely */;
        }
        v1->f0x20_64 = 0;
        v1->f0x8_64 = (uint64_t)AK__WriteBytesCount__Bytes;
        v1->f0x18_64 = (uint64_t)sub_14168db20;
        return;
    }
    v3 = (void *)a1->f0x120_64;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v4 = v3 + 12;
        v5 = (void *)v1 + 136;
        v6 = 0;
        do {
            v7 = *(uint32_u *)v4;
            if (a1->f0x129_8 == 0) {
                v8 = v7;
            } else {
                v8 = v7 * 3;
            }
            v9 = (void *)a1->f0x8_64;
            v10 = sub_141691f80(*(uint32_u *)(v4 + 20), v7);
            v11 = sub_141691f80(*(uint32_u *)(v4 + 16), *(uint32_u *)(v4 - 4));
            *(uint64_u *)v5 = VTCALL(v9, 5)(a1, 1, 1, (uint32_t)v11, (uint32_t)v10, v8) /* likely */;
            v12 = v6 + 1;
            v4 = v4 + 96;
            v5 = v5 + 8;
            v6 = v12;
        } while (v6 < (int32_t)a1->f0x38_32);
    }
    v1->f0x8_64 = (uint64_t)sub_14168d6c0;
    v1->f0x18_64 = (uint64_t)sub_14168d920;
    v1->f0x20_64 = (uint64_t)v1 + 136;
    return;
}
