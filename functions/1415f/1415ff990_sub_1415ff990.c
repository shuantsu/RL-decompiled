/* sub_1415ff990 @ 0x1415ff990
 * 387 bytes, 21 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ffa6f sub_141613380
 *   0x1415ffa7a sub_14165b0e0
 *   0x1415ffa8e sub_1413c5580
 *   0x1415ffab9 sub_1415fe2e0
 *   0x1415ffae3 sub_141379fa0
 *   0x1415ffb02 sub_1415fe2e0
 *   0x1415ffb0c sub_141379dd0
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a5cc8 g_1423a5cc8 read|addr|indexed 8
 *   0x1423a5d48 g_1423a5d48 read|addr|indexed 8
 * interface:
 *   signature: void sub_1415ff990(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415fde60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1415ff990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ff990_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff990_0) == 48, "");

struct s_1415ff990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff990_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ff990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff990_33) == 28, "");

struct s_1415ff990_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff990_34) == 36, "");

// 0x1415ff990 sub_1415ff990 (387 bytes)
// likely: that there is no result (heuristic)
void sub_1415ff990(struct s_1415ff990_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v3, v8, v10, v15;
    void *v2, *v4, *v9, *v11;
    uint8_t v5, v6, v12, v13;
    struct s_1415ff990_34 *v7, *v14;
    struct s_141613380_2 *v16;
    struct s_1415ff990_33 *v17;
    uint32_t v18;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = *(uint64_u *)g_1423a5cc8;
    v2 = *(ptr_u *)*(uint64_u *)a4;
    v3 = 0;
    while (v1 != 0) {
        v4 = v2;
        do {
            v5 = *(uint8_t *)v4;
            v6 = *(uint8_t *)(v4 + (v1 - (uint64_t)v2));
            if (v5 != v6) break;
            v4 = v4 + 1;
        } while (v6 != 0);
        if (v5 == v6) {
            v7 = *(ptr_u *)a3;
            sub_1415fe2e0(a1, v7->f0x0_64, v7->f0x20_32);
            return;
        }
        v3 = (uint32_t)v3 + 1;
        v1 = *(uint64_u *)(g_1423a5cc8 + (v3 << 3));
    }
    v8 = *(uint64_u *)g_1423a5d48;
    v9 = *(ptr_u *)*(uint64_u *)a4;
    v10 = 0;
    while (v8 != 0) {
        v11 = v9;
        do {
            v12 = *(uint8_t *)v11;
            v13 = *(uint8_t *)(v11 + (v8 - (uint64_t)v9));
            if (v12 != v13) break;
            v11 = v11 + 1;
        } while (v13 != 0);
        if (v12 != v13) goto continue_1415ffa47;
        v14 = *(ptr_u *)a3;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        sub_141379fa0(&local_38, v14->f0x0_64, v14->f0x20_32);
        v15 = local_30;
        if (v15 <= 0xffffffff) {
            sub_1415fe2e0(a1, local_38, (uint32_t)v15);
        }
        sub_141379dd0(&local_38);
        return;
    continue_1415ffa47:
        v10 = (uint32_t)v10 + 1;
        v8 = *(uint64_u *)(g_1423a5d48 + (v10 << 3));
    }
    v16 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165b0e0(v16, sub_141613380(&local_38, 1508, v16));
    v17 = (struct s_1415ff990_33 *)local_30;
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 != 1) {
        return;
    }
    sub_1413c5580(v17);
    return;
}
