/* sub_140b8c2f0 @ 0x140b8c2f0
 * 247 bytes, 13 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8c342 sub_140324c10
 *   0x140b8c35f sub_1402d7bd0
 *   0x140b8c37f sub_140324c10
 *   0x140b8c3a4 sub_140b9bb90
 *   0x140b8c3cc sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b8c2f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d7c90_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140b8c2f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8c2f0_1) == 664, "");

struct s_140b8c2f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140b9bb90_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8c2f0_0) == 16, "");

struct s_140b9bb90_0; /* likely: accessed elsewhere (types.h) */

// 0x140b8c2f0 sub_140b8c2f0 (247 bytes)
// likely: that there is no result (heuristic)
void sub_140b8c2f0(struct s_140b8c2f0_0 *a1, struct s_140b8c2f0_1 *a2)
{
    uint32_t v1, v2, v3;
    int32_t v4, v6, v7, v11;
    uint64_t v5, v8, v9, v12;
    struct s_140b9bb90_0 *v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint16_t shadow_0_6; // in the caller's frame: entry sp + 14

    v1 = a2->f0x294_32;
    v2 = a2->f0x290_32;
    v3 = v1 * v2;
    a1->f0x8_32 = 0;
    v4 = v3 << 1;
    if (a1->f0xc_32 != (uint32_t)v4) {
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, v3 * 80, 8) /* likely */;
        }
    }
    v6 = a1->f0xc_32;
    v7 = a1->f0x8_32 + 1;
    a1->f0x8_32 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 40);
        a1->f0xc_32 = v8;
        v9 = a1->f0x0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 * 5) << 3, 8) /* likely */;
        }
    }
    v10 = (struct s_140b9bb90_0 *)a1->f0x0_64;
    shadow_0 = 0;
    shadow_0_4 = v2;
    shadow_0_6 = v1;
    sub_140b9bb90(v10, &shadow_0, a2, a1);
    v11 = a1->f0x8_32;
    if (a1->f0xc_32 != (uint32_t)v11) {
        a1->f0xc_32 = v11;
        v12 = a1->f0x0_64;
        if (v12 != 0 || v11 >= 1) {
            a1->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 * 40), 8) /* likely */;
        }
    }
    return;
}
