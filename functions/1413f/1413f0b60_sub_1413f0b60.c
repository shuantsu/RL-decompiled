/* sub_1413f0b60 @ 0x1413f0b60
 * 87 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f0b7e sub_1413b1650
 *   0x1413f0b90 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413f0b60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f0b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1413f0b60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0b60_0) == 24, "");

struct s_1413f0b60_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0b60_32) == 4, "");

// 0x1413f0b60 sub_1413f0b60 (87 bytes)
void sub_1413f0b60(struct s_1413f0b60_0 *a1)
{
    struct s_1413f0b60_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_1413f0b60_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        v1->f0x0_32 = v2 - 1;
        if (v2 == 1) {
            sub_1413b1650(v1);
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v1) /* likely */;
            a1->f0x0_64 = 0xfffffffffffffffe;
            return;
        }
    }
    a1->f0x0_64 = 0xfffffffffffffffe;
    return;
}
