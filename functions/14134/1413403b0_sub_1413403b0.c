/* sub_1413403b0 @ 0x1413403b0
 * 193 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413403c0 __chkstk
 *   0x1413403ee (indirect)
 *   0x141340416 memcpy (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413403b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133fff0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1413403b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[152];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413403b0_0) == 248, "");

// 0x1413403b0 sub_1413403b0 (193 bytes)
// likely: the result (heuristic)
int32_t sub_1413403b0(struct s_1413403b0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint8_t v5;

    __chkstk();
    if ((uint8_t)(a1->f0x54_32 & 0x14) != 20) {
        return 0;
    }
    v1 = (void *)a1 + 88;
    if ((uint32_t)VCALL(&a1->f0xf0_64, 1)(a1, v1, a1->f0x10_64) /* likely */ == 0) {
        return 0;
    }
    v2 = a1->f0x10_64;
    if (a3 == 0 || a3 > v2) {
        a3 = v2;
    }
    memcpy(a2, v1 + (v2 - a3), a3) /* likely */;
    v3 = a1->f0x10_64 + (uint64_t)a1;
    v4 = (void *)(v3 + 88);
    do {
        v4 = v4 - 1;
        v5 = *(uint8_t *)v4;
        *(uint8_t *)v4 = v5 + 1;
    } while (v5 == 255 && (int64_t)((uint64_t)v4 + (0xffffffffffffffb0 - v3)) > 0);
    a1->f0x50_32 = 2;
    return 1;
}
