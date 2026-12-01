/* sub_140e0a520 @ 0x140e0a520
 * 386 bytes, 15 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0a579 sub_141389a70
 *   0x140e0a5b3 (indirect)
 *   0x140e0a5fc sub_141386b30
 *   0x140e0a624 (indirect)
 *   0x140e0a630 sub_14135f700
 *   0x140e0a64b (indirect)
 *   0x140e0a666 (indirect)
 *   0x140e0a686 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4f178 "flash.utils.getDefinitionByName"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141e7b898 g_141e7b898 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140e0a520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e09bc0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140e0a520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e0a520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0a520_0) == 104, "");

struct s_140e0a520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386b30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0a520_32) == 72, "");

struct s_141386b30_0; /* likely: accessed elsewhere (types.h) */

struct class_141e7b898; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x140e0a520 sub_140e0a520 (386 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140e0a520(struct s_140e0a520_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140e0a520_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    void *v5, *v7, *v8, *v9, *v10;
    struct class_141e7b898 *v6;
    uint32_t local_b8;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[4];
    uint64_t local_58;
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_30[4];
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0;
    *(uint32_u *)local_30 = 6;
    local_28 = a2;
    local_98 = 0;
    local_90 = 0;
    v1 = (struct s_140e0a520_32 *)a1->f0x60_64;
    local_b8 = 1;
    sub_141389a70(v1->f0x40_64, "flash.utils.getDefinitionByName", local_a8, local_48) /* likely */;
    v2 = local_90;
    v3 = v2 & 0x8f;
    if (v3 != 8) {
        if (v3 - 9 > 1) {
            v4 = v2;
            goto L_b10;
        }
    }
    local_68 = 0;
    *(uint32_u *)local_60 = 0;
    v5 = *(ptr_u *)&g_14251f348;
    v6 = (struct class_141e7b898 *)VCALL(v5, 10)(v5, 24, 0) /* likely */;
    shadow_0 = (uint64_t)v6;
    if (v6 != NULL) {
        v6->vt = (void *)&g_141dfa7f0;
        v6->f0x8_32 = 1;
        v6->f0x10_64 = (uint64_t)a1;
        v6->vt = (void *)&g_141e7b898;
    }
    shadow_0 = (uint64_t)v6;
    sub_141386b30(*(uint64_u *)(a1->f0x60_64 + 64), local_78, v6, 0) /* likely */;
    v7 = (void *)local_98;
    VCALL(v7, 5)(v7, local_88, a3, local_78, (uint8_t)(local_90 & 0x8f) == 10) /* likely */;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    if ((*(uint8_t *)local_60 & 0x40) != 0) {
        v8 = (void *)local_68;
        VCALL(v8, 2)(v8, local_78, local_58) /* likely */;
    }
    v4 = local_90;
L_b10:
    if ((v4 & 0x40) != 0) {
        v9 = (void *)local_98;
        VCALL(v9, 2)(v9, local_a8, local_88) /* likely */;
        local_98 = 0;
    }
    local_90 = 0;
    if ((*(uint8_t *)local_30 & 0x40) != 0) {
        v10 = (void *)local_38;
        VCALL(v10, 2)(v10, local_48, local_28) /* likely */;
    }
    return;
}
