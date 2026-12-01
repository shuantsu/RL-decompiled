/* sub_14134c990 @ 0x14134c990
 * 216 bytes, 7 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134c99e __chkstk
 *   0x14134ca16 sub_1412da0f0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14134c990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134c990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[60];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134c990_0) == 184, "");

// 0x14134c990 sub_14134c990 (216 bytes)
// likely: the result (heuristic)
int32_t sub_14134c990(struct s_14134c990_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a4 == 0) {
        return 1;
    }
    v1 = a4 > 0x3fffffff ? 0x40000000 : a4;
    while (a4 >= v1) {
        v2 = a1->f0x3c_32;
        v3 = a1->f0xb0_64;
        shadow_3 = a1->f0x70_32;
        sub_1412da0f0(a3, a2, a4, v3, (void *)a1 + 148, &shadow_3, (v2 >> 1) & 1, a1->f0x0_64) /* likely */;
        v4 = a4 - v1;
        a1->f0x70_32 = shadow_3;
        if (a4 == v1) break;
        a4 = v4;
        a2 = a2 + v1;
        a3 = a3 + v1;
        v1 = v4 >= v1 ? v1 : v4;
    }
    return 1;
}
