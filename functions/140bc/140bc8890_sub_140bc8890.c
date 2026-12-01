/* sub_140bc8890 @ 0x140bc8890
 * 280 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc88d8 sub_140bc1ed0
 *   0x140bc8901 sub_140307700
 *   0x140bc893b sub_140bc8a90
 *   0x140bc8946 sub_140bcb440
 *   0x140bc8955 sub_140307700
 *   0x140bc8982 sub_140bc8a90
 *   0x140bc898d sub_140bcb440
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: void sub_140bc8890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc8890_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bc8890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8890_0) == 104, "");

struct s_140bc8890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc8890_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8890_32) == 104, "");

struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc8890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc8a90_0 * */
    uint8_t _pad_0x68[120];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8890_33) == 228, "");

struct s_140bc8a90_0; /* likely: accessed elsewhere (types.h) */

struct s_140bcb440_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc8890 sub_140bc8890 (280 bytes)
// likely: that there is no result (heuristic)
void sub_140bc8890(struct s_140bc8890_0 *a1, uint64_t a2)
{
    uint64_t v1;
    bool v2;
    struct s_140bc8890_32 *v3;
    struct s_140bc8890_33 *v4;
    void *v5;
    struct s_140bc8a90_0 *v6;
    struct s_140bc8a90_0 *v7;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x60_64;
    v2 = v1 == 0;
    if (v2) {
        return;
    }
    v3 = *(ptr_u *)&g_14250aa58;
    if (v3 != NULL) {
        v4 = (struct s_140bc8890_33 *)v3->f0x60_64;
    } else {
        if (*(uint32_u *)&g_1423b8e64 != (uint32_t)(uint64_t)v3) {
            return;
        }
        sub_140bc1ed0(&shadow_0, *(uint64_u *)&g_1424fb810);
        v4 = (struct s_140bc8890_33 *)shadow_0;
    }
    if (v4 == NULL || v2) {
        return;
    }
    v5 = (void *)v4 + 104;
    v6 = (struct s_140bc8a90_0 *)sub_140307700(v5, v1);
    if (v6 == NULL) {
        return;
    }
    if (a2 != 0) {
        v7 = (struct s_140bc8a90_0 *)sub_140307700(v5, a2);
        if (v7 != NULL) {
            local_20 = (uint64_t)v4 + 200;
            local_18 = v4->f0xe0_32;
            local_10 = (uint64_t)v4;
            sub_140bc8a90(v6, v7, &local_20);
            sub_140bcb440(local_10);
        }
    } else {
        local_38 = (uint64_t)v4 + 200;
        local_30 = v4->f0xe0_32;
        local_28 = (uint64_t)v4;
        sub_140bc8a90(v6, v4->f0x60_64, &local_38);
        sub_140bcb440(local_28);
    }
    return;
}
