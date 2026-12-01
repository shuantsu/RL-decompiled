/* sub_140d4edf0 @ 0x140d4edf0
 * 149 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4ee01 sub_140d438d0
 *   0x140d4ee2c sub_140396550
 *   0x140d4ee43 sub_140324820
 *   0x140d4ee69 sub_140467610
 *   0x140d4ee7a sub_140c46840
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1ae30 u"Steam Servers Disconnected: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e1ad58 slot 7, class_141e1b1e8 slot 7
 * vtable slots:
 *   slot 7 of 0x141e1ad58 vtable_141e1ad58 [code]
 *   slot 7 of 0x141e1b1e8 vtable_141e1b1e8 [code]
 * interface:
 *   signature: void sub_140d4edf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d4edf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140d4edf0_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4edf0_0) == 28, "");

struct s_140d4edf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4edf0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4edf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[625];
    uint8_t f0x271_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4edf0_33) == 626, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4edf0 sub_140d4edf0 (149 bytes)
// likely: that there is no result (heuristic)
void sub_140d4edf0(struct s_140d4edf0_0 *a1)
{
    struct s_140d4edf0_32 *v1;
    uint64_t v2, v3;
    struct s_140467610_0 *v4;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140d4edf0_32 *)sub_140d438d0(&local_18, a1->f0x18_32);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam Servers Disconnected: %s", v2) /* likely */;
    local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    shadow_0 = 4;
    *(uint8_t *)(a1->f0x10_64 + 625) = 4;
    v4 = (struct s_140467610_0 *)sub_140467610(&local_18, a1->f0x10_64 + 1424);
    sub_140c46840(a1->f0x10_64, v4, &shadow_0) /* likely */;
    return;
}
