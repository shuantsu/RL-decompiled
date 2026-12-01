/* sub_1419a6f40 @ 0x1419a6f40
 * 485 bytes, 23 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a6fab memset (import)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419a6f40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a6f40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419a6f40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a6f40_1) == 16, "");

struct s_1419a6f40_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a6f40_0) == 12, "");

struct s_1419a6f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    uint64_t f0x418_64; /* pointer */
    uint32_t f0x420_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a6f40_32) == 1060, "");

struct s_1419a6f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a6f40_33) == 24, "");

// 0x1419a6f40 sub_1419a6f40 (485 bytes)
// likely: that there is no result (heuristic)
void sub_1419a6f40(struct s_1419a6f40_0 *a1, struct s_1419a6f40_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v8, *v10, *v11, *v13, *v14, *v15, *v17, *v18, *v20, *v21, *v22;
    struct s_1419a6f40_32 *v4;
    uint32_t v5, v7, v12;
    uint64_t v6;
    struct s_1419a6f40_33 *v9;
    float v16, v19, v23;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = *(ptr_u *)v3;
    *(uint32_u *)v2 = 0x7f7fffff;
    *(uint32_u *)v1 = 0xff7fffff;
    v5 = v4->f0x420_32;
    v4->f0x420_32 = v5 + 1;
    if (v5 == -1) {
        v6 = v4->f0x418_64;
        if (v6 != 0) {
            memset(v6, 0, (uint64_t)v4->f0x410_32 << 2) /* likely */;
        }
        v4->f0x420_32 = v4->f0x410_32;
    }
    v7 = v4->f0x420_32;
    v8 = *(ptr_u *)(*(uint64_u *)v3 + 1048);
    v9 = (struct s_1419a6f40_33 *)a2->f0x8_64;
    v10 = (void *)v9->f0x10_64;
    v11 = (void *)v9->f0x8_64;
    if (a3 == 0) {
        return;
    }
    v12 = a3;
    do {
        v13 = v10 + (uint64_t)*(uint32_u *)a4 * 12;
        v14 = v8 + ((uint64_t)*(uint32_u *)v13 << 2);
        if (*(uint32_u *)v14 != v7) {
            *(uint32_u *)v14 = v7;
            v15 = v11 + (uint64_t)*(uint32_u *)v13 * 12;
            v16 = *(float_u *)(v15 + 4) * a1->f0x4_f32 + a1->f0x0_f32 * *(float_u *)v15 + *(float_u *)(v15 + 8) * a1->f0x8_f32;
            if (!(v16 >= *(float_u *)v2)) {
                *(float_u *)v2 = v16;
            }
            if (v16 > *(float_u *)v1) {
                *(float_u *)v1 = v16;
            }
        }
        v17 = v13 + 4;
        if (*(uint32_u *)(v8 + ((uint64_t)*(uint32_u *)v17 << 2)) != v7) {
            *(uint32_u *)(v8 + ((uint64_t)*(uint32_u *)v17 << 2)) = v7;
            v18 = v11 + (uint64_t)*(uint32_u *)v17 * 12;
            v19 = *(float_u *)(v18 + 4) * a1->f0x4_f32 + a1->f0x0_f32 * *(float_u *)v18 + *(float_u *)(v18 + 8) * a1->f0x8_f32;
            if (!(v19 >= *(float_u *)v2)) {
                *(float_u *)v2 = v19;
            }
            if (v19 > *(float_u *)v1) {
                *(float_u *)v1 = v19;
            }
        }
        v20 = v13 + 8;
        v21 = v8 + ((uint64_t)*(uint32_u *)v20 << 2);
        if (*(uint32_u *)v21 == v7) goto continue_b21;
        *(uint32_u *)v21 = v7;
        v22 = v11 + (uint64_t)*(uint32_u *)v20 * 12;
        v23 = *(float_u *)(v22 + 4) * a1->f0x4_f32 + a1->f0x0_f32 * *(float_u *)v22 + *(float_u *)(v22 + 8) * a1->f0x8_f32;
        if (!(v23 >= *(float_u *)v2)) {
            *(float_u *)v2 = v23;
        }
        if (v23 > *(float_u *)v1) {
            *(float_u *)v1 = v23;
        }
    continue_b21:
        a4 = a4 + 4;
        v12 = v12 - 1;
    } while (v12 != 0);
    return;
}
