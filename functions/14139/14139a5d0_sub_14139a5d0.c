/* sub_14139a5d0 @ 0x14139a5d0
 * 490 bytes, 21 blocks, 124 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14139a603 sub_1413b3f00
 *   0x14139a63b sub_14137f310
 *   0x14139a687 sub_1413b3f00
 *   0x14139a6bc sub_1413742b0
 *   0x14139a6c4 sub_14139d0b0
 *   0x14139a6d1 sub_1413b4bf0
 *   0x14139a6f4 sub_14137f310
 *   0x14139a715 sub_1413bcdd0
 *   0x14139a73b sub_1413bb550
 *   0x14139a75a sub_14139d100
 *   0x14139a770 sub_14137b5a0
 *   0x14139a795 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x14139a5d0: likely: the text leaves out a computation its likely facts hide: add at 0x14139a6e9 from and at 0x14139a6e2 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14139a715
 * strings:
 *   0x14200df08 "Don't know how to export Resource '%s'"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139a5d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139a5d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14139a5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14139a5d0_33 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_14139a5d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a5d0_0) == 1056, "");

struct s_14139a5d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a5d0_32) == 104, "");

struct s_14139a5d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a5d0_33) == 64, "");

struct s_1413b4bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14139a5d0 sub_14139a5d0 (490 bytes)
// likely: that there is no result (heuristic)
void sub_14139a5d0(struct s_14139a5d0_0 *a1)
{
    struct s_14139a5d0_32 *v1, *v9;
    int32_t v2, v10;
    uint32_t v3, v5, v6, v7, v11, v20;
    void *v4, *v12, *v18, *v19, *v21;
    uint64_t v8, v14;
    uint16_t v13;
    struct s_14139a5d0_33 *v15, *v16;
    struct s_14137b5a0_0 *v17;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_14139a5d0_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = *(uint8_t *)(v4 + (v3 + 1));
    v6 = *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    v7 = (v5 << 8) | v6;
    sub_14137f310();
    if (v7 == 0) {
        return;
    }
    v8 = v7;
    do {
        v9 = (struct s_14139a5d0_32 *)a1->f0x418_64;
        if (v9 == NULL) {
            v9 = (void *)a1 + 80;
        }
        v10 = v9->f0x50_32 - v9->f0x4c_32;
        v9->f0x29_8 = 0;
        if (v10 <= 1) {
            sub_1413b3f00(v9, 2);
        }
        v11 = v9->f0x4c_32;
        v12 = (void *)v9->f0x60_64;
        v13 = ((uint16_t)*(uint8_t *)(v12 + (v11 + 1)) << 8) | *(uint8_t *)(v12 + v11);
        v9->f0x4c_32 = v11 + 2;
        sub_1413742b0(&local_38, *(uint64_u *)(a1->f0x38_64 + 56));
        sub_1413b4bf0(sub_14139d0b0(a1), &local_38);
        v14 = (local_38 & 0xfffffffffffffffc) + 12;
        sub_14137f310();
        v15 = (struct s_14139a5d0_33 *)a1->f0x38_64;
        local_48 = 0;
        local_40 = 0;
        shadow_0 = v13;
        if ((uint8_t)sub_1413bcdd0(v15, &local_48, &shadow_0, v14) == 0) {
            sub_14139d100((void *)a1 + 32, "Don't know how to export Resource '%s'", (local_38 & 0xfffffffffffffffc) + 12) /* likely */;
        } else {
            v16 = (struct s_14139a5d0_33 *)a1->f0x38_64;
            shadow_2 = v13;
            sub_1413bb550(v16, &local_38, &shadow_2, &local_48);
        }
        if (local_48 == 0) {
            v17 = (struct s_14137b5a0_0 *)local_40;
            if (v17 != NULL) {
                sub_14137b5a0(v17);
            }
        }
        v18 = (void *)(local_38 & 0xfffffffffffffffc);
        v19 = v18 + 8;
        v20 = *(uint32_u *)v19;
        *(uint32_u *)v19 = v20 - 1;
        if (v20 == 1) {
            v21 = *(ptr_u *)&g_14251f348;
            VCALL(v21, 12)(v21, v18) /* likely */;
        }
        v8 = v8 - 1;
    } while (v8 != 0);
    return;
}
