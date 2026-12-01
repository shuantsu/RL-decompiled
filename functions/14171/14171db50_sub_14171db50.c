/* sub_14171db50 @ 0x14171db50
 * 310 bytes, 13 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171dba3 sub_1417117f0
 *   0x14171dbc8 sub_14171e140
 *   0x14171dc05 sub_141716ad0
 *   0x14171dc18 sub_14170d780
 *   0x14171dc64 sub_141716ad0
 *   0x14171dc80 sub_141711240
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206db98 "Invalid number of colors in palette"
 *   0x14206dbc0 "Ignoring request to write a PLTE chunk in grayscale PNG"
 * interface:
 *   signature: void sub_14171db50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171db50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[252];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[8];
    uint16_t f0x260_16;
    uint8_t _pad_0x262[13];
    uint8_t f0x26f_8;
    uint8_t _pad_0x270[440];
    uint8_t f0x428_8;
    uint8_t _pad_0x429[135];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171db50_0) == 1204, "");

// 0x14171db50 sub_14171db50 (310 bytes)
// likely: that there is no result (heuristic)
void sub_14171db50(struct s_14171db50_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_0_2; // in the caller's frame: entry sp + 10
    uint8_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t shadow_3_1; // in the caller's frame: entry sp + 33
    uint8_t shadow_3_2; // in the caller's frame: entry sp + 34
    uint8_t shadow_3_3; // in the caller's frame: entry sp + 35

    if (((a1->f0x428_8 & 1) != 0 || a3 != 0) && a3 < 257) {
        if ((a1->f0x26f_8 & 2) != 0) {
            a1->f0x260_16 = a3;
            sub_14171e140(a1, 0x504c5445, a3 * 3);
            if (a3 != 0) {
                v1 = a2 + 2;
                v2 = a3;
                do {
                    shadow_0 = *(uint8_t *)(v1 - 2);
                    shadow_0_1 = *(uint8_t *)(v1 - 1);
                    shadow_0_2 = *(uint8_t *)v1;
                    sub_141716ad0(a1);
                    sub_14170d780(a1, &shadow_0, 3);
                    v1 = v1 + 3;
                    v2 = v2 - 1;
                } while (v2 != 0);
            }
            v3 = a1->f0x254_32;
            shadow_3_3 = v3;
            shadow_3 = (uint8_t)(v3 >> 24);
            shadow_3_1 = (uint8_t)(v3 >> 16);
            shadow_3_2 = (uint8_t)(v3 >> 8);
            a1->f0x4b0_32 = 130;
            sub_141716ad0(a1);
            a1->f0x154_32 = a1->f0x154_32 | 2;
            return;
        }
        v4 = (void *)"Ignoring request to write a PLTE chunk in grayscale PNG";
    } else {
        if (a1->f0x26f_8 == 3) {
            sub_141711240(a1, "Invalid number of colors in palette") /* likely */;
            __trap("bp");
        }
        v4 = (void *)"Invalid number of colors in palette";
    }
    sub_1417117f0(a1, v4);
    return;
}
