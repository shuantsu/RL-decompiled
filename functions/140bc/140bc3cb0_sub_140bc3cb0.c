/* sub_140bc3cb0 @ 0x140bc3cb0
 * 204 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc3cd4 sub_1403973a0
 *   0x140bc3d15 sub_1403963c0
 *   0x140bc3d53 sub_140bc30b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d6eab8 u"ORS List"
 *   0x141d6ead0 u"Uninitialized"
 * globals:
 *   0x141d6fae8 g_141d6fae8 stored
 *   0x1423c17a8 g_1423c17a8 read|write|stored 4
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: i32@rax sub_140bc3cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc3cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc30b0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc3cb0_32) == 104, "");

struct s_140bc30b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140bc3cb0 sub_140bc3cb0 (204 bytes)
// likely: the result (heuristic)
int32_t sub_140bc3cb0(uint64_t a1, struct s_1403963c0_0 *a2)
{
    uint32_t v1;
    struct s_140bc3cb0_32 *v2;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    if ((uint32_t)sub_1403973a0(&shadow_0, u"ORS List", 1) /* likely */ == 0) {
        return 0;
    }
    local_48 = (uint64_t)&g_1423c17a8;
    v1 = *(uint32_u *)&g_1423c17a8;
    local_40 = v1;
    *(uint32_u *)&g_1423c17a8 = 0;
    v2 = *(ptr_u *)&g_14250aa58;
    if (v2 != NULL) {
        local_30 = 1;
        local_28 = 1;
        local_38 = (uint64_t)&g_141d6fae8;
        local_20 = 0;
        local_1c = 2;
        local_18 = (uint64_t)a2;
        sub_140bc30b0(&local_38, v2->f0x60_64);
    } else {
        sub_1403963c0(a2, u"Uninitialized") /* likely */;
    }
    *(uint32_u *)&g_1423c17a8 = v1;
    return 1;
}
