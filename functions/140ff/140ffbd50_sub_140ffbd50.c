/* sub_140ffbd50 @ 0x140ffbd50
 * 135 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffbd9a sub_140fe26c0
 *   0x140ffbda9 (indirect)
 *   0x140ffbdb5 sub_140ffb6a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_140ffbd50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffbd50_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbd50_1) == 32, "");

struct s_140ffbd50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[120];
    uint64_t f0xf8_64; /* pointer */
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbd50_0) == 260, "");

struct s_140fe26c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffbd50 sub_140ffbd50 (135 bytes)
// likely: that there is no result (heuristic)
void sub_140ffbd50(struct s_140ffbd50_0 *a1, struct s_140ffbd50_1 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a2->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x100_32 != 0) {
        v2 = (void *)a1->f0xf8_64;
    } else {
        v2 = NULL;
    }
    sub_140fe26c0(*(uint64_u *)&g_142517c18, v2 + (uint64_t)a2->f0x18_32 * 40, v1);
    VCALL(&a1->f0x78_64, 8)((void *)a1 + 120, v1) /* likely */;
    sub_140ffb6a0((void *)a1 + 248, v1);
    a2->f0x18_64 = 0;
    return;
}
