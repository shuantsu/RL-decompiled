/* sub_1403e9fd0 @ 0x1403e9fd0
 * 214 bytes, 7 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ea007 (indirect)
 *   0x1403ea02a (indirect)
 *   0x1403ea04e sub_1403e8c20
 *   0x1403ea071 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403e9fd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e8b80_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1403e9fd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1403e9fd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e9fd0_0) == 16, "");

struct s_1403e9fd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e9fd0_2) == 8, "");

struct s_1403e9fd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e9fd0_32) == 12, "");

// 0x1403e9fd0 sub_1403e9fd0 (214 bytes)
// likely: that there is no result (heuristic)
void sub_1403e9fd0(struct s_1403e9fd0_0 *a1, void *a2, struct s_1403e9fd0_2 *a3)
{
    int32_t v1, v3;
    uint64_t v2;
    uint32_t v4;

    v1 = *(uint32_u *)(a1->f0x8_64 + 8);
    if (*(int32_u *)a2 >= v1) {
        return;
    }
    v2 = VCALL(a3, 11)(a3, a2, a3, (uint32_t)v1) /* likely */;
    v3 = *(uint32_u *)a2;
    VCALL(a3, 1)(a3, v3 + *(uint64_u *)a1->f0x8_64, 1) /* likely */;
    *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
    if (*(uint8_t *)(*(int32_u *)a2 + *(uint64_u *)a1->f0x8_64 - 1) != 65) {
        v4 = 0xffffffff;
    } else {
        sub_1403e8c20(a1, a2, a3);
        v4 = *(uint32_u *)((int32_t)(*(uint32_u *)a2 - 4) + *(uint64_u *)a1->f0x8_64);
    }
    *(uint32_u *)a2 = v3;
    VCALL(a3, 14)(a3, v2) /* likely */;
    if (v4 == 100) {
        VCALL(a1, 0)(a1, a2, a3) /* likely */; return;
    }
    return;
}
