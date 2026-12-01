/* sub_140f2b730 @ 0x140f2b730
 * 357 bytes, 6 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2b74d class_141edb440::vf5_off1384
 *   0x140f2b793 sub_1403a9c70
 *   0x140f2b7a9 (indirect)
 *   0x140f2b7be sub_140efd060
 *   0x140f2b7d4 sub_140388610
 *   0x140f2b802 sub_140388610
 *   0x140f2b82a sub_140386d40
 *   0x140f2b865 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517108 g_142517108 read 8
 *   0x1425172f8 g_1425172f8 read 8
 * interface:
 *   signature: void sub_140f2b730(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f2b730_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f2b730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* struct s_140f2b730_33 * */
    uint8_t _pad_0x198[1244];
    uint32_t f0x674_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b730_0) == 1656, "");

struct s_140388610_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2b730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b730_32) == 12, "");

struct s_140386d40_1; /* likely: accessed elsewhere (types.h) */

struct s_140f2b730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b730_33) == 168, "");

// 0x140f2b730 sub_140f2b730 (357 bytes)
// likely: that there is no result (heuristic)
void sub_140f2b730(struct s_140f2b730_0 *a1, uint128_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;
    struct s_140388610_0 *v6;
    struct s_140f2b730_32 *v7;
    uint32_t v8, v10;
    struct s_140f2b730_33 *v9;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[12];
    uint8_t local_30[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    class_141edb440__vf5_off1384(a1, a2);
    v1 = (void *)a1 - 1384;
    if (a1->f0x190_64 == 0) {
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 536);
        ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_142517108, 0), 0, 0) /* likely */; return;
    }
    v3 = *(ptr_u *)v1;
    v4 = *(uint64_u *)&g_1425172f8;
    shadow_0 = a2;
    shadow_2 = 0;
    v5 = *(uint64_u *)(v3 + 536);
    ((fn_t)v5)(v1, sub_1403a9c70(v1, v4, 0), &shadow_2, 0) /* likely */;
    if (shadow_2 == 0) {
        v6 = (void *)a1 + 148;
    } else {
        v6 = (struct s_140388610_0 *)sub_140efd060(v1, local_3c);
    }
    v7 = (struct s_140f2b730_32 *)sub_140388610(v6, local_30);
    v8 = a1->f0x674_32;
    local_58 = v7->f0x0_64;
    local_50 = v7->f0x8_32;
    sub_140386d40(&local_48, sub_140388610((void *)a1 + 148, local_30), &local_58, &shadow_0, v8, 0);
    v9 = (struct s_140f2b730_33 *)a1->f0x190_64;
    v10 = local_40;
    v9->f0x9c_64 = local_48;
    v9->f0xa4_32 = v10;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 536);
    ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_142517108, 0), 0, 0) /* likely */; return;
}
