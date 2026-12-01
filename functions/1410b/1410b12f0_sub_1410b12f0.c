/* sub_1410b12f0 @ 0x1410b12f0
 * 107 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b12fd sub_141085b50
 *   0x1410b1325 sub_1410b18a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410b12f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24608; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_32, f0x2c_32 */

struct s_1410b12f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[756];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[5];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b12f0_32) == 767, "");

// 0x1410b12f0 sub_1410b12f0 (107 bytes)
// likely: the result (heuristic)
int32_t sub_1410b12f0(struct class_141f24608 *a1)
{
    uint32_t v1, v3;
    struct s_1410b12f0_32 *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (uint32_t)sub_141085b50(a1);
    if (v1 < a1->f0x28_32) {
        shadow_0 = v1;
        sub_1410b18a0(a1, &shadow_0);
        v2 = (struct s_1410b12f0_32 *)a1->f0x18_64;
        v3 = shadow_0;
        a1->f0x2c_32 = v3;
        v2->f0x2fd_8 = v2->f0x2fd_8 & 0x3f;
        v2->f0x2fe_8 = v2->f0x2fe_8 & 0xfe;
        v2->f0x2f4_32 = v1 - v3;
        return 1;
    }
    return 2;
}
