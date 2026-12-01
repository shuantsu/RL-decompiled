/* sub_141505150 @ 0x141505150
 * 541 bytes, 26 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141505179 (indirect)
 *   0x14150518c (indirect)
 *   0x1415051bb sub_1414e0020
 *   0x1415051c8 sub_1414d64f0
 *   0x14150520d sub_1414d64f0
 *   0x141505227 sub_1414e77a0
 *   0x14150523e sub_1414e77a0
 *   0x141505252 (indirect)
 *   0x14150525e sub_1414d8df0
 *   0x14150527b sub_1414e77a0
 *   0x1415052b5 sub_1414e77a0
 *   0x141505328 sub_141533860
 *   0x141505339 sub_1414e77a0
 *   0x141505357 sub_1413c5580
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141505150(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_141505150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141505150_37 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141505150_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505150_0) == 64, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141505150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141505150_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505150_32) == 240, "");

struct s_141505150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141505150_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505150_33) == 48, "");

struct s_141505150_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141505150_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505150_34) == 32, "");

struct s_141505150_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_141505150_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505150_35) == 320, "");

struct s_141505150_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505150_36) == 28, "");

struct s_141505150_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_141505150_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505150_37) == 16, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

// 0x141505150 sub_141505150 (541 bytes)
// likely: that there is no result (heuristic)
void sub_141505150(struct s_141505150_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    struct s_141505150_32 *v5, *v12;
    struct s_141505150_36 *v6, *v11, *v16;
    uint64_t v7;
    uint32_t v8, v13, v17;
    struct s_141505150_37 *v9, *v15;
    struct s_141505150_35 *v10;
    struct s_141533860_0 *v14;
    uint8_t local_68;
    uint64_t local_60;
    uint8_t local_48;
    uint8_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 8) {
            v2 = (void *)a1->f0x10_64;
            if ((uint8_t)VCALL(v2, 16)(v2) /* likely */ == 0) {
                v3 = (void *)a1->f0x10_64;
                v4 = (void *)(v3 == NULL ? 0 : (uint64_t)v3 - 32);
                if ((int32_t)a1->f0x38_32 < 1) {
                    v5 = (struct s_141505150_32 *)a1->f0x30_64;
                    local_68 = 5;
                    v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0xe8_64 + 40) + 24) + 312);
                    local_60 = (uint64_t)v6;
                    v6->f0x18_32 = v6->f0x18_32 + 1;
                    v7 = (uint64_t)&local_68;
                    v8 = 2;
                } else {
                    v7 = sub_1414d64f0(&local_28, sub_1414e0020(a1, 0));
                    v8 = 1;
                }
                sub_1414d64f0(&local_48, v7);
                if (((uint8_t)v8 & 2) != 0) {
                    v8 = v8 & 0xfffffffd;
                    if (local_68 >= 5) {
                        sub_1414e77a0(&local_68);
                    }
                }
                if (((uint8_t)v8 & 1) != 0) {
                    if (local_28 >= 5) {
                        sub_1414e77a0(&local_28);
                    }
                }
                VCALL(v4, 3)(v4, a1->f0x30_64, &local_48) /* likely */;
                sub_1414d8df0(a1->f0x8_64, &local_48);
                if (local_48 < 5) {
                    return;
                }
                sub_1414e77a0(&local_48);
                return;
            }
        }
    }
    if (a1->f0x38_32 == 0) {
        v9 = (struct s_141505150_37 *)a1->f0x8_64;
        v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24);
        if (v9->f0x0_8 >= 5) {
            sub_1414e77a0(v9);
        }
        v9->f0x0_8 = 5;
        v11 = (struct s_141505150_36 *)v10->f0x138_64;
        v9->f0x8_64 = (uint64_t)v11;
        v11->f0x18_32 = v11->f0x18_32 + 1;
        return;
    }
    v12 = (struct s_141505150_32 *)a1->f0x30_64;
    v13 = a1->f0x3c_32;
    if (v13 > (v12->f0x30_32 << 5) - 32 + (uint32_t)((v12->f0x8_64 - v12->f0x10_64) >> 5)) {
        v14 = NULL;
    } else {
        v14 = (struct s_141533860_0 *)(((uint64_t)(v13 & 0x1f) << 5) + *(uint64_u *)(v12->f0x28_64 + ((uint64_t)v13 >> 5 << 3)));
    }
    sub_141533860(v14, shadow_0, v12, 0xffffffff, 0);
    v15 = (struct s_141505150_37 *)a1->f0x8_64;
    if (v15->f0x0_8 >= 5) {
        sub_1414e77a0(v15);
    }
    v16 = *(ptr_u *)shadow_0;
    v15->f0x0_8 = 5;
    v15->f0x8_64 = (uint64_t)v16;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17;
    if (v17 != 0) {
        return;
    }
    sub_1413c5580(v16);
    return;
}
