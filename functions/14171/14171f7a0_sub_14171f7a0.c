/* sub_14171f7a0 @ 0x14171f7a0
 * 361 bytes, 17 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171f7d8 sub_14171cd30
 *   0x14171f7f7 sub_1417117f0
 *   0x14171f839 sub_1417117f0
 *   0x14171f856 sub_1417117f0
 *   0x14171f871 sub_1417117f0
 *   0x14171f892 sub_14171d210
 *   0x14171f8a8 sub_14171e140
 *   0x14171f8c2 sub_14171e0a0
 *   0x14171f8d6 sub_14171e2d0
 *   0x14171f8de sub_14171e0f0
 *   0x14171f8e9 sub_141716d90
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206dc58 "Unknown compression type in iCCP chunk"
 *   0x14206dc80 "Embedded profile length in iCCP chunk is negative"
 *   0x14206dcb8 "Embedded profile length too large in iCCP chunk"
 *   0x14206dce8 "Truncating profile to actual length in iCCP chunk"
 * interface:
 *   signature: void sub_14171f7a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170d780_0; /* likely: accessed elsewhere (types.h) */

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x14171f7a0 sub_14171f7a0 (361 bytes)
// likely: that there is no result (heuristic)
void sub_14171f7a0(struct s_14170d780_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint64_t v1, v7;
    int32_t v2, v3, v4, v6;
    struct s_140008300_1 *v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_20 = 0;
    local_18 = 0;
    local_30 = 0;
    local_28 = 0;
    v1 = sub_14171cd30(a1, a2, &local_38);
    if (v1 == 0) {
        return;
    }
    if (a3 != 0) {
        sub_1417117f0(a1, "Unknown compression type in iCCP chunk");
    }
    v2 = a4 != NULL ? a5 : 0;
    if (v2 < 4) {
        v3 = 0;
    } else {
        v4 = ((((((uint32_t)*(uint8_t *)a4 << 8) | *(uint8_t *)(a4 + 1)) << 8) | *(uint8_t *)(a4 + 2)) << 8) | *(uint8_t *)(a4 + 3);
        if (v4 <= -1) {
            sub_1417117f0(a1, "Embedded profile length in iCCP chunk is negative");
            v5 = (struct s_140008300_1 *)local_38;
            sub_141716d90(a1, v5);
            return;
        }
        v3 = v4;
    }
    if (v2 < v3) {
        sub_1417117f0(a1, "Embedded profile length too large in iCCP chunk");
        v5 = (struct s_140008300_1 *)local_38;
        sub_141716d90(a1, v5);
        return;
    }
    if (v2 <= v3) {
        v6 = v2;
    } else {
        sub_1417117f0(a1, "Truncating profile to actual length in iCCP chunk");
        v6 = v3;
    }
    if (v6 != 0) {
        v6 = (uint32_t)sub_14171d210(a1, a4, (int64_t)v6, 0, &local_30);
    }
    v7 = v1 + 2;
    sub_14171e140(a1, 0x69434350, (uint32_t)v7 + v6);
    v5 = (struct s_140008300_1 *)local_38;
    *(uint8_t *)((void *)v5 + v1 + 1) = 0;
    sub_14171e0a0(a1, v5, v7);
    if (v6 != 0) {
        sub_14171e2d0(a1, &local_30, (int64_t)v6);
    }
    sub_14171e0f0(a1);
    sub_141716d90(a1, v5);
    return;
}
