/* sub_1413c8130 @ 0x1413c8130
 * 299 bytes, 7 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c814a sub_1413797e0
 *   0x1413c819e sub_1413c5b40
 *   0x1413c81b4 sub_14135f680
 *   0x1413c81db (indirect)
 *   0x1413c8205 sub_141374390
 *   0x1413c8227 sub_141374610
 *   0x1413c823e sub_1413c5e50
 *   0x1413c8246 sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142010648 g_142010648 stored
 *   0x14251f348 g_14251f348 read 8
 *   0x142530640 g_142530640 arg
 * interface:
 *   signature: void sub_1413c8130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c8130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3839 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8130_32) == 16, "");

struct class_142010648; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_32, f0x1c_8, f0x20_32 */

// 0x1413c8130 sub_1413c8130 (299 bytes)
// likely: that there is no result (heuristic)
void sub_1413c8130(void *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3, *v6;
    uint32_t v4;
    struct s_1413c8130_32 *v5;
    struct class_142010648 *v7;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = sub_1413797e0(a1, 0x400000);
    v2 = (uint64_t)a1 & 0xfffffffffffff000;
    local_18 = v2;
    v3 = *(ptr_u *)(v2 + 32);
    v4 = (int64_t)((uint64_t)a1 - v2 - 56) / 56;
    local_10 = v4;
    v5 = (struct s_1413c8130_32 *)sub_1413c5b40(*(uint64_u *)(v3 + ((uint64_t)v4 << 3) + 40) + 64, 7);
    if (v5 == NULL) {
        v6 = *(ptr_u *)&g_14251f348;
        shadow_0 = 2;
        v7 = (struct class_142010648 *)VCALL(v6, 14)(v6, a1, 40, &shadow_0) /* likely */;
        if (v7 != NULL) {
            v7->vt = (void *)&g_141dfa7f0;
            v7->f0x8_32 = 1;
            v7->vt = (void *)&g_142010648;
            sub_141374390((void *)v7 + 16);
            v7->f0x18_32 = 0;
            v7->f0x1c_8 = 0;
            v7->f0x20_32 = 0;
        }
    } else {
        v7 = (struct class_142010648 *)v5->f0x8_64;
        if (v7 != NULL) {
            sub_14135f680(v7);
        }
    }
    sub_141374610((void *)v7 + 16, a2);
    v7->f0x20_32 = v7->f0x20_32 | 1;
    sub_1413c5e50(v1 + 64, &g_142530640, v7);
    sub_14135f700(v7);
    return;
}
