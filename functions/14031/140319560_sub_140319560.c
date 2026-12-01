/* sub_140319560 @ 0x140319560
 * 488 bytes, 22 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403195f1 sub_140ddc960
 *   0x14031960c (indirect)
 *   0x140319642 sub_140ddc960
 *   0x14031965d (indirect)
 *   0x140319667 sub_1403a8c60
 *   0x14031968d QueryPerformanceCounter (import)
 *   0x1403196e5 (indirect)
 *   0x1403196fe (indirect)
 *   0x140319725 (indirect)
 *   0x140319738 sub_14058a840
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b53198 u"finishing all objects"
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423c1740 g_1423c1740 read 8
 *   0x1424f1f40 g_1424f1f40 read|write 8
 *   0x1424f1f48 g_1424f1f48 write 4
 *   0x1424f1f4c g_1424f1f4c read|write 4
 *   0x1424f1f50 g_1424f1f50 read|write 8
 *   0x1424f1f58 g_1424f1f58 read|write 4
 *   0x1424f1f5c g_1424f1f5c read|write 4
 * interface:
 *   signature: i32@rax sub_140319560(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140317880_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140319560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140319560_33 * */
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[44];
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* pointer */
    union { uint64_t f0x80_64; double f0x80_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319560_0) == 136, "");

struct s_140319560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319560_32) == 24, "");

struct s_140319560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140319560_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319560_33) == 104, "");

struct s_140319560_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[16];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319560_34) == 128, "");

struct class_141b6a340; /* likely: a class, its layout is in types.h */

// 0x140319560 sub_140319560 (488 bytes)
// likely: the result (heuristic)
int32_t sub_140319560(struct s_140319560_0 *a1)
{
    uint64_t v1, v4, v6, v9, v13, v15;
    int32_t v2, v3, v14, v16;
    uint32_t v5, v8;
    void *v7, *v10, *v18;
    struct s_140319560_34 *v11, *v12;
    struct class_141b6a340 *v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x78_64 = (uint64_t)u"finishing all objects";
    a1->f0x70_64 = 0;
    if (*(int32_u *)&g_1424f1f58 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v1 = v1 + 8;
            v3 = v2 + 1;
            v4 = *(uint64_u *)(v1 + *(uint64_u *)&g_1424f1f50 - 8) + 16;
            *(uint64_u *)v4 = *(uint64_u *)v4 & 0xfffffbffffffffff;
            v2 = v3;
        } while (v2 < *(int32_u *)&g_1424f1f58);
    }
    v5 = *(uint32_u *)&g_1424f1f5c;
    *(uint32_u *)&g_1424f1f58 = 0;
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_1424f1f50;
        *(uint32_u *)&g_1424f1f5c = 0;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1423b8e90;
            if (v7 == NULL) {
                sub_140ddc960();
                v7 = *(ptr_u *)&g_1423b8e90;
            }
            *(uint64_u *)&g_1424f1f50 = VCALL(v7, 3)(v7, v6, 0, 8) /* likely */;
        }
    }
    v8 = *(uint32_u *)&g_1424f1f4c;
    *(uint32_u *)&g_1424f1f48 = 0;
    if (v8 != 0) {
        v9 = *(uint64_u *)&g_1424f1f40;
        *(uint32_u *)&g_1424f1f4c = 0;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_1423b8e90;
            if (v10 == NULL) {
                sub_140ddc960();
                v10 = *(ptr_u *)&g_1423b8e90;
            }
            *(uint64_u *)&g_1424f1f40 = VCALL(v10, 3)(v10, v9, 0, 8) /* likely */;
        }
    }
    sub_1403a8c60();
    v11 = *(ptr_u *)(a1->f0x30_64 + 96);
    if (v11 != NULL) {
        v11->f0x68_32 = 1;
        v12 = *(ptr_u *)(a1->f0x30_64 + 96);
        QueryPerformanceCounter(&shadow_0) /* likely */;
        v12->f0x7c_32 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x80_f64));
    }
    if ((int32_t)a1->f0x40_32 >= 1) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = a1->f0x38_64 + v13;
            ((fn_t)*(uint64_u *)v15)(*(uint64_u *)(a1->f0x30_64 + 96), *(uint64_u *)(v15 + 8)) /* likely */;
            v16 = v14 + 1;
            v13 = v13 + 16;
            v14 = v16;
        } while (v14 < (int32_t)a1->f0x40_32);
    }
    v17 = *(ptr_u *)&g_1423c1740;
    v18 = (void *)v17->vt->vf1(v17, 0) /* likely */;
    if (v18 != NULL) {
        VCALL(v18, 12)(v18, a1->f0x30_64 + 464) /* likely */;
    }
    sub_14058a840(a1->f0x30_64 + 264, 1);
    return 1;
}
