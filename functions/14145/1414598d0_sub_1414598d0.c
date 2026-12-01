/* sub_1414598d0 @ 0x1414598d0
 * 263 bytes, 14 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414598fa (indirect)
 *   0x14145990d (indirect)
 *   0x141459973 (indirect)
 *   0x14145997f sub_141459570
 *   0x14145998c sub_14135f700
 *   0x14145999e sub_141459570
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015520 g_142015520 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414598d0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414598d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[9];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414598d0_0) == 42, "");

struct class_142015520; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_16, f0x29_8 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141459570_1; /* likely: accessed elsewhere (types.h) */

// 0x1414598d0 sub_1414598d0 (263 bytes)
// likely: the result (heuristic)
struct class_142015520 *sub_1414598d0(struct s_1414598d0_0 *a1, uint8_t a2, void *a3)
{
    void *v1, *v4;
    struct class_142015520 *v2;
    uint64_t v3;
    struct s_14135f700_0 *v5;

    if (a3 == NULL) {
        v1 = *(ptr_u *)&g_14251f348;
        a3 = (void *)VCALL(v1, 15)(v1, a1) /* likely */;
    }
    v2 = (struct class_142015520 *)VCALL(a3, 10)(a3, 48, 0) /* likely */;
    if (v2 == NULL) {
        return v2;
    }
    v2->vt = (void *)&g_141dfa7f0;
    v2->f0x8_32 = 1;
    v2->vt = (void *)&g_142015520;
    v2->f0x10_64 = 0;
    v2->f0x18_64 = 0;
    v2->f0x20_64 = 0;
    v2->f0x28_16 = 0;
    v2->f0x29_8 = a1->f0x29_8;
    if (a1->f0x18_64 == 0) {
        return v2;
    }
    v3 = 0;
    do {
        if (a2 == 0) {
            sub_141459570(v2, *(uint64_u *)(a1->f0x10_64 + (v3 << 3)));
        } else {
            v4 = *(ptr_u *)(a1->f0x10_64 + (v3 << 3));
            v5 = (struct s_14135f700_0 *)VCALL(v4, 1)(v4, a3) /* likely */;
            sub_141459570(v2, v5);
            if (v5 != NULL) {
                sub_14135f700(v5);
            }
        }
        v3 = v3 + 1;
    } while (v3 < a1->f0x18_64);
    return v2;
}
