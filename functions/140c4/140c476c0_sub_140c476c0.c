/* sub_140c476c0 @ 0x140c476c0
 * 485 bytes, 20 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c476f3 sub_140c1a710
 *   0x140c47737 (indirect)
 *   0x140c47766 sub_140324c10
 *   0x140c47787 memcpy (import)
 *   0x140c47798 (indirect)
 *   0x140c477a2 sub_140c1dc90
 *   0x140c477b8 sub_140324820
 *   0x140c477ce sub_140324820
 *   0x140c477f9 sub_1403963c0
 *   0x140c47804 sub_140c2af90
 *   0x140c47817 sub_140324820
 *   0x140c47823 sub_14030ad50
 *   0x140c47841 sub_140303d60
 *   0x140c4785d sub_140c38300
 *   0x140c47870 sub_140324820
 *   0x140c4787c sub_14030ad50
 *   0x140c47887 sub_14030ad50
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d774d0 u"Content-Type"
 *   0x141d774f0 u"Impossible to decode image downloaded from = %s -- Unsupport..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140c476c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c2af90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140c1a710_2; /* likely: accessed elsewhere (types.h) */

struct s_140c476c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[88];
    uint64_t f0xc8_64; /* struct s_140c38300_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c476c0_0) == 208, "");

struct s_140c1dc90_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c38300_0; /* likely: accessed elsewhere (types.h) */

// 0x140c476c0 sub_140c476c0 (485 bytes)
// likely: that there is no result (heuristic)
void sub_140c476c0(struct s_140c476c0_0 *a1, struct s_140c1a710_2 *a2, void *a3, struct s_140303d60_1 *a4)
{
    int32_t v1, v6;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v11, v12, v13;
    struct s_140c38300_0 *v10;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    sub_140c1a710((void *)a1 + 104, &shadow_0, a2);
    v1 = shadow_0;
    if (v1 == -1) {
        sub_14030ad50(a4);
        return;
    }
    v2 = (int64_t)v1 * 96 + a1->f0x68_64;
    v3 = v2 == 0 ? 0 : v2 + 16;
    if (v3 == 0) {
        sub_14030ad50(a4);
        return;
    }
    local_78 = 0;
    local_70 = 0;
    VCALL(a3, 84)(a3, &local_78) /* likely */;
    v4 = *(uint64_u *)(*(uint64_u *)a3 + 624);
    local_68 = 0;
    *(uint32_u *)local_60 = 13;
    *(uint32_u *)&local_60[4] = 13;
    v5 = sub_140324c10(0, 26, 8) /* likely */;
    local_68 = v5;
    v6 = *(uint32_u *)local_60;
    if (v6 != 0) {
        memcpy(v5, u"Content-Type", (int64_t)v6 << 1) /* likely */;
    }
    v7 = sub_140c1dc90(a1, ((fn_t)v4)(a3, &local_58, &local_68) /* likely */);
    local_50 = 0;
    v8 = local_58;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v9 = local_68;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    if ((uint8_t)v7 != 0) {
        v10 = (struct s_140c38300_0 *)a1->f0xc8_64;
        local_48 = 0;
        local_40 = 0;
        sub_140303d60(&local_58, a4);
        sub_140c38300(v10, a2, (uint8_t)v7, &local_58, &local_78);
        local_70 = 0;
        v11 = local_78;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            local_78 = 0;
        }
        sub_14030ad50(a4);
        return;
    }
    if (*(uint32_u *)(v3 + 8) == 0) {
        v12 = (uint64_t)&g_141a682c0;
    } else {
        v12 = *(uint64_u *)v3;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Impossible to decode image downloaded from = %s -- Unsupported image type (not PNG/JPEG).", v12) /* likely */;
    sub_140c2af90(a1, a2);
    local_70 = 0;
    v13 = local_78;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_78 = 0;
    }
    sub_14030ad50(a4);
    return;
}
