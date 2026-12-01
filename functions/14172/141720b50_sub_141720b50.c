/* sub_141720b50 @ 0x141720b50
 * 355 bytes, 11 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141720b7c sub_14171cd30
 *   0x141720b91 sub_141716d90
 *   0x141720bd7 lstrlenA (import)
 *   0x141720bf3 sub_14171d210
 *   0x141720c0a sub_14171e140
 *   0x141720c1b sub_14171e0a0
 *   0x141720c28 sub_141716d90
 *   0x141720c45 sub_141716ad0
 *   0x141720c58 sub_14170d780
 *   0x141720c68 sub_14171e2d0
 *   0x141720c70 sub_14171e0f0
 *   0x141720c8a sub_1417206f0
 *   0x141720c97 sub_141716d90
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141720b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141720b50_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141720b50_2) == 1, "");

struct s_14170d780_0; /* likely: accessed elsewhere (types.h) */

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x141720b50 sub_141720b50 (355 bytes)
// likely: that there is no result (heuristic)
void sub_141720b50(struct s_14170d780_0 *a1, void *a2, struct s_141720b50_2 *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3;
    uint8_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    local_28 = 0;
    local_20 = 0;
    v1 = sub_14171cd30(a1, a2, &local_30);
    if (v1 == 0) {
        sub_141716d90(a1, local_30);
        return;
    }
    if (a3 != NULL && a3->f0x0_8 != 0) {
        v2 = a5;
        if (v2 != -1) {
            v3 = (uint32_t)sub_14171d210(a1, a3, (int64_t)(int32_t)lstrlenA(a3) /* likely */, v2, &local_28);
            sub_14171e140(a1, 0x7a545874, (uint32_t)(v1 + 2) + v3);
            sub_14171e0a0(a1, local_30, v1 + 1);
            sub_141716d90(a1, local_30);
            local_38 = v2;
            if (a1 != NULL) {
                sub_141716ad0(a1);
                sub_14170d780(a1, &local_38, 1);
            }
            sub_14171e2d0(a1, &local_28, (int64_t)v3);
            sub_14171e0f0(a1);
            return;
        }
    }
    sub_1417206f0(a1, local_30, a3, 0) /* likely */;
    sub_141716d90(a1, local_30);
    return;
}
