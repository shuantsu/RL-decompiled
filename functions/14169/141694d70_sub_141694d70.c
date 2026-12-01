/* sub_141694d70 @ 0x141694d70
 * 601 bytes, 17 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141694df8 memset (import)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141694d70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141694d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[272];
    uint64_t f0x190_64; /* pointer */
    uint8_t _pad_0x198[208];
    uint64_t f0x268_64; /* struct s_141694d70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694d70_0) == 624, "");

struct s_141694d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[88];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694d70_32) == 145, "");

// 0x141694d70 sub_141694d70 (601 bytes)
// likely: that there is no result (heuristic)
void sub_141694d70(struct s_141694d70_0 *a1, uint64_t a2, void *a3, int32_t a4)
{
    struct s_141694d70_32 *v1;
    uint32_t v2, v21, v27, v28, v31, v32, v33, v34;
    void *v3, *v6, *v8, *v15, *v16, *v20, *v22, *v23;
    int32_t v4, v18, v19;
    uint64_t v5, v7, v9, v10, v11, v12, v13, v14, v17, v24, v25, v26;
    uint8_t v29, v30;

    v1 = (struct s_141694d70_32 *)a1->f0x268_64;
    v2 = a1->f0x74_32;
    v3 = (void *)a1->f0x190_64;
    v4 = a1->f0x7c_32;
    v5 = a4;
    if (a4 < 1) {
        return;
    }
    v6 = a3;
    v7 = v5;
    v8 = a3;
    for (;;) {
        memset(*(uint64_u *)v6, 0, v2) /* likely */;
        if (v4 < 1) {
            v7 = v5;
            goto continue_b13;
        }
        v9 = 0;
        v10 = 0;
        v11 = (uint32_t)v4;
        v12 = (uint32_t)v4;
        v13 = 0;
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)v6;
            v16 = (void *)(*(uint64_u *)(v6 + (a2 - (uint64_t)a3)) + v9);
            if (v1->f0x90_8 == 0) {
                v17 = 1;
                v18 = 1;
                v19 = v4;
                v20 = *(ptr_u *)((void *)v1 + v10 + 112);
            } else {
                v21 = v2 - 1;
                v17 = 0xffffffffffffffff;
                v18 = 0xffffffff;
                v19 = -v4;
                v20 = (void *)(*(uint64_u *)((void *)v1 + v10 + 112) + ((uint64_t)(v2 + 1) << 1));
                v16 = v16 + v21 * v4;
                v15 = v15 + v21;
                v11 = v12;
            }
            v22 = *(ptr_u *)(v10 + v1->f0x30_64);
            v23 = *(ptr_u *)(v10 + v1->f0x20_64);
            if (v2 == 0) {
                v24 = 0;
                v12 = v11;
                goto continue_b11;
            }
            v25 = v18;
            v26 = 0;
            v24 = 0;
            v27 = v2;
            v28 = 0;
            do {
                v29 = *(uint8_t *)(v3 + (int32_t)(*(uint8_t *)v16 + (uint32_t)((int32_t)((uint32_t)(v26 + 8) + *(int16_u *)(v20 + (v17 << 1))) >> 4)));
                v30 = *(uint8_t *)(v22 + v29);
                *(uint8_t *)v15 = *(uint8_t *)v15 + v30;
                v31 = v29 - (uint32_t)*(uint8_t *)(v23 + v30);
                v32 = v31 * 3;
                v33 = v31 * 6;
                *(uint16_u *)v20 = v24 + v32;
                v34 = v32 + v33;
                v24 = v28 + v34;
                v20 = v20 + (v25 << 1);
                v26 = v34 + v33;
                v16 = v16 + v19;
                v15 = v15 + v25;
                v27 = v27 - 1;
                v28 = v31;
            } while (v27 != 0);
            v9 = v13;
            v10 = v14;
        continue_b11:
            v9 = v9 + 1;
            v10 = v10 + 8;
            *(uint16_u *)v20 = v24;
            v11 = v12 - 1;
            if (v12 != 1) {
                v6 = v8;
                v12 = v11;
                v13 = v9;
                v14 = v10;
            } else {
                break;
            }
        }
        v6 = v8;
    continue_b13:
        v6 = v6 + 8;
        v5 = v7 - 1;
        v1->f0x90_8 = v1->f0x90_8 == 0;
        if (v7 != 1) {
            v7 = v5;
            v8 = v6;
        } else {
            break;
        }
    }
    return;
}
