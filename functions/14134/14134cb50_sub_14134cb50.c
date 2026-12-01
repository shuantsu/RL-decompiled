/* sub_14134cb50 @ 0x14134cb50
 * 228 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134cb5e __chkstk
 *   0x14134cbe1 sub_1412d9d90
 *   0x14134cc1c sub_14134d090
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14134cb50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14134cb50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14134cb50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[60];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134cb50_0) == 184, "");

// 0x14134cb50 sub_14134cb50 (228 bytes)
// likely: the result (heuristic)
int32_t sub_14134cb50(struct s_14134cb50_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a4 >= 0x40000000) {
        v1 = a4 >> 30;
        v2 = v1;
        do {
            v3 = a1->f0xb0_64;
            shadow_3 = a1->f0x70_32;
            sub_1412d9d90(a3, a2, 0x40000000, v3, (void *)a1 + 148, &shadow_3, a1->f0x0_64) /* likely */;
            a3 = (void *)((uint64_t)a3 + 0x40000000);
            a2 = (void *)((uint64_t)a2 + 0x40000000);
            a1->f0x70_32 = shadow_3;
            v2 = v2 - 1;
        } while (v2 != 0);
        a4 = a4 + v1 * 0xffffffffc0000000;
    }
    if (a4 != 0) {
        sub_14134d090(a1, a2, a3, a4);
    }
    return 1;
}
