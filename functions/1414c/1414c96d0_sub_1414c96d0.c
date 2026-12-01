/* sub_1414c96d0 @ 0x1414c96d0
 * 191 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c9717 sub_141375120
 *   0x1414c9734 sub_14140cdb0
 *   0x1414c974f sub_1413743d0
 *   0x1414c975c sub_1413743d0
 *   0x1414c976f sub_1413928a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c96d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c96d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414c96d0_32 * */
    uint64_t f0x8_64; /* struct s_1413743d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c96d0_2) == 16, "");

struct s_1414c96d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c96d0_32) == 8, "");

struct s_1414c96d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c96d0_33) == 16, "");

struct s_1413743d0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414c96d0 sub_1414c96d0 (191 bytes)
// likely: that there is no result (heuristic)
void sub_1414c96d0(void *a1, void *a2, struct s_1414c96d0_2 *a3)
{
    uint64_t v1, v2;
    struct s_1414c96d0_33 *v3;
    int64_t v4;
    void *v5;

    v1 = *(uint64_u *)a3->f0x0_64 & 0xfffffffffffffffc;
    v2 = sub_141375120(v1 + 12, *(uint64_u *)v1 & 0x7fffffffffffffff, 5381);
    v3 = *(ptr_u *)a1;
    if (v3 != NULL) {
        v4 = sub_14140cdb0(a1, a3, v3->f0x8_64 & v2);
        if (v4 >= 0) {
            v5 = (void *)v3 + ((v4 + 1) << 5);
            sub_1413743d0(v5, a3->f0x0_64);
            sub_1413743d0(v5 + 8, a3->f0x8_64);
            return;
        }
    }
    sub_1413928a0(a1, a2, a3, v2);
    return;
}
