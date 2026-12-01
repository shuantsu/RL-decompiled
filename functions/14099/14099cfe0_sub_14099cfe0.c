/* sub_14099cfe0 @ 0x14099cfe0
 * 169 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099d019 sub_14096d9a0
 *   0x14099d037 (indirect)
 *   0x14099d04b (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14099cfe0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14099cfe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099cfe0_0) == 200, "");

// 0x14099cfe0 sub_14099cfe0 (169 bytes)
// likely: that there is no result (heuristic)
void sub_14099cfe0(struct s_14099cfe0_0 *a1)
{
    void *v1;

    a1->f0xb4_32 = a1->f0xb4_32 & 0xfffffffb;
    if (a1->f0xa0_64 == 0) {
        return;
    }
    if (a1->f0xb8_64 != 0) {
        v1 = (void *)sub_14096d9a0(a1->f0xb0_32);
        if (v1 != NULL) {
            VCALL(v1, 10)(v1, a1->f0xb8_64) /* likely */;
            VCALL(v1, 8)(v1, a1->f0xc0_64) /* likely */;
        }
        a1->f0xc0_64 = 0;
        a1->f0xb8_64 = 0;
    }
    a1->f0xb4_32 = a1->f0xb4_32 & 0xfffffffd;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    return;
}
