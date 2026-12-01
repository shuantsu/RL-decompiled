/* sub_1413f4bb0 @ 0x1413f4bb0
 * 150 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f4bc4 EnterCriticalSection (import)
 *   0x1413f4c0d (indirect)
 *   0x1413f4c22 sub_1413d4500
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413f4bb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413f4bb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413f4bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413f4bb0_32 * */
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4bb0_0) == 100, "");

struct s_1413f4bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4bb0_32) == 16, "");

// 0x1413f4bb0 sub_1413f4bb0 (150 bytes)
// likely: that there is no result (heuristic)
void sub_1413f4bb0(struct s_1413f4bb0_0 *a1)
{
    void *v1, *v6, *v7;
    struct s_1413f4bb0_32 *v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a1 + 224;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_1413f4bb0_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = 0;
        v4 = v2->f0x8_64 + 1;
        do {
            v5 = a1->f0x10_64 + v3 + 16;
            if (*(uint64_u *)v5 != -2) {
                *(uint64_u *)v5 = 0xfffffffffffffffe;
            }
            v3 = v3 + 48;
            v4 = v4 - 1;
        } while (v4 != 0);
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, a1->f0x10_64) /* likely */;
        a1->f0x10_64 = 0;
    }
    v7 = (void *)a1 + 72;
    sub_1413d4500(v7, v7, 0);
    a1->f0x60_32 = 0;
    LeaveCriticalSection(v1) /* likely */; return;
}
