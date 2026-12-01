/* sub_1415ee460 @ 0x1415ee460
 * 317 bytes, 16 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ee487 (indirect)
 *   0x1415ee4c2 (indirect)
 *   0x1415ee4d3 (indirect)
 *   0x1415ee504 sub_1415f3340
 *   0x1415ee512 sub_1413c5580
 *   0x1415ee531 sub_141650600
 *   0x1415ee538 sub_141650390
 *   0x1415ee557 sub_141650600
 *   0x1415ee55e sub_141650390
 *   0x1415ee574 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415ee460(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ee460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ee460_32) == 28, "");

// 0x1415ee460 sub_1415ee460 (317 bytes)
// likely: that there is no result (heuristic)
void sub_1415ee460(struct s_141374c20_0 *a1, void *a2)
{
    uint32_t v1, v2, v6, v7, v8, v9;
    void *v3;
    uint64_t v4;
    struct s_1415ee460_32 *v5;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(uint32_u *)VCALL(a2, 16)(a2, shadow_1, 0) /* likely */;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = *(ptr_u *)a2;
        v4 = v2;
        local_58 = 0;
        local_50 = 0;
        local_38 = 0;
        local_30 = 0;
        VTCALL(v3, 15)(a2, &local_58, v4) /* likely */;
        VCALL(a2, 17)(a2, &local_38, v4) /* likely */;
        if ((uint8_t)(local_58 & 0x1f) == 10) {
            v5 = (struct s_1415ee460_32 *)local_48;
            shadow_2 = (uint64_t)v5;
            v5->f0x18_32 = v5->f0x18_32 + 1;
            sub_1415f3340(a1, &shadow_2, &local_38);
            v6 = v5->f0x18_32;
            v5->f0x18_32 = v6 - 1;
            if (v6 == 1) {
                sub_1413c5580(v5);
            }
        }
        v7 = local_38;
        if ((uint8_t)(v7 & 0x1f) >= 10) {
            if (((uint8_t)(v7 >> 9) & 1) == 0) {
                sub_141650390(&local_38);
            } else {
                sub_141650600(&local_38);
            }
        }
        v8 = local_58;
        if ((uint8_t)(v8 & 0x1f) < 10) goto continue_b13;
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(&local_58);
        } else {
            sub_141650600(&local_58);
        }
    continue_b13:
        v9 = *(uint32_u *)VCALL(a2, 16)(a2, shadow_1, v4) /* likely */;
        v2 = v9;
    } while (v2 != 0);
    return;
}
