/* sub_14122b250 @ 0x14122b250
 * 166 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122b26b __chkstk
 *   0x14122b285 calloc (import)
 *   0x14122b29b calloc (import)
 *   0x14122b2a9 free (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14122b250(i32 a0@rcx, i32 a1@rdx, i16 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122b250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14122b250_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122b250_32) == 40, "");

struct s_14122b250_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122b250_33) == 8, "");

// 0x14122b250 sub_14122b250 (166 bytes)
// likely: the result (heuristic)
void *sub_14122b250(uint32_t a1, uint32_t a2, uint16_t a3, uint32_t a4)
{
    struct s_14122b250_32 *v1;
    struct s_14122b250_33 *v2;

    __chkstk();
    v1 = (struct s_14122b250_32 *)calloc(1, 48) /* likely */;
    if (v1 != NULL) {
        v2 = (struct s_14122b250_33 *)calloc(1, 16) /* likely */;
        if (v2 != NULL) {
            v2->f0x2_16 = a3;
            v2->f0x0_16 = 2;
            v2->f0x4_32 = a4;
            v1->f0x20_64 = (uint64_t)v2;
            v1->f0x4_32 = 2;
            v1->f0x8_32 = a1;
            v1->f0xc_32 = a2;
            v1->f0x10_64 = 16;
            return (void *)v1;
        }
        free(v1) /* likely */;
    }
    return NULL;
}
