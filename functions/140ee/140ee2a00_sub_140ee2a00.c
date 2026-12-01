/* sub_140ee2a00 @ 0x140ee2a00
 * 347 bytes, 5 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee2a22 sub_1403ada40
 *   0x140ee2a4e sub_1403b9410
 *   0x140ee2a7b sub_1403a9c70
 *   0x140ee2a8e (indirect)
 *   0x140ee2ab5 sub_1403a9c70
 *   0x140ee2acb (indirect)
 *   0x140ee2ae4 sub_1402d7bd0
 *   0x140ee2b06 sub_140324c10
 *   0x140ee2b3c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1425164b8 g_1425164b8 read 8
 *   0x142516b28 g_142516b28 read 8
 *   0x142517620 g_142517620 read 8
 * interface:
 *   signature: i64@rax sub_140ee2a00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee2a00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee2a00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2a00_0) == 116, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140ee2a00_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2a00_16) == 100, "");

// 0x140ee2a00 sub_140ee2a00 (347 bytes)
// likely: the result (heuristic)
struct s_140ee2a00_16 *sub_140ee2a00(struct s_140ee2a00_0 *a1, struct s_1403b9410_0 *a2, uint32_t a3)
{
    struct s_1403b9410_1 *v1;
    struct s_140ee2a00_16 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v10, v11;
    int32_t v7, v8, v9;
    void *v12;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = 0;
    v1 = (struct s_1403b9410_1 *)sub_1403ada40();
    v2 = (struct s_140ee2a00_16 *)sub_1403b9410(a2, v1, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    a1->f0x70_32 = a1->f0x70_32 + 1;
    v3 = a1->f0x70_32;
    shadow_0 = (uint64_t)a1;
    v2->f0x60_32 = v3;
    v4 = *(uint64_u *)(v2->f0x0_64 + 536);
    ((fn_t)v4)(v2, sub_1403a9c70(v2, *(uint64_u *)&g_1425164b8, 0), &shadow_0, 0) /* likely */;
    v5 = *(uint64_u *)&g_142517620;
    shadow_2 = a3 != 0;
    v6 = *(uint64_u *)(v2->f0x0_64 + 536);
    ((fn_t)v6)(v2, sub_1403a9c70(v2, v5, 0), &shadow_2, 0) /* likely */;
    v7 = a1->f0x68_32;
    v8 = a1->f0x6c_32;
    v9 = v7 + 1;
    a1->f0x68_32 = v9;
    if (v9 > v8) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 8);
        a1->f0x6c_32 = v10;
        v11 = a1->f0x60_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a1->f0x60_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    }
    v12 = (void *)a1->f0x60_64;
    local_28 = (uint64_t)a1;
    local_20 = (uint64_t)v2;
    *(ptr_u *)(v12 + ((int64_t)v7 << 3)) = v2;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_142516b28, (void *)a1 + 120, &local_28, 0) /* likely */;
    return v2;
}
