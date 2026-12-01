/* sub_140ffb620 @ 0x140ffb620
 * 121 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffb660 sub_140ff76c0
 *   0x140ffb66b (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf0 g_142517bf0 read 8
 * interface:
 *   signature: void sub_140ffb620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffb620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140ffb620_32 * */
    uint8_t _pad_0xe0[16];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb620_0) == 244, "");

struct s_140ffb620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb620_1) == 36, "");

struct s_140ffb620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140ffb620_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb620_32) == 32, "");

struct s_140ffb620_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[604];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb620_33) == 620, "");

struct s_140ff76c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffb620 sub_140ffb620 (121 bytes)
// likely: that there is no result (heuristic)
void sub_140ffb620(struct s_140ffb620_0 *a1, struct s_140ffb620_1 *a2)
{
    struct s_140ffb620_32 *v1;
    struct s_140ffb620_33 *v2;
    uint64_t v3;

    v1 = (struct s_140ffb620_32 *)a1->f0xd8_64;
    v2 = (struct s_140ffb620_33 *)v1->f0x18_64;
    if ((v2->f0x8_32 & 0x100000) != 0) {
        if (a2->f0x20_32 != -1) {
            sub_140ff76c0(*(uint64_u *)&g_142517bf0, v2->f0x268_32, (void *)a2 + 32, v1);
        }
    }
    v3 = VCALL(v2, 13)(v2) /* likely */;
    if ((uint32_t)v3 != -1) {
        if ((uint32_t)v3 < a2->f0x12_16) {
            a2->f0x12_16 = v3;
        }
        a1->f0xf0_32 = 2;
    }
    return;
}
