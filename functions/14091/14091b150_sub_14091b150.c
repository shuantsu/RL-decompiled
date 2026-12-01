/* sub_14091b150 @ 0x14091b150
 * 366 bytes, 34 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091b186 (indirect)
 *   0x14091b1ae sub_140324c10
 *   0x14091b1d5 (indirect)
 *   0x14091b1fe sub_140324c10
 *   0x14091b226 (indirect)
 *   0x14091b24f sub_140324c10
 *   0x14091b277 (indirect)
 *   0x14091b2aa sub_140324c10
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14091b150(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14091b150_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14091b150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091b150_0) == 64, "");

// 0x14091b150 sub_14091b150 (366 bytes)
// likely: that there is no result (heuristic)
void sub_14091b150(struct s_14091b150_0 *a1)
{
    uint64_t v1, v5, v6, v10, v11, v15, v16, v20;
    int32_t v2, v4, v7, v9, v12, v14, v17, v19;
    void *v3, *v8, *v13, *v18;

    if ((int32_t)a1->f0x8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x0_64);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1) /* likely */;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x8_32);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v5 = a1->f0x0_64;
        if (v5 != 0) {
            a1->f0x0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x18_32 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + a1->f0x10_64);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1) /* likely */;
            }
            v9 = v7 + 1;
            v6 = v6 + 8;
            v7 = v9;
        } while (v7 < (int32_t)a1->f0x18_32);
    }
    a1->f0x18_32 = 0;
    if (a1->f0x1c_32 != 0) {
        a1->f0x1c_32 = 0;
        v10 = a1->f0x10_64;
        if (v10 != 0) {
            a1->f0x10_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x28_32 >= 1) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v11 + a1->f0x20_64);
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1) /* likely */;
            }
            v14 = v12 + 1;
            v11 = v11 + 8;
            v12 = v14;
        } while (v12 < (int32_t)a1->f0x28_32);
    }
    a1->f0x28_32 = 0;
    if (a1->f0x2c_32 != 0) {
        a1->f0x2c_32 = 0;
        v15 = a1->f0x20_64;
        if (v15 != 0) {
            a1->f0x20_64 = sub_140324c10(v15, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x38_32 >= 1) {
        v16 = 0;
        v17 = 0;
        do {
            v18 = *(ptr_u *)(v16 + a1->f0x30_64);
            if (v18 != NULL) {
                VCALL(v18, 0)(v18, 1) /* likely */;
            }
            v19 = v17 + 1;
            v16 = v16 + 8;
            v17 = v19;
        } while (v17 < (int32_t)a1->f0x38_32);
    }
    a1->f0x38_32 = 0;
    if (a1->f0x3c_32 != 0) {
        a1->f0x3c_32 = 0;
        v20 = a1->f0x30_64;
        if (v20 != 0) {
            a1->f0x30_64 = sub_140324c10(v20, 0, 8) /* likely */;
        }
    }
    return;
}
