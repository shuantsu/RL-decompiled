/* sub_140bb0890 @ 0x140bb0890
 * 333 bytes, 14 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb08b1 sub_140b67400
 *   0x140bb08dd (indirect)
 *   0x140bb0908 sub_140396550
 *   0x140bb091f sub_140324820
 *   0x140bb0938 sub_140324820
 *   0x140bb0958 class_141d66210::class_141d66210
 *   0x140bb098c class_141b5ee58::vf1
 *   0x140bb09a6 (indirect)
 *   0x140bb09c2 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d64d50 u"Send Reconnect Message to %s %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d66400 g_141d66400 stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140bb0890(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb0890_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4288];
    uint64_t f0x10c8_64; /* struct s_140bb0890_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0890_0) == 4304, "");

struct s_140bb0890_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0890_32) == 12, "");

struct s_140bb0890_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0890_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb0890_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0890_34) == 105, "");

// 0x140bb0890 sub_140bb0890 (333 bytes)
// likely: that there is no result (heuristic)
void sub_140bb0890(struct s_140bb0890_0 *a1)
{
    struct s_140bb0890_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    struct s_140bb0890_33 *v3;
    struct s_140bb0890_34 *v7, *v8;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_18;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140bb0890_32 *)sub_140b67400((void *)a1 + 320, &local_f8);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    v3 = (struct s_140bb0890_33 *)VCALL(a1, 79)(a1, &local_108, 1) /* likely */;
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Send Reconnect Message to %s %s", v4, v2) /* likely */;
    local_100 = 0;
    v5 = local_108;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_108 = 0;
    }
    local_f0 = 0;
    v6 = local_f8;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = (struct s_140bb0890_34 *)a1->f0x10c8_64;
    if (v7 != NULL && (v7->f0x68_8 & 2) == 0) {
        class_141d66210__ctor((struct class_141d66210 *)&local_e8, v7, 0);
        local_e8 = (uint64_t)&g_141d66400;
        local_18 = local_18 | 8;
        shadow_0 = 40;
        class_141b5ee58__vf1((struct class_141b5ee58 *)&local_e8, &shadow_0, 1);
        v8 = (struct s_140bb0890_34 *)a1->f0x10c8_64;
        VCALL(v8, 85)(v8, &local_e8, 1) /* likely */;
        local_50 = 0;
        v9 = local_58;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    return;
}
