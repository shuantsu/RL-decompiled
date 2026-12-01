/* sub_1411ef3b0 @ 0x1411ef3b0
 * source (likely, from 1 reporter call): crypto\mem_sec.c:385
 * 137 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ef3b5 __chkstk
 * tail calls:
 *   sub_141246bc0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f65cc8 "crypto\\mem_sec.c"
 *   0x141f65ef0 "assertion failed: WITHIN_FREELIST(temp2->p_next) || WITHIN_A..."
 * globals:
 *   0x14251a100 g_14251a100 read 8
 *   0x14251a108 g_14251a108 read 8
 *   0x14251a110 g_14251a110 read 8
 *   0x14251a118 g_14251a118 read 8
 * interface:
 *   signature: void sub_1411ef3b0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1411ef3b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ef3b0_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ef3b0_0) == 16, "");

struct s_1411ef3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ef3b0_32) == 16, "");

// 0x1411ef3b0 sub_1411ef3b0 (137 bytes)
// likely: that there is no result (heuristic)
void sub_1411ef3b0(struct s_1411ef3b0_0 *a1)
{
    struct s_1411ef3b0_32 *v1, *v2;
    uint64_t v3, v4, v5;

    __chkstk();
    v1 = (struct s_1411ef3b0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1->f0x8_64 = a1->f0x8_64;
        v1 = (struct s_1411ef3b0_32 *)a1->f0x0_64;
    }
    *(ptr_u *)a1->f0x8_64 = v1;
    v2 = (struct s_1411ef3b0_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_64;
    v4 = *(uint64_u *)&g_14251a110;
    if (v3 >= v4) {
        if (v3 < v4 + (*(uint64_u *)&g_14251a118 << 3)) {
            return;
        }
    }
    v5 = *(uint64_u *)&g_14251a100;
    if (v3 < v5 || v3 >= v5 + *(uint64_u *)&g_14251a108) {
        sub_141246bc0("assertion failed: WITHIN_FREELIST(temp2->p_next) || WITHIN_ARENA(temp2->p_next)") /* likely */; return;
    }
    return;
}
