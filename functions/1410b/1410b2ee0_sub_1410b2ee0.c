/* sub_1410b2ee0 @ 0x1410b2ee0
 * 476 bytes, 21 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b2fc6 memcpy (import)
 *   0x1410b30ad sub_1410b3ef0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410b2ee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b2d30_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1410b2ee0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2ee0_1) == 17, "");

struct s_1410b2ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1410b2ee0_32 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2ee0_0) == 73, "");

struct s_1410b2ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2ee0_32) == 48, "");

// 0x1410b2ee0 sub_1410b2ee0 (476 bytes)
// likely: that there is no result (heuristic)
void sub_1410b2ee0(struct s_1410b2ee0_0 *a1, struct s_1410b2ee0_1 *a2, uint64_t a3, int32_t a4)
{
    int32_t v1, v2, v4, v5, v9, v11, v12, v14, v15, v17, v18, v19, v20, v22, v23;
    uint64_t v3, v10, v13;
    struct s_1410b2ee0_32 *v6;
    void *v7;
    uint32_t v8, v16, v21;

    v1 = a1->f0x10_32;
    v2 = a4 / v1;
    if (v1 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v3 = v3 + 8;
            v5 = v4 + 1;
            *(uint64_u *)(v3 + a1->f0x20_64 - 8) = a3;
            v4 = v5;
            a3 = a3 + v2;
        } while (v4 < (int32_t)a1->f0x10_32);
    }
    v6 = (struct s_1410b2ee0_32 *)a1->f0x18_64;
    a1->f0x8_8 = 0;
    v7 = (void *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v7;
    a1->f0xc_32 = a2->f0x8_32;
    v8 = *(uint8_t *)v7;
    a1->f0x8_8 = 1;
    v9 = a1->f0x3c_32;
    a1->f0x38_32 = v9;
    v10 = (uint64_t)(v8 & 1) << 1;
    a1->f0x3c_32 = *(uint8_t *)(v6->f0x20_64 + v10);
    v11 = *(uint32_u *)((void *)v6 + ((int64_t)v9 << 2));
    if (a1->f0x48_8 == 0) {
        v12 = v11 / 4;
        v13 = 0;
        v14 = 0;
        do {
            memcpy(*(uint64_u *)(v13 + a1->f0x28_64), *(uint64_u *)(v13 + a1->f0x20_64) + ((int64_t)v12 << 2), (uint32_t)(v12 << 2)) /* likely */;
            v15 = v14 + 1;
            v13 = v13 + 8;
            v14 = v15;
        } while (v14 < (int32_t)a1->f0x10_32);
        a1->f0x48_8 = 1;
    }
    v16 = a1->f0x30_32;
    a1->f0x30_32 = 0;
    if (v16 == -1) {
        a1->f0x34_32 = 0;
        v17 = v6->f0x4_32;
        if (a1->f0x40_32 >= (uint32_t)((v17 - (v17 >> 31)) >> 1)) {
            return;
        }
    } else {
        v18 = a1->f0x40_32;
        v19 = *(int32_u *)((void *)v6 + ((int64_t)(int32_t)a1->f0x3c_32 << 2)) / 4 + v11 / 4;
        a1->f0x34_32 = v19;
        if (v18 == 0) {
            v20 = 0;
        } else {
            a1->f0x30_32 = v18;
            if (v18 <= v19) {
                a1->f0x40_32 = 0;
                v20 = v18;
            } else {
                v21 = v18 - v19;
                a1->f0x30_32 = v19;
                a1->f0x40_32 = v21;
                v22 = v6->f0x4_32;
                if (v21 >= (uint32_t)((v22 - (v22 >> 31)) >> 1)) {
                    return;
                }
                v20 = v19;
            }
        }
        if (a2->f0x10_8 != 0) {
            v23 = v19 - a1->f0x44_32;
            a1->f0x34_32 = v23;
            if (v23 < v20) {
                a1->f0x34_32 = v20;
            }
        }
    }
    sub_1410b3ef0(a1, v6->f0x28_64 + (uint64_t)*(uint8_t *)(v6->f0x20_64 + v10 + 1) * 40);
    return;
}
