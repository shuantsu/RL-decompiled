/* sub_141271ca0 @ 0x141271ca0
 * 674 bytes, 19 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141271cbb __chkstk
 *   0x141271ce5 sub_141215150
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141271ca0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141271ca0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141271ca0_0) == 12, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x141271ca0 sub_141271ca0 (674 bytes)
// likely: the result (heuristic)
struct s_141215150_0 *sub_141271ca0(struct s_141271ca0_0 *a1, int32_t a2, void *a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v4, v8, v22, v25;
    int64_t v2, v3, v9, v10, v20;
    struct s_141215150_0 *v5;
    uint8_t v6;
    uint32_t v7, v15, v18, v24;
    void *v11, *v14, *v17, *v23;
    uint64_t v12, v13, v16, v19, v21;

    v1 = a5;
    __chkstk();
    v2 = a2;
    v3 = (uint32_t)a2;
    v4 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    v5 = (struct s_141215150_0 *)sub_141215150(a1, v3);
    if (v5 == NULL) {
        return v5;
    }
    if (v1 > 3) {
        v6 = (uint8_t)(v1 - 2) & 0x1f;
        v7 = ashr32((uint32_t)a4, v6);
        v8 = shl32(1, v6);
        if (a2 < 1) {
            a1->f0x8_32 = v2;
            return (struct s_141215150_0 *)1;
        }
        v9 = 0;
        v10 = 0;
        v11 = a3;
        do {
            if (v8 < 1) {
                v12 = 0;
                goto continue_b16;
            }
            v13 = -(int64_t)v8;
            v14 = a3 + ((int64_t)v8 << 4);
            v15 = 0;
            v12 = 0;
            v16 = v8;
            do {
                v17 = v14 + 8;
                v18 = v15 ^ (a4 & (v8 - 1));
                v19 = -(uint64_t)(-(((v18 - 1) >> 31) & (~v18 >> 31)) & 1) & ((*(uint64_u *)(v17 + ((v13 - v8) << 3) - 8) & -(uint64_t)(-((~v7 >> 31) & ((v7 - 1) >> 31)) & 1)) | ((*(uint64_u *)(v17 + (v13 << 3) - 8) & -(uint64_t)(-((((v7 ^ 1) - 1) >> 31) & ((v7 ^ 0xfffffffe) >> 31)) & 1)) | ((*(uint64_u *)v14 & -(uint64_t)(-((((v7 ^ 2) - 1) >> 31) & ((v7 ^ 0xfffffffd) >> 31)) & 1)) | (*(uint64_u *)(v14 + ((int64_t)v8 << 3)) & -(uint64_t)(-((((v7 ^ 3) - 1) >> 31) & ((v7 ^ 0xfffffffc) >> 31)) & 1)))));
                v12 = v12 | v19;
                v14 = v17;
                v15 = v15 + 1;
                v16 = v16 - 1;
            } while (v16 != 0);
            a3 = v11;
            v9 = v10;
        continue_b16:
            a3 = a3 + ((int64_t)v4 << 3);
            *(uint64_u *)(a1->f0x0_64 + (v9 << 3)) = v12;
            v9 = v9 + 1;
            v10 = v9;
            v11 = a3;
        } while (v10 < v2);
        v2 = v3;
    } else {
        if (a2 < 1) {
            a1->f0x8_32 = v2;
            return (struct s_141215150_0 *)1;
        }
        v20 = 0;
        do {
            if (v4 < 1) {
                v21 = 0;
                goto continue_b8;
            }
            v22 = 0;
            v23 = a3;
            v21 = 0;
            do {
                v24 = v22 ^ a4;
                v25 = v22 + 1;
                v21 = v21 | (-(uint64_t)(-((~v24 >> 31) & ((v24 - 1) >> 31)) & 1) & *(uint64_u *)v23);
                v22 = v25;
                v23 = v23 + 8;
            } while (v22 < v4);
        continue_b8:
            *(uint64_u *)(a1->f0x0_64 + (v20 << 3)) = v21;
            v20 = v20 + 1;
            a3 = a3 + ((int64_t)v4 << 3);
        } while (v20 < v2);
    }
    a1->f0x8_32 = v2;
    return (struct s_141215150_0 *)1;
}
