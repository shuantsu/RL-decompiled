/* sub_1411ec4b0 @ 0x1411ec4b0
 * source (likely, from 1 reporter call): crypto\stack\stack.c
 * 130 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec4c0 __chkstk
 *   0x1411ec4dc sub_1411e1a00
 *   0x1411ec4fc sub_1411ec980
 *   0x1411ec508 sub_1411ec2e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65b40 "crypto\\stack\\stack.c"
 * interface:
 *   signature: i64@rax sub_1411ec4b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec4b0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec4b0_16) == 32, "");

// 0x1411ec4b0 sub_1411ec4b0 (130 bytes)
// likely: the result (heuristic)
struct s_1411ec4b0_16 *sub_1411ec4b0(uint64_t a1, int32_t a2)
{
    struct s_1411ec4b0_16 *v1;

    __chkstk();
    v1 = (struct s_1411ec4b0_16 *)sub_1411e1a00(32);
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x18_64 = a1;
    if (a2 >= 1) {
        if ((uint32_t)sub_1411ec980(v1, (uint32_t)a2, 1) == 0) {
            sub_1411ec2e0(v1);
            return NULL;
        }
    }
    return v1;
}
