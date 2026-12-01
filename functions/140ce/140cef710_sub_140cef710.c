/* sub_140cef710 @ 0x140cef710
 * 300 bytes, 23 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cef761 sub_1406dd2c0
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140cef710(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cee0a0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140cef710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[188];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef710_0) == 252, "");

struct s_140cef710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_140cef710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef710_32) == 128, "");

struct s_140cef710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1406dd2c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef710_33) == 112, "");

struct s_1406dd2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cef710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_140cef710_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef710_34) == 128, "");

struct s_140cef710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140cef710_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef710_35) == 112, "");

struct s_140cef710_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef710_36) == 76, "");

// 0x140cef710 sub_140cef710 (300 bytes)
// likely: the result (heuristic)
int32_t sub_140cef710(struct s_140cef710_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v14, *v16;
    int32_t v2, v6, v8, v12, v15, v18;
    struct s_140cef710_32 *v3;
    struct s_140cef710_33 *v4;
    struct s_1406dd2c0_0 *v5;
    struct s_140cef710_34 *v9;
    struct s_140cef710_35 *v10;
    struct s_140cef710_36 *v11;
    uint32_t v13, v17;

    if ((int32_t)a1->f0x30_32 >= 1) {
        v1 = (void *)a1->f0x28_64;
        v2 = 0;
        do {
            v3 = *(ptr_u *)v1;
            if (v3->f0x5c_32 == 0 || v3->f0x6c_32 == 0) goto continue_140cef76e;
            v4 = (struct s_140cef710_33 *)v3->f0x78_64;
            if (v4 == NULL) goto continue_140cef76e;
            v5 = (struct s_1406dd2c0_0 *)v4->f0x68_64;
            if (v5 != NULL) {
                if ((uint32_t)sub_1406dd2c0(v5, a2) != 0) {
                    return 1;
                }
            }
        continue_140cef76e:
            v6 = v2 + 1;
            v1 = v1 + 8;
            v2 = v6;
        } while (v2 < (int32_t)a1->f0x30_32);
    }
    if ((int32_t)a1->f0xf8_32 < 1) {
        return 0;
    }
    v7 = (void *)a1->f0xf0_64;
    v8 = 0;
    do {
        v9 = *(ptr_u *)v7;
        if (v9->f0x5c_32 == 0 || v9->f0x6c_32 == 0) goto continue_140cef805;
        v10 = (struct s_140cef710_35 *)v9->f0x78_64;
        if (v10 == NULL) goto continue_140cef805;
        v11 = (struct s_140cef710_36 *)v10->f0x68_64;
        if (v11 == NULL) goto continue_140cef805;
        v12 = v11->f0x48_32;
        if (v12 == 0) goto continue_140cef805;
        v13 = *(uint32_u *)((((-1 - (int64_t)-(int32_t)(v11->f0x40_64 != 0)) & ((uint64_t)v11 + 56)) | v11->f0x40_64) + ((((int64_t)v12 - 1) & (int32_t)a2) << 2));
        if (v13 == -1) goto continue_140cef805;
        v14 = (void *)v11->f0x0_64;
        v15 = v13;
        do {
            v16 = v14 + (int64_t)v15 * 12;
            if (*(uint32_u *)v16 == a2) {
                return 1;
            }
            v17 = *(uint32_u *)(v16 + 4);
            v15 = v17;
        } while (v15 != -1);
    continue_140cef805:
        v18 = v8 + 1;
        v7 = v7 + 8;
        v8 = v18;
    } while (v8 < (int32_t)a1->f0xf8_32);
    return 0;
}
