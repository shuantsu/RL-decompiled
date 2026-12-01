/* sub_1403a9c70 @ 0x1403a9c70
 * 368 bytes, 18 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba940, unwind sub_1419ba970
 * calls:
 *   0x1403a9c92 sub_1403a9ae0
 *   0x1403a9cdd sub_1403adf90
 *   0x1403a9d06 sub_1403c4d90
 *   0x1403a9d28 sub_1403ab3f0
 *   0x1403a9d53 sub_1403c4d90
 *   0x1403a9d7a sub_1403963c0
 *   0x1403a9d93 sub_140324820
 *   0x1403a9da9 sub_140324820
 *   0x1403a9dc3 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b6d680 u"Failed to find function %s in %s (State=%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_1403a9c70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a9c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1403a9c70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9c70_0) == 40, "");

struct s_1403a9c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403a9c70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9c70_32) == 88, "");

struct s_1403a9c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9c70_33) == 80, "");

struct s_1403a9c70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9c70_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a9c70 sub_1403a9c70 (368 bytes)
// likely: the result (heuristic)
uint64_t sub_1403a9c70(struct s_1403a9c70_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v7, v8, v9, v10;
    struct s_1403a9c70_32 *v2;
    struct s_1403a9c70_33 *v4;
    struct s_1403a9c70_34 *v6;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    *(uint32_u *)shadow_3 = 0;
    v1 = sub_1403a9ae0(a1, a2, a3);
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct s_1403a9c70_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1403a9c70_33 *)v2->f0x50_64;
        if (v4 == NULL) {
            v3 = 0;
        } else if (v4->f0x38_32 == -1) {
            sub_1403adf90(shadow_3, u"<uninitialized>", 0, 1, 1);
            v3 = *(uint64_u *)shadow_3;
        } else {
            v3 = v4->f0x48_64;
        }
    }
    local_68 = v3;
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)shadow_3 = 8;
    sub_1403c4d90(&local_68, &local_50);
    v5 = *(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0;
    v6 = (struct s_1403a9c70_34 *)sub_1403ab3f0(a1, &local_40, 0);
    if (v6->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v6->f0x0_64;
    }
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)shadow_3 = 24;
    sub_1403c4d90(&shadow_1, &local_60);
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to find function %s in %s (State=%s)", *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0, v7, v5) /* likely */;
    *(uint32_u *)shadow_3 = 8;
    *(uint64_u *)local_58 = 0;
    v8 = local_60;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_60 = 0;
    }
    local_38 = 0;
    v9 = local_40;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_40 = 0;
    }
    *(uint32_u *)shadow_3 = 0;
    *(uint64_u *)local_48 = 0;
    v10 = local_50;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return v1;
}
