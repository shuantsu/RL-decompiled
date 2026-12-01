/* sub_140bc8740 @ 0x140bc8740
 * 332 bytes, 21 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc879b sub_140bc1ed0
 *   0x140bc8829 sub_1402d7bd0
 *   0x140bc884f sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: void sub_140bc8740(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i8 a3@r9)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc8740_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bc8740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8740_0) == 104, "");

struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc8740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc8740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8740_32) == 104, "");

struct s_140bc8740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8740_33) == 248, "");

// 0x140bc8740 sub_140bc8740 (332 bytes)
// likely: that there is no result (heuristic)
void sub_140bc8740(struct s_140bc8740_0 *a1, uint64_t a2, float a3, uint8_t a4)
{
    uint64_t v1, v6, v12, v14;
    struct s_140bbf6e0_2 *v2;
    struct s_140bc8740_33 *v3;
    struct s_140bc8740_32 *v4;
    void *v5, *v7;
    int32_t v8, v9, v10, v11;
    uint128_t v13;
    uint8_t local_28[16];
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x60_64;
    *(uint64_u *)&local_28[8] = a2;
    v2 = *(ptr_u *)&g_1424fb810;
    *(float_u *)local_18 = a3;
    *(uint64_u *)local_28 = v1;
    *(uint32_u *)&local_18[4] = 0;
    *(uint8_t *)&local_18[8] = a4 & 1;
    *(uint8_t *)&local_18[9] = 1;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14250aa58;
        if (v4 != NULL) {
            v3 = (struct s_140bc8740_33 *)v4->f0x60_64;
        } else if (*(uint32_u *)&g_1423b8e64 != (uint32_t)(uint64_t)v4) {
            v3 = NULL;
        } else {
            sub_140bc1ed0(&shadow_0, v2);
            v3 = (struct s_140bc8740_33 *)shadow_0;
        }
    }
    if (v3 == NULL || v1 == 0 || a2 == 0) {
        return;
    }
    v5 = (void *)v3->f0xe8_64;
    v6 = ((int64_t)(int32_t)v3->f0xf0_32 << 5) + (uint64_t)v5;
    while ((uint64_t)v5 != v6) {
        if (*(uint64_u *)v5 != v1) goto continue_140bc87ef;
        v7 = v5 + 8;
        if (*(uint64_u *)v7 == a2) {
            *(uint64_u *)v7 = 0;
            *(uint64_u *)v5 = 0;
            break;
        }
    continue_140bc87ef:
        v5 = v5 + 32;
    }
    v8 = v3->f0xf0_32;
    v9 = v3->f0xf4_32;
    v10 = v8 + 1;
    v3->f0xf0_32 = v10;
    if (v10 > v9) {
        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 32);
        v3->f0xf4_32 = v11;
        v12 = v3->f0xe8_64;
        if (v12 != 0 || v11 >= 1) {
            v3->f0xe8_64 = sub_140324c10(v12, (uint32_t)(v11 << 5), 8) /* likely */;
        }
    }
    v13 = *(uint128_u *)local_18;
    v14 = ((int64_t)v8 << 5) + v3->f0xe8_64;
    *(uint128_u *)v14 = *(uint128_u *)local_28;
    *(uint128_u *)(v14 + 16) = v13;
    return;
}
