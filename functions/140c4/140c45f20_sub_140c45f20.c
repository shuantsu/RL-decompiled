/* sub_140c45f20 @ 0x140c45f20
 * 111 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c45f5f sub_140398300
 *   0x140c45f81 sub_140398300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7b488 u"%i.%i.%i.%i:%i"
 *   0x141d7b4a8 u"%i.%i.%i.%i"
 * interface:
 *   signature: i64@rax sub_140c45f20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c45f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45f20_0) == 20, "");

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140c45f20 sub_140c45f20 (111 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_140c45f20(struct s_140c45f20_0 *a1, struct s_140398300_0 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint8_t v2, v4;

    v1 = a1->f0xe_8;
    v2 = a1->f0xd_8;
    v3 = a1->f0xf_8;
    v4 = a1->f0xc_8;
    if (a3 == 0) {
        sub_140398300(a2, u"%i.%i.%i.%i", v3, v1, v2, v4) /* likely */;
        return a2;
    }
    sub_140398300(a2, u"%i.%i.%i.%i:%i", v3, v1, v2, v4, a1->f0x10_32) /* likely */;
    return a2;
}
