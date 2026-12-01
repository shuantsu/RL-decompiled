/* sub_14046eb50 @ 0x14046eb50
 * 139 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046eb98 sub_140324c10
 *   0x14046ebb6 memcpy (import)
 *   0x14046ebc6 sub_1404673a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14046eb50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14046eb50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14046eb50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046eb50_2) == 12, "");

struct s_14046eb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1404673a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046eb50_0) == 104, "");

struct s_1404673a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14046eb50 sub_14046eb50 (139 bytes)
// likely: that there is no result (heuristic)
void sub_14046eb50(struct s_14046eb50_0 *a1, uint64_t a2, struct s_14046eb50_2 *a3)
{
    struct s_1404673a0_0 *v1;
    int32_t v2, v3;
    uint64_t v4;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1404673a0_0 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    shadow_0 = (uint64_t)&local_18;
    v2 = a3->f0x8_32;
    local_18 = 0;
    local_10 = v2;
    local_c = v2;
    if (v2 < 1) {
        v3 = v2;
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_18 = v4;
        v3 = local_10;
    }
    if (v3 != 0) {
        memcpy(v4, a3->f0x0_64, (int64_t)v3 << 1) /* likely */;
    }
    sub_1404673a0(v1, a2, &local_18);
    return;
}
