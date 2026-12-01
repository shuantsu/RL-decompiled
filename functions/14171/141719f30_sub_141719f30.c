/* sub_141719f30 @ 0x141719f30
 * 358 bytes, 20 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141719fee sub_141716b50
 *   0x14171a001 sub_14170d780
 *   0x14171a03d sub_141718920
 *   0x14171a051 sub_141717410
 *   0x14171a05f sub_1417117f0
 *   0x14171a069 sub_141718920
 *   0x14171a079 __security_check_cookie
 *   0x14171a090 sub_141711240
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206cef8 "Missing IHDR before hIST"
 *   0x14206cf18 "Invalid hIST after IDAT"
 *   0x14206cf30 "Missing PLTE before hIST"
 *   0x14206cf50 "Duplicate hIST chunk"
 *   0x14206cf68 "Incorrect hIST chunk length"
 * interface:
 *   signature: void sub_141719f30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141719f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[264];
    uint16_t f0x260_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141719f30_0) == 610, "");

struct s_141719f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141719f30_1) == 9, "");

// 0x141719f30 sub_141719f30 (358 bytes)
// likely: that there is no result (heuristic)
void sub_141719f30(struct s_141719f30_0 *a1, struct s_141719f30_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t local_248;
    uint8_t local_247;
    uint8_t local_238[512];

    v1 = a1->f0x154_32;
    if ((v1 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before hIST") /* likely */;
        __trap("bp");
    }
    if ((v1 & 4) == 0) {
        if ((v1 & 2) != 0) {
            if (a2 == NULL || (a2->f0x8_8 & 0x40) == 0) {
                if (a3 <= 512 && a3 == (uint32_t)a1->f0x260_16 << 1) {
                    v2 = a3 >> 1;
                    if (v2 != 0) {
                        v3 = (uint64_t)local_238;
                        v4 = v2;
                        do {
                            sub_141716b50(a1);
                            sub_14170d780(a1, &local_248, 2);
                            *(uint16_u *)v3 = (uint16_t)((uint32_t)local_248 << 8) + local_247;
                            v3 = v3 + 2;
                            v4 = v4 - 1;
                        } while (v4 != 0);
                    }
                    if ((uint32_t)sub_141718920(a1, 0) != 0) {
                        return;
                    }
                    sub_141717410(a1, a2, local_238);
                    return;
                }
                v5 = (void *)"Incorrect hIST chunk length";
            } else {
                v5 = (void *)"Duplicate hIST chunk";
            }
        } else {
            v5 = (void *)"Missing PLTE before hIST";
        }
    } else {
        v5 = (void *)"Invalid hIST after IDAT";
    }
    sub_1417117f0(a1, v5);
    sub_141718920(a1, a3);
    return;
}
