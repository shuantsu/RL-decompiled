/* sub_14139a7c0 @ 0x14139a7c0
 * 757 bytes, 36 blocks, 200 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14139a7ed sub_1413741b0
 *   0x14139a7fd sub_1413b4bf0
 *   0x14139a82e sub_1413b3f00
 *   0x14139a84e sub_1413b3f00
 *   0x14139a8a3 sub_14137f310
 *   0x14139a8ab sub_14139c980
 *   0x14139a8cc sub_1413743d0
 *   0x14139a8e5 sub_1413741b0
 *   0x14139a901 sub_1413b3f00
 *   0x14139a931 sub_1413b4bf0
 *   0x14139a954 sub_14137f310
 *   0x14139a96b sub_1413b9a20
 *   0x14139a988 sub_14139ce20
 *   0x14139a99e sub_14137b5a0
 *   0x14139a9c2 (indirect)
 *   0x14139a9d5 sub_1413c1690
 *   0x14139aa05 sub_1413bd760
 *   0x14139aa67 sub_14139d2d0
 *   0x14139aaa3 (indirect)
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x14139a7c0: likely: the text leaves out a computation its likely facts hide: add at 0x14139a949 from and at 0x14139a942 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14139a96b
 * globals:
 *   0x14200d8d8 g_14200d8d8 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139a7c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139a7c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14139a7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14139a7c0_34 * */
    uint8_t _pad_0x40[952];
    uint64_t f0x3f8_64; /* pointer */
    uint64_t f0x400_64;
    uint64_t f0x408_64;
    uint8_t _pad_0x410[8];
    uint64_t f0x418_64; /* struct s_14139a7c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a7c0_0) == 1056, "");

struct s_14139a7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a7c0_32) == 104, "");

struct s_14139a7c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a7c0_33) == 40, "");

struct s_14139a7c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3758 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[200];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a7c0_34) == 236, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct class_14200d8d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x14139a7c0 sub_14139a7c0 (757 bytes)
// likely: that there is no result (heuristic)
void sub_14139a7c0(struct s_14139a7c0_0 *a1, void *a2)
{
    struct s_14139a7c0_32 *v1, *v2;
    int32_t v3, v4, v12;
    uint32_t v5, v7, v8, v9, v13, v21, v33;
    void *v6, *v14, *v19, *v20, *v22, *v30, *v31, *v32, *v34;
    struct s_14139a7c0_33 *v10;
    uint64_t v11, v16, v24, v26, v27, v28, v29;
    uint16_t v15;
    struct s_14139a7c0_34 *v17, *v23;
    struct s_14137b5a0_0 *v18;
    struct class_14200d8d8 *v25;
    uint32_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_14139a7c0_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    sub_1413741b0(&shadow_2);
    sub_1413b4bf0(v1, &shadow_2);
    if (*(uint32_u *)a2 == 71) {
        v2 = (struct s_14139a7c0_32 *)a1->f0x418_64;
        if (v2 == NULL) {
            v2 = (void *)a1 + 80;
        }
        v3 = v2->f0x50_32 - v2->f0x4c_32;
        v2->f0x29_8 = 0;
        if (v3 <= 1) {
            sub_1413b3f00(v2, 2);
        }
        v2->f0x4c_32 = v2->f0x4c_32 + 2;
    }
    v4 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v4 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v5 = v1->f0x4c_32;
    v6 = (void *)v1->f0x60_64;
    v7 = *(uint8_t *)(v6 + (v5 + 1));
    v8 = *(uint8_t *)(v6 + v5);
    v1->f0x4c_32 = v5 + 2;
    v9 = (v7 << 8) | v8;
    sub_14137f310();
    v10 = (struct s_14139a7c0_33 *)sub_14139c980(a1);
    v10->f0x20_32 = *(uint32_u *)(a1->f0x38_64 + 232);
    sub_1413743d0((void *)v10 + 24, &shadow_2);
    if (v9 != 0) {
        v11 = v9;
        do {
            sub_1413741b0(&shadow_1);
            v12 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v12 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v13 = v1->f0x4c_32;
            v14 = (void *)v1->f0x60_64;
            v15 = ((uint16_t)*(uint8_t *)(v14 + (v13 + 1)) << 8) | *(uint8_t *)(v14 + v13);
            v1->f0x4c_32 = v13 + 2;
            sub_1413b4bf0(v1, &shadow_1);
            v16 = (shadow_1 & 0xfffffffffffffffc) + 12;
            sub_14137f310();
            v17 = (struct s_14139a7c0_34 *)a1->f0x38_64;
            shadow_0 = v15;
            sub_1413b9a20(v17, &local_48, &shadow_0, v16);
            sub_14139ce20(v10, (shadow_1 & 0xfffffffffffffffc) + 12, v15, *(uint32_u *)local_40);
            if (local_48 == 0) {
                v18 = *(ptr_u *)local_40;
                if (v18 != NULL) {
                    sub_14137b5a0(v18);
                }
            }
            v19 = (void *)(shadow_1 & 0xfffffffffffffffc);
            v20 = v19 + 8;
            v21 = *(uint32_u *)v20;
            *(uint32_u *)v20 = v21 - 1;
            if (v21 == 1) {
                v22 = *(ptr_u *)&g_14251f348;
                VCALL(v22, 12)(v22, v19) /* likely */;
            }
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    sub_1413c1690(a1, v10);
    v23 = (struct s_14139a7c0_34 *)a1->f0x38_64;
    v24 = v23->f0x18_64;
    if (v24 < 16) {
        v25 = (struct class_14200d8d8 *)sub_1413bd760((void *)v23 + 16, 16);
    } else {
        v25 = (struct class_14200d8d8 *)v23->f0x10_64;
        v23->f0x10_64 = (uint64_t)v25 + 16;
        v23->f0x18_64 = v24 - 16;
    }
    if (v25 != NULL) {
        v25->f0x8_32 = 0;
        v25->vt = (void *)&g_14200d8d8;
    }
    v25->f0x8_32 = v10->f0x24_32;
    v26 = a1->f0x400_64 + 1;
    if (v26 >= a1->f0x400_64) {
        if (v26 > a1->f0x408_64) {
            v27 = (v26 >> 2) + v26;
            sub_14139d2d0((void *)a1 + 1016, __noarg, v27);
        }
    } else if (v26 < a1->f0x408_64 >> 1) {
        v28 = v26;
        sub_14139d2d0((void *)a1 + 1016, __noarg, v28);
    }
    v29 = a1->f0x3f8_64 - 8;
    a1->f0x400_64 = v26;
    v30 = (void *)(v29 + (v26 << 3));
    if (v30 != NULL) {
        *(ptr_u *)v30 = v25;
    }
    v31 = (void *)(shadow_2 & 0xfffffffffffffffc);
    v32 = v31 + 8;
    v33 = *(uint32_u *)v32;
    *(uint32_u *)v32 = v33 - 1;
    if (v33 == 1) {
        v34 = *(ptr_u *)&g_14251f348;
        VCALL(v34, 12)(v34, v31) /* likely */;
    }
    return;
}
