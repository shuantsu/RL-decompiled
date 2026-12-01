/* sub_141380230 @ 0x141380230
 * 211 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141380277 sub_141375120
 *   0x141380294 sub_141380790
 *   0x1413802b4 sub_1413743d0
 *   0x1413802c4 sub_1413743d0
 *   0x1413802e3 sub_1413804e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141380230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141380230_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141380230_32 * */
    uint64_t f0x8_64; /* struct s_141380230_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141380230_2) == 16, "");

struct s_141380230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141380230_32) == 8, "");

struct s_141380230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141380230_33) == 16, "");

struct s_141380230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141380230_34) == 16, "");

// 0x141380230 sub_141380230 (211 bytes)
// likely: that there is no result (heuristic)
void sub_141380230(void *a1, void *a2, struct s_141380230_2 *a3)
{
    uint64_t v1, v2, v5;
    struct s_141380230_33 *v3;
    int64_t v4;
    struct s_141380230_34 *v6;

    v1 = *(uint64_u *)a3->f0x0_64 & 0xfffffffffffffffc;
    v2 = sub_141375120(v1 + 12, *(uint64_u *)v1 & 0x7fffffffffffffff, 5381);
    v3 = *(ptr_u *)a1;
    if (v3 != NULL) {
        v4 = sub_141380790(a1, a3, v3->f0x8_64 & v2);
        if (v4 >= 0) {
            v5 = v4 * 40 + (uint64_t)v3;
            sub_1413743d0(v5 + 32, a3->f0x0_64);
            v6 = (struct s_141380230_34 *)a3->f0x8_64;
            sub_1413743d0(v5 + 40, v6);
            *(uint32_u *)(v5 + 48) = v6->f0x8_32;
            *(uint32_u *)(v5 + 52) = v6->f0xc_32;
            return;
        }
    }
    sub_1413804e0(a1, a2, a3, v2);
    return;
}
