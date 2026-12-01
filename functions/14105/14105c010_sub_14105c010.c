/* sub_14105c010 @ 0x14105c010
 * 42 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105c02b sub_14105b510
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105c010(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105c010_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint64_t f0x58_64; /* struct s_14105b510_0 * */
            uint8_t _pad_0x60[16];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint32_t f0x70_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c010_0) == 116, "");

struct s_14105b510_0; /* likely: accessed elsewhere (types.h) */

// 0x14105c010 sub_14105c010 (42 bytes)
// likely: that there is no result (heuristic)
void sub_14105c010(struct s_14105c010_0 *a1)
{
    struct s_14105b510_0 *v1;

    v1 = (struct s_14105b510_0 *)a1->f0x58_64;
    if (v1 != NULL && (a1->f0x70_8 & 4) != 0) {
        sub_14105b510(v1, a1);
    }
    a1->f0x70_32 = a1->f0x70_32 & 0xfffffffb;
    return;
}
