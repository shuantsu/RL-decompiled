/* sub_14180e800 @ 0x14180e800
 * 456 bytes, 31 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180e8b2 sub_1417ce9b0
 *   0x14180e8fb ResetEvent (import)
 *   0x14180e904 SetEvent (import)
 *   0x14180e967 sub_141813510
 *   0x14180e990 sub_141813b60
 *   0x14180e998 sub_1418130a0
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14180e800(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read rdx, r9, xmm0, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180df00_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_14180e800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[17];
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[6];
    uint64_t f0x60_64; /* struct s_14180e800_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e800_0) == 104, "");

struct s_14180e800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[72];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e800_1) == 153, "");

struct s_14180e800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint64_t f0x38_64; /* struct s_14180e800_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e800_32) == 64, "");

struct s_14180e800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2196];
    uint32_t f0x894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e800_33) == 2200, "");

// 0x14180e800 sub_14180e800 (456 bytes)
// likely: that there is no result (heuristic)
void sub_14180e800(struct s_14180e800_0 *a1, float a2, uint64_t a3, uint128_t a4)
{
    struct s_14180e800_1 *rdx; // = rdx at entry
    uint64_t r9; // = r9 at entry
    bool v1, v4;
    uint32_t v2, v5, v10;
    void *v3, *v6, *v11, *v16;
    uint64_t v7, v8, v12, v15, v17;
    struct s_14180e800_1 *v9, *v14, *v20;
    struct s_14180e800_32 *v13, *v18, *v19;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x59_8 == 0;
    if (v1) {
        v2 = a1->f0x38_32;
    } else {
        v2 = (int64_t)(a1->f0x8_64 - a1->f0x0_64) >> 3;
    }
    if (v1) {
        v3 = (void *)a1->f0x40_64;
    } else {
        v3 = (void *)a1->f0x0_64;
    }
    v4 = v2 == 0;
    if (v4) {
        v5 = 0;
    } else {
        v6 = v3;
        v5 = 0;
        v7 = v2;
        v8 = a3;
        do {
            v9 = *(ptr_u *)(*(uint64_u *)v6 + 56);
            v10 = v9->f0x4c_32;
            if (v10 != 2) {
                sub_1417ce9b0(a4, v9->f0x44_32, v9->f0x48_32, v10, (void *)v9 + 56, (void *)v9 + 60, (void *)v9 + 80);
                rdx = (struct s_14180e800_1 *)__clobbered_rdx;
                v8 = __clobbered_r8;
            } else {
                v9->f0x38_32 = as_u32(a2);
                v9->f0x3c_32 = a3;
                rdx = v9;
            }
            v5 = v9->f0x3c_32 > v5 ? v9->f0x3c_32 : v5;
            v6 = v6 + 8;
            v7 = v7 - 1;
        } while (v7 != 0);
        a3 = v8;
        r9 = v10;
    }
    if (!v4) {
        v11 = v3;
        v12 = v2;
        do {
            v13 = *(ptr_u *)v11;
            if (f32_lessgreater(0.0f, v13->f0x34_f32)) {
                v14 = (struct s_14180e800_1 *)v13->f0x38_64;
                v14->f0x40_32 = v5;
                v14->f0x98_8 = 1;
                ResetEvent((void *)v14 + 88) /* likely */;
                SetEvent((void *)v14 + 104) /* likely */;
                rdx = (struct s_14180e800_1 *)__clobbered_rdx;
                a3 = __clobbered_r8;
                r9 = __clobbered_r9;
            }
            v11 = v11 + 8;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if ((*(uint32_u *)(a1->f0x60_64 + 2196) & 0x100) == 0 || v4) {
        return;
    }
    v15 = v2;
    v16 = v3;
    v17 = v15;
    do {
        v18 = *(ptr_u *)v16;
        if (f32_lessgreater(0.0f, v18->f0x34_f32)) {
            shadow_0 = 0;
            sub_141813510(v18->f0x38_64, 1, v18->f0x20_32 == 0, &shadow_0) /* likely */;
            rdx = (struct s_14180e800_1 *)__clobbered_rdx;
            a3 = __clobbered_r8;
            r9 = __clobbered_r9;
        }
        v16 = v16 + 8;
        v17 = v17 - 1;
    } while (v17 != 0);
    if (v4) {
        return;
    }
    do {
        v19 = *(ptr_u *)v3;
        if (f32_lessgreater(0.0f, v19->f0x34_f32)) {
            v20 = (struct s_14180e800_1 *)v19->f0x38_64;
            sub_141813b60(v20, rdx, a3, r9) /* likely */;
            sub_1418130a0(v20);
            rdx = (struct s_14180e800_1 *)__clobbered_rdx;
            a3 = __clobbered_r8;
            r9 = __clobbered_r9;
        }
        v3 = v3 + 8;
        v15 = v15 - 1;
    } while (v15 != 0);
    return;
}
