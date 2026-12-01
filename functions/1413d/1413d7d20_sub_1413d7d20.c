/* sub_1413d7d20 @ 0x1413d7d20
 * 735 bytes, 16 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d7d55 sub_1413d4bc0
 *   0x1413d7dc6 (indirect)
 *   0x1413d7eac sub_141462000
 *   0x1413d7ec2 (indirect)
 *   0x1413d7f98 sub_141461800
 *   0x1413d7fb3 sub_141463c30
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfa7f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1413d7d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa7f0; /* likely: a class, its layout is in types.h */

struct s_1413d4bc0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413d7d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint8_t _pad_0x148[8];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint64_t f0x168_64; /* pointer */
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d7d20_32) == 384, "");

struct s_141461800_1; /* likely: accessed elsewhere (types.h) */

// 0x1413d7d20 sub_1413d7d20 (735 bytes)
// likely: the result (heuristic)
int8_t sub_1413d7d20(struct class_141dfa7f0 *this, struct s_1413d4bc0_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v2, v3, v7, v12, v13, v14, v17, v18, v19, v24, v25, v28, v29, v30, v33, v34, v36;
    struct s_141461800_1 *v4;
    struct s_1413d7d20_32 *v5;
    uint64_t v6, v8, v9, v10, v11, v20, v23, v26, v27, v31, v32, v35;
    void *v15, *v16, *v21;
    uint8_t v22;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct s_141461800_1 *)a9;
    v5 = (struct s_1413d7d20_32 *)a8;
    sub_1413d4bc0(this, a2, a3, a4, v5, /*out rax*/ &v6);
    if (v5->f0x150_32 == 0) {
        return 0;
    }
    v7 = 0;
    do {
        v8 = v7 & 0xf;
        v9 = (uint64_t)v7 >> 4;
        v10 = v9 << 3;
        v11 = v8 << 3;
        v12 = *(uint32_u *)(*(uint64_u *)(v5->f0x168_64 + v10) + v11 + 4);
        VCALL(&v5->f0x178_64, 1)((void *)v5 + 376, v9) /* likely */;
        v13 = v12 & 0xfffffff;
        if (v13 != 0) {
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v5->f0x168_64 + v10);
                v16 = v15 + v11;
                v17 = *(uint32_u *)(v16 + 4) & 0xfffffff;
                v18 = (v14 >= v17 ? v14 - v17 : v14) + *(uint32_u *)v16;
                v19 = v14 + 1;
                v20 = ((uint64_t)(v18 & 0xf) << 4) + *(uint64_u *)(v5->f0x140_64 + ((uint64_t)v18 >> 4 << 3));
                v21 = (void *)(v20 + 12);
                v22 = *(uint8_t *)v21;
                if (v22 < 2) {
                    VCALL(&v5->f0x178_64, 4)((void *)v5 + 376, v17, v15, v8) /* likely */;
                    v14 = v19;
                } else if (v22 != 2) {
                    v14 = v19;
                } else {
                    v23 = *(uint64_u *)(v5->f0x168_64 + v10) + v11;
                    v24 = *(uint32_u *)(v23 + 4) & 0xfffffff;
                    v25 = (v19 >= v24 ? v19 - v24 : v19) + *(uint32_u *)v23;
                    v26 = ((uint64_t)(v25 & 0xf) << 4) + *(uint64_u *)(v5->f0x140_64 + ((uint64_t)v25 >> 4 << 3));
                    sub_141462000((void *)v5 + 376, v4, *(uint32_u *)v20, *(uint32_u *)(v20 + 4), *(uint32_u *)v26, *(uint32_u *)(v26 + 4));
                    v14 = v14 + 2;
                }
                if (*(uint8_t *)v21 == 3) {
                    v27 = *(uint64_u *)(v5->f0x168_64 + v10) + v11;
                    v28 = *(uint32_u *)(v27 + 4) & 0xfffffff;
                    v29 = (v14 >= v28 ? v14 - v28 : v14) + *(uint32_u *)v27;
                    v30 = v14 + 1;
                    v31 = ((uint64_t)(v29 & 0xf) << 4) + *(uint64_u *)(v5->f0x140_64 + ((uint64_t)v29 >> 4 << 3));
                    v32 = *(uint64_u *)(v5->f0x168_64 + v10) + v11;
                    v33 = *(uint32_u *)(v32 + 4) & 0xfffffff;
                    v34 = (v30 >= v33 ? v30 - v33 : v30) + *(uint32_u *)v32;
                    v35 = ((uint64_t)(v34 & 0xf) << 4) + *(uint64_u *)(v5->f0x140_64 + ((uint64_t)v34 >> 4 << 3));
                    sub_141461800((void *)v5 + 376, v4, *(uint32_u *)v20, *(uint32_u *)(v20 + 4), *(uint32_u *)v31, *(uint32_u *)(v31 + 4), *(uint32_u *)v35, *(uint32_u *)(v35 + 4));
                    v14 = v14 + 2;
                }
            } while (v14 < v13);
        }
        v6 = sub_141463c30((void *)v5 + 376, v1, v2, v3);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
        v36 = v7 + 1;
        v7 = v36;
    } while (v7 < v5->f0x150_32);
    return 0;
}
