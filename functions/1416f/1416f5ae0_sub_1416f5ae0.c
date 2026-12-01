/* sub_1416f5ae0 @ 0x1416f5ae0
 * 295 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f5af5 sub_1416ef210
 *   0x1416f5bb6 sub_1416ef2f0
 *   0x1416f5bf0 sub_1416ef2f0
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416f5ae0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416f5ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3944];
    uint64_t f0xf68_64;
    uint8_t _pad_0xf70[261];
    uint8_t f0x1075_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5ae0_0) == 4214, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f5ae0 sub_1416f5ae0 (295 bytes)
// likely: that there is no result (heuristic)
void sub_1416f5ae0(struct s_1416f5ae0_0 *a1, uint64_t a2)
{
    uint128_t v1, v4, v5;
    uint32_t v2;
    void *v3;
    int64_t v6;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_u *)sub_1416ef210(&local_28);
    v2 = a2 - 1;
    if (v2 > 9) {
        return;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        *(uint128_u *)((void *)a1 + 3984) = v1;
        return;
    case 1:
        *(uint128_u *)((void *)a1 + 3968) = v1;
        a1->f0x1075_8 = 0;
        return;
    case 2:
        v3 = (void *)a1 + 3904;
        break;
    case 3:
        v3 = (void *)a1 + 3912;
        break;
    case 4:
        v3 = (void *)a1 + 3920;
        break;
    case 5:
        v3 = (void *)a1 + 3928;
        break;
    case 6:
        if (a1->f0x1075_8 != 0) {
            return;
        }
        a1->f0x1075_8 = 1;
        v3 = (void *)a1 + 3936;
        break;
    case 7:
        return;
    case 8:
        *(uint128_u *)((void *)a1 + 4000) = v1;
        return;
    case 9:
        v4 = *(uint128_u *)((void *)a1 + 3952);
        local_28 = v1;
        local_18 = v4;
        a1->f0xf68_64 = sub_1416ef2f0(&local_28, &local_18);
        return;
    default:
        __unreachable();
    }
    if (v3 != NULL) {
        v5 = *(uint128_u *)((void *)a1 + 3968);
        local_18 = v1;
        local_28 = v5;
        v6 = sub_1416ef2f0(&local_18, &local_28);
        *(uint64_u *)v3 = *(uint64_u *)v3 + (v6 < 1 ? 1 : v6);
        return;
    }
    return;
}
