/* sub_140ed8140 @ 0x140ed8140
 * 449 bytes, 28 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed8161 sub_1402eba80
 *   0x140ed81fb sub_140e9d600
 *   0x140ed8229 sub_140ebc660
 *   0x140ed8249 sub_140ebc660
 *   0x140ed8253 sub_140e9d320
 *   0x140ed8289 sub_140ebc660
 *   0x140ed82eb sub_140ebc660
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ed8140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebc660_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ed8140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[340];
    uint64_t f0x210_64;
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8140_0) == 540, "");

struct s_140ed8140_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8140_1) == 12, "");

struct s_140ed8140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[31];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[192];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8140_32) == 337, "");

struct s_140ed8140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8140_33) == 140, "");

struct s_140ed8140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8140_34) == 140, "");

// 0x140ed8140 sub_140ed8140 (449 bytes)
// likely: that there is no result (heuristic)
void sub_140ed8140(struct s_140ed8140_0 *a1, struct s_140ed8140_1 *a2)
{
    int32_t v1, v2, v3, v5, v6, v8, v17;
    uint64_t v4, v7, v19, v21;
    struct s_140ed8140_32 *v9;
    struct s_140ed8140_33 *v10;
    void *v11, *v12, *v13, *v15, *v16, *v18, *v20;
    struct s_140ed8140_34 *v14;

    sub_1402eba80((void *)a1 + 464, 0);
    v1 = a1->f0x218_32;
    if (v1 != 0) {
        if (v1 >= 1) {
            v2 = v1;
            v3 = 0;
            do {
                v4 = a1->f0x210_64;
                v5 = v3 + 1;
                *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 520 : 0) | v4) + ((((int64_t)v2 - 1) & v3) << 2)) = 0xffffffff;
                v6 = a1->f0x218_32;
                v2 = v6;
                v3 = v5;
            } while (v3 < v2);
        }
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + a2->f0x0_64);
            if (v9 == NULL) goto continue_b19;
            if (v9->f0x68_8 != 0 || (v9->f0x150_8 & 1) != 0) goto continue_b19;
            v10 = (struct s_140ed8140_33 *)sub_140e9d600(v9);
            if (v10 != NULL) {
                v11 = (void *)v10->f0x80_64;
                v12 = v11 + ((int64_t)(int32_t)v10->f0x88_32 << 3);
                while (v11 != v12) {
                    sub_140ebc660(a1, *(uint64_u *)v11, v9);
                    v11 = v11 + 8;
                }
            }
            v13 = (void *)v9->f0x88_64;
            if (v13 == NULL) {
                v14 = (struct s_140ed8140_34 *)sub_140e9d320(v9);
                if (v14 == NULL) goto continue_b19;
                v15 = (void *)v14->f0x80_64;
                v16 = v15 + ((int64_t)(int32_t)v14->f0x88_32 << 3);
                if (v15 == v16) goto continue_b19;
                do {
                    sub_140ebc660(a1, *(uint64_u *)v15, v9);
                    v15 = v15 + 8;
                } while (v15 != v16);
            } else {
                sub_140ebc660(a1, v13, v9);
            }
        continue_b19:
            v17 = v8 + 1;
            v7 = v7 + 8;
            v8 = v17;
        } while (v8 < (int32_t)a2->f0x8_32);
    }
    v18 = (void *)a1->f0xb0_64;
    v19 = ((int64_t)(int32_t)a1->f0xb8_32 << 4) + (uint64_t)v18;
    for (; (uint64_t)v18 != v19; v18 = (uint64_t)v18 + 16) {
        v20 = *(ptr_u *)v18;
        if (v20 == NULL) continue;
        v21 = *(uint64_u *)(v18 + 8);
        if (v21 != 0) {
            sub_140ebc660(a1, v20, v21);
        }
    }
    return;
}
