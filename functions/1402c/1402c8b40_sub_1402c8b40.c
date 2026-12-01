/* sub_1402c8b40 @ 0x1402c8b40
 * 561 bytes, 30 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c8beb sub_1402c8b40
 *   0x1402c8c0f sub_1402c8b40
 *   0x1402c8c1f sub_1402cab00
 *   0x1402c8d01 sub_1402cbcc0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402c8b40(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c7df0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1402c8b40_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402c8b40_33 * */
    uint64_t f0x8_64; /* struct s_1402c8b40_33 * */
    uint64_t f0x10_64; /* struct s_1402c8b40_33 * */
    uint64_t f0x18_64; /* struct s_1402c8b40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8b40_3) == 32, "");

struct s_1402c8b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8b40_0) == 152, "");

struct s_1402c8b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8b40_32) == 116, "");

struct s_1402c8b40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402c8b40_33 * */
    uint64_t f0x8_64; /* struct s_1402c8b40_33 * */
    uint64_t f0x10_64; /* struct s_1402c8b40_34 * */
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64; /* struct s_1402c8b40_33 * */
    uint64_t f0x88_64; /* struct s_1402c8b40_33 * */
    uint8_t _pad_0x90[88];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8b40_33) == 244, "");

struct s_1402c8b40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402c8b40_34 * */
    uint64_t f0x8_64; /* struct s_1402c8b40_34 * */
    uint64_t f0x10_64; /* struct s_1402c8b40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8b40_34) == 24, "");

// 0x1402c8b40 sub_1402c8b40 (561 bytes)
// likely: that there is no result (heuristic)
void sub_1402c8b40(struct s_1402c8b40_0 *a1, int32_t a2, int32_t a3, struct s_1402c8b40_3 *a4)
{
    uint64_t v1;
    int32_t v2, v3, v17;
    void *v4;
    uint32_t v5, v6, v7, v8, v12, v13, v15, v16;
    int64_t v9;
    struct s_1402c8b40_32 *v10;
    struct s_1402c8b40_33 *v11, *v19, *v20, *v21, *v22, *v23, *v27;
    bool v14, v18, v24;
    struct s_1402c8b40_34 *v25, *v26;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a2;
    v2 = a3 - a2;
    if (a3 == a2) {
        a4->f0x0_64 = 0;
        a4->f0x8_64 = 0;
        a4->f0x10_64 = 0;
        a4->f0x18_64 = 0;
        return;
    }
    if (v2 != 1) {
        if (v2 != 2) {
            v3 = ((v2 - (v2 >> 31)) >> 1) + a2;
            v4 = (void *)(a1->f0x90_64 + ((int64_t)v3 << 3));
            *(uint128_u *)local_38 = *(uint128_u *)(*(uint64_u *)(v4 - 8) + 104);
            if (v3 >= a3) {
                v5 = v3;
            } else {
                v6 = *(uint32_u *)&local_38[8];
                v7 = *(uint32_u *)&local_38[4];
                v8 = *(uint32_u *)local_38;
                v5 = v3;
                v9 = v3;
                do {
                    v10 = *(ptr_u *)v4;
                    if (v10->f0x68_32 != v8 || v10->f0x6c_32 != v7 || v10->f0x70_32 != v6) break;
                    v5 = v5 + 1;
                    v9 = v9 + 1;
                    v4 = v4 + 8;
                } while (v9 < a3);
            }
            sub_1402c8b40(a1, (uint32_t)a2, (uint32_t)v3, a4) /* likely */;
            *(uint128_u *)local_38 = 0;
            local_28 = 0;
            sub_1402c8b40(a1, v5, (uint32_t)a3, local_38) /* likely */;
            sub_1402cab00(a1, a4, local_38);
            return;
        }
        v11 = *(ptr_u *)(a1->f0x90_64 + (v1 << 3));
        v12 = v11->f0x68_32;
        v13 = v11->f0xe8_32;
        v14 = v12 != v13;
        if (v14 || v11->f0x6c_32 != v11->f0xec_32 || v11->f0x70_32 != v11->f0xf0_32) {
            v15 = v11->f0x6c_32;
            v16 = v11->f0xec_32;
            v17 = v15 - v16;
            if (v14 || v15 != v16) {
                v11->f0x0_64 = (uint64_t)&v11->f0x80_64;
                v11->f0x8_64 = (uint64_t)&v11->f0x80_64;
                v11->f0x80_64 = (uint64_t)v11;
                v11->f0x88_64 = (uint64_t)v11;
                v18 = (int32_t)(v12 - v13) < 0;
                if (v18 || (!v14 && v17 < 0)) {
                    v19 = v11;
                    v20 = (void *)v11 + 128;
                } else {
                    v19 = (void *)v11 + 128;
                    v20 = v11;
                }
                a4->f0x0_64 = (uint64_t)v19;
                a4->f0x8_64 = (uint64_t)v20;
                if (v17 < 0 || (v15 == v16 && v18)) {
                    v21 = v11;
                    v22 = (void *)v11 + 128;
                    v23 = (void *)v11 + 128;
                } else {
                    v21 = (void *)v11 + 128;
                    v22 = v11;
                    v23 = (void *)v11 + 128;
                }
            } else {
                v24 = (int32_t)v11->f0x70_32 <= (int32_t)v11->f0xf0_32;
                v21 = v24 ? v11 : (void *)v11 + 128;
                v21->f0x0_64 = (uint64_t)v21;
                v21->f0x8_64 = (uint64_t)v21;
                a4->f0x0_64 = (uint64_t)v21;
                a4->f0x8_64 = (uint64_t)v21;
                v22 = v21;
                v23 = v24 ? (void *)v11 + 128 : v11;
                v11 = v21;
            }
            a4->f0x10_64 = (uint64_t)v21;
            a4->f0x18_64 = (uint64_t)v22;
            v25 = (struct s_1402c8b40_34 *)sub_1402cbcc0(a1, v11, v23);
            v25->f0x0_64 = (uint64_t)v25;
            v25->f0x8_64 = (uint64_t)v25;
            v11->f0x10_64 = (uint64_t)v25;
            v26 = (struct s_1402c8b40_34 *)v25->f0x10_64;
            v26->f0x0_64 = (uint64_t)v26;
            v26->f0x8_64 = (uint64_t)v26;
            v23->f0x10_64 = (uint64_t)v26;
            return;
        }
    }
    v27 = *(ptr_u *)(a1->f0x90_64 + (v1 << 3));
    v27->f0x10_64 = 0;
    v27->f0x0_64 = (uint64_t)v27;
    v27->f0x8_64 = (uint64_t)v27;
    a4->f0x0_64 = (uint64_t)v27;
    a4->f0x8_64 = (uint64_t)v27;
    a4->f0x10_64 = (uint64_t)v27;
    a4->f0x18_64 = (uint64_t)v27;
    return;
}
