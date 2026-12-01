/* sub_1416b1f10 @ 0x1416b1f10
 * 196 bytes, 13 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b1f2f strcmp (import)
 *   0x1416b1f7f strcmp (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205a658 "imeName"
 *   0x14205a660 "displayName"
 *   0x14205a66c "Tag"
 *   0x14205a670 "Language"
 * interface:
 *   signature: void sub_1416b1f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416b1f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[169];
    uint8_t f0xa9_8;
    uint8_t f0xaa_8;
    uint8_t f0xab_8;
    uint8_t f0xac_8;
    uint8_t _pad_0xad[3];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b1f10_0) == 180, "");

// 0x1416b1f10 sub_1416b1f10 (196 bytes)
// likely: that there is no result (heuristic)
void sub_1416b1f10(struct s_1416b1f10_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = strcmp(a2, "Language") /* likely */;
    if ((uint32_t)v1 == 0) {
        a1->f0xa9_8 = v1;
    }
    v2 = 0;
    for (;;) {
        v3 = v2 + 1;
        if (*(uint8_t *)(a2 + v2) != *(uint8_t *)("imeName" + v2)) break;
        if (v2 == 7) {
            a1->f0xaa_8 = 0;
            a1->f0xb0_32 = 3;
            break;
        }
        v2 = v3;
    }
    if ((uint32_t)strcmp(a2, "displayName", v3) /* likely */ == 0) {
        a1->f0xab_8 = 0;
        a1->f0xb0_32 = 3;
    }
    v4 = 0;
    for (;;) {
        if (*(uint8_t *)(a2 + v4) != *(uint8_t *)("Tag" + v4)) break;
        if (v4 == 3) {
            a1->f0xac_8 = 0;
            a1->f0xb0_32 = 3;
            break;
        }
        v4 = v4 + 1;
    }
    return;
}
