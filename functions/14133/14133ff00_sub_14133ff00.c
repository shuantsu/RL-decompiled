/* sub_14133ff00 @ 0x14133ff00
 * 208 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133ff19 __chkstk
 *   0x14133ff36 sub_1412dd4f0
 *   0x14133ff47 sub_1400596c0
 *   0x14133ff58 sub_140059650
 *   0x14133ffa1 sub_1412ddb00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14133ff00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133ff00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[807];
    uint32_t f0x364_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133ff00_0) == 872, "");

struct s_1400596c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14133ff00 sub_14133ff00 (208 bytes)
// likely: the result (heuristic)
int32_t sub_14133ff00(struct s_14133ff00_0 *a1, struct s_1400596c0_0 *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;

    __chkstk();
    v1 = a3 << 3;
    v2 = (void *)a1 + 688;
    sub_1412dd4f0(v2);
    v3 = (void *)a1 + 192;
    sub_1400596c0(a2, v1, v3);
    v4 = (void *)a1 + 440;
    sub_140059650(a2, v1, v4);
    v5 = sub_1412ddb00(v2, v3, v4, sub_140055340, sub_140055390, (a1->f0x3c_8 & 2) != 0 ? (uint64_t)sub_140057e80 : (uint64_t)sub_140058520);
    if ((uint32_t)v5 != 0) {
        a1->f0x364_32 = a1->f0x364_32 | 1;
        v5 = 1;
    }
    return v5;
}
