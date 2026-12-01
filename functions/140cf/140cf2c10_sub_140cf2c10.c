/* sub_140cf2c10 @ 0x140cf2c10
 * 68 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf2c34 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140cf2c10(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf2c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2c10_0) == 80, "");

// 0x140cf2c10 sub_140cf2c10 (68 bytes)
void sub_140cf2c10(struct s_140cf2c10_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x48_64;
    a1->f0x48_64 = 0;
    if (v1 == 0) {
        a1->f0x40_32 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 227)(v2, v1) /* likely */;
    a1->f0x40_32 = 0;
    return;
}
