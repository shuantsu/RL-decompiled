/* sub_140ffb8e0 @ 0x140ffb8e0
 * 230 bytes, 15 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffb911 (indirect)
 *   0x140ffb91d sub_140ffbc80
 *   0x140ffb940 sub_140ffd940
 *   0x140ffb962 sub_14105d570
 *   0x140ffb988 (indirect)
 *   0x140ffb994 sub_140ffbc80
 *   0x140ffb9b0 sub_14105d1e0
 * tail calls:
 *   sub_140ffbb10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: void sub_140ffb8e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffb7d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140ffb8e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
    uint64_t f0xe8_64; /* struct s_14105d1e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb8e0_0) == 240, "");

struct s_140ffb8e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[30];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb8e0_1) == 52, "");

struct s_14105d1e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffb8e0 sub_140ffb8e0 (230 bytes)
// likely: that there is no result (heuristic)
void sub_140ffb8e0(struct s_140ffb8e0_0 *a1, struct s_140ffb8e0_1 *a2)
{
    struct s_14105d1e0_0 *v1;
    void *v2, *v4;
    uint32_t v3, v5;

    v1 = (struct s_14105d1e0_0 *)a1->f0xe8_64;
    if (v1 != NULL) {
        sub_14105d570(v1, a2);
        if (a2->f0x30_32 != 43) {
            return;
        }
        do {
            a2->f0x10_16 = *(uint16_u *)&g_14238fe7c;
            v2 = (void *)a1->f0xd8_64;
            VCALL(v2, 15)(v2, a2) /* likely */;
            if (a2->f0x30_32 == 46) {
                sub_140ffbc80(a1);
            }
            v3 = a2->f0x30_32;
            if (v3 != 45 && v3 != 17) break;
            sub_14105d1e0(a1->f0xe8_64, a2);
        } while (a2->f0x30_32 == 43);
    } else {
        a2->f0x10_16 = *(uint16_u *)&g_14238fe7c;
        v4 = (void *)a1->f0xd8_64;
        VCALL(v4, 15)(v4) /* likely */;
        if (a2->f0x30_32 == 46) {
            sub_140ffbc80(a1);
        }
        if (a2->f0x30_32 == 17 && a1->f0xe0_64 != 0) {
            v5 = (uint32_t)sub_140ffd940(a1, a2);
            a2->f0x30_32 = v5;
            if (v5 == 43) {
                sub_140ffbb10(a1, a2); return;
            }
        }
    }
    return;
}
