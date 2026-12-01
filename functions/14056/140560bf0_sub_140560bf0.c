/* sub_140560bf0 @ 0x140560bf0
 * 375 bytes, 19 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140560c31 sub_14037a890
 *   0x140560c3e sub_140560d70
 *   0x140560c85 sub_14037a890
 *   0x140560c92 sub_140560d70
 *   0x140560cc1 sub_1403a3420
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140560bf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140560bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140560bf0_0) == 32, "");

struct s_140560bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140560bf0_32) == 144, "");

struct s_14037a890_0; /* likely: accessed elsewhere (types.h) */

struct s_140560bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140560bf0_33) == 148, "");

// 0x140560bf0 sub_140560bf0 (375 bytes)
// likely: the result (heuristic)
struct s_140560bf0_0 *sub_140560bf0(struct s_140560bf0_0 *a1, void *a2)
{
    struct s_140560bf0_32 *v1;
    struct s_140560bf0_33 *v2;
    uint64_t v3, v4, v5, v13;
    uint32_t v6, v8, v9, v10, v11, v14;
    void *v7;
    int32_t v12;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x1c_32 != 0) {
        v1 = *(ptr_u *)a2;
        if (v1 == NULL) {
            *(uint64_u *)local_18 = 0;
            *(uint64_u *)&local_18[8] = 0;
            shadow_0 = 0;
        } else {
            *(uint128_u *)local_18 = *(uint128_u *)((void *)v1 + 144);
            shadow_0 = v1->f0x88_64;
        }
        sub_140560d70(sub_14037a890(a1, local_18) /* likely */, &shadow_0);
        return a1;
    }
    if (a1->f0x18_32 == 0) {
        return a1;
    }
    shadow_0 = 0;
    sub_140560d70(sub_14037a890(a1, local_18) /* likely */, &shadow_0);
    v2 = (struct s_140560bf0_33 *)shadow_0;
    *(uint64_u *)a2 = 0;
    if (v2 == NULL) {
        return a1;
    }
    if (v2->f0x90_32 == 0) {
        v3 = 0;
        *(uint64_u *)a2 = v3;
        return a1;
    }
    v4 = sub_1403a3420(local_18, 16, 0);
    v5 = v2->f0x88_64;
    v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)v2 + 128 : 0) | v5) + ((((int64_t)(int32_t)v2->f0x90_32 - 1) & (int32_t)v4) << 2));
    if (v6 == -1) {
        v3 = 0;
        *(uint64_u *)a2 = v3;
        return a1;
    }
    v7 = (void *)v2->f0x48_64;
    v8 = *(uint32_u *)local_18;
    v9 = *(uint32_u *)&local_18[12];
    v10 = *(uint32_u *)&local_18[8];
    v11 = *(uint32_u *)&local_18[4];
    v12 = v6;
    for (;;) {
        v13 = ((int64_t)v12 << 5) + (uint64_t)v7;
        if (((v9 ^ *(uint32_u *)(v13 + 12)) | (v10 ^ *(uint32_u *)(v13 + 8)) | (v11 ^ *(uint32_u *)(v13 + 4)) | (v8 ^ *(uint32_u *)v13)) == 0) break;
        v14 = *(uint32_u *)(v13 + 24);
        if (v14 == -1) {
            v3 = 0;
            *(uint64_u *)a2 = v3;
            return a1;
        }
        v12 = v14;
    }
    if (v13 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)(v13 + 16);
    }
    *(uint64_u *)a2 = v3;
    return a1;
}
