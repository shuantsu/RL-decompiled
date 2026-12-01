/* sub_1412885a0 @ 0x1412885a0
 * 155 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412885b3 __chkstk
 *   0x1412885c7 sub_140278d80
 *   0x1412885d2 sub_1411f32a0
 *   0x1412885de sub_1403e9b40
 *   0x141288612 sub_1412da0f0
 *   0x14128861e sub_1411f3360
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412885a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1412885a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412885a0_32) == 256, "");

// 0x1412885a0 sub_1412885a0 (155 bytes)
// likely: the result (heuristic)
int32_t sub_1412885a0(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_1412885a0_32 *v1;
    uint32_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1412885a0_32 *)sub_140278d80(a1);
    shadow_0 = (uint32_t)sub_1411f32a0(a1);
    v2 = (uint32_t)sub_1403e9b40(a1);
    sub_1412da0f0(a3, a2, a4, v1, (void *)a1 + 40, &shadow_0, v2, v1->f0xf8_64) /* likely */;
    sub_1411f3360(a1, shadow_0);
    return 1;
}
