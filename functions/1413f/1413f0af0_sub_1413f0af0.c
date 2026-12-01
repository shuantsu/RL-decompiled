/* sub_1413f0af0 @ 0x1413f0af0
 * 104 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f0b19 (indirect)
 *   0x1413f0b31 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413f0af0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f0af0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1413f0af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0af0_0) == 24, "");

struct s_1413f0af0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0af0_32) == 16, "");

// 0x1413f0af0 sub_1413f0af0 (104 bytes)
void sub_1413f0af0(struct s_1413f0af0_0 *a1)
{
    struct s_1413f0af0_32 *v1;
    uint32_t v2;
    void *v3, *v4;

    v1 = (struct s_1413f0af0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        v1->f0x0_32 = v2 - 1;
        if (v2 == 1) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v1->f0x8_64) /* likely */;
            v1->f0x8_64 = 0;
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v1) /* likely */;
            a1->f0x0_64 = 0xfffffffffffffffe;
            return;
        }
    }
    a1->f0x0_64 = 0xfffffffffffffffe;
    return;
}
