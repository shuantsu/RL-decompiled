/* sub_141720060 @ 0x141720060
 * 196 bytes, 19 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141720109 sub_14171e210
 *   0x14172011a sub_1417117f0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x14206dd20 "Invalid sBIT depth specified"
 * interface:
 *   signature: void sub_141720060(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141720060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[625];
    uint8_t f0x271_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141720060_0) == 626, "");

// 0x141720060 sub_141720060 (196 bytes)
// likely: that there is no result (heuristic)
void sub_141720060(struct s_141720060_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1, v3, v4, v5, v6, v7;
    uint64_t v2;
    uint8_t local_28[40];
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_1; // in the caller's frame: entry sp + 25
    uint8_t shadow_2_2; // in the caller's frame: entry sp + 26

    if (((uint8_t)a3 & 2) == 0) {
        v1 = *(uint8_t *)(a2 + 3);
        if (v1 == 0 || v1 > a1->f0x271_8) {
            sub_1417117f0(a1, "Invalid sBIT depth specified");
            return;
        }
        shadow_2 = v1;
        v2 = 1;
    } else {
        if (a3 == 3) {
            v3 = 8;
        } else {
            v3 = a1->f0x271_8;
        }
        v4 = *(uint8_t *)a2;
        if (v4 == 0) {
            sub_1417117f0(a1, "Invalid sBIT depth specified");
            return;
        }
        if (v4 > v3) {
            sub_1417117f0(a1, "Invalid sBIT depth specified");
            return;
        }
        v5 = *(uint8_t *)(a2 + 1);
        if (v5 == 0 || v5 > v3) {
            sub_1417117f0(a1, "Invalid sBIT depth specified");
            return;
        }
        v6 = *(uint8_t *)(a2 + 2);
        if (v6 == 0 || v6 > v3) {
            sub_1417117f0(a1, "Invalid sBIT depth specified");
            return;
        }
        shadow_2_1 = v5;
        shadow_2 = v4;
        shadow_2_2 = v6;
        v2 = 3;
    }
    if (((uint8_t)a3 & 4) != 0) {
        v7 = *(uint8_t *)(a2 + 4);
        if (v7 == 0 || v7 > a1->f0x271_8) {
            sub_1417117f0(a1, "Invalid sBIT depth specified");
            return;
        }
        *(uint8_t *)(local_28 + v2 + 64) = v7;
        v2 = v2 + 1;
    }
    sub_14171e210(a1, 0x73424954, &shadow_2, v2);
    return;
}
