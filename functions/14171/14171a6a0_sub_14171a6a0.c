/* sub_14171a6a0 @ 0x14171a6a0
 * 341 bytes, 12 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171a6d9 sub_1417117f0
 *   0x14171a6e3 sub_141718920
 *   0x14171a702 sub_1417117f0
 *   0x14171a70c sub_141718920
 *   0x14171a722 sub_1417117f0
 *   0x14171a72c sub_141718920
 *   0x14171a741 sub_141716b50
 *   0x14171a754 sub_14170d780
 *   0x14171a75e sub_141718920
 *   0x14171a7ce sub_141717630
 *   0x14171a7db __security_check_cookie
 *   0x14171a7ef sub_141711240
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206cff8 "Missing IHDR before oFFs"
 *   0x14206d018 "Invalid oFFs after IDAT"
 *   0x14206d030 "Duplicate oFFs chunk"
 *   0x14206d048 "Incorrect oFFs chunk length"
 * interface:
 *   signature: void sub_14171a6a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171a6a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171a6a0_0) == 344, "");

struct s_14171a6a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171a6a0_1) == 12, "");

// 0x14171a6a0 sub_14171a6a0 (341 bytes)
// likely: that there is no result (heuristic)
void sub_14171a6a0(struct s_14171a6a0_0 *a1, struct s_14171a6a0_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint8_t local_38;
    uint8_t local_37;
    uint8_t local_36;
    uint8_t local_35;
    uint8_t local_34;
    uint8_t local_33;
    uint8_t local_32;
    uint8_t local_31;
    uint8_t local_30;

    v1 = a1->f0x154_32;
    if ((v1 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before oFFs") /* likely */;
        __trap("bp");
    }
    if ((v1 & 4) == 0) {
        if (a2 == NULL || (a2->f0x8_32 & 0x100) == 0) {
            if (a3 == 9) {
                sub_141716b50(a1);
                sub_14170d780(a1, &local_38, 9);
                if ((uint32_t)sub_141718920(a1, 0) == 0) {
                    sub_141717630(a1, a2, ((uint32_t)local_38 << 24) + ((uint32_t)local_36 << 8) + ((uint32_t)local_37 << 16) + local_35, ((uint32_t)local_32 << 8) + ((uint32_t)local_33 << 16) + ((uint32_t)local_34 << 24) + local_31, local_30);
                }
            } else {
                sub_1417117f0(a1, "Incorrect oFFs chunk length");
                sub_141718920(a1, a3);
            }
        } else {
            sub_1417117f0(a1, "Duplicate oFFs chunk");
            sub_141718920(a1, a3);
        }
    } else {
        sub_1417117f0(a1, "Invalid oFFs after IDAT");
        sub_141718920(a1, a3);
    }
    return;
}
