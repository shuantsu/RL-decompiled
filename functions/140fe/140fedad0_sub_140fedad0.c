/* sub_140fedad0 @ 0x140fedad0
 * 149 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fedb02 sub_140fed070
 *   0x140fedb37 sub_140fecf70
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: void sub_140fedad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe9210_3 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140fedad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fedad0_1) == 24, "");

struct s_140fedad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fedad0_1 * */
    uint64_t f0x8_64; /* struct s_140fedad0_32 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fedad0_0) == 28, "");

struct s_140fedad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fedad0_32) == 92, "");

// 0x140fedad0 sub_140fedad0 (149 bytes)
// likely: that there is no result (heuristic)
void sub_140fedad0(struct s_140fedad0_0 *a1, struct s_140fedad0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_140fedad0_32 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_140fedad0_32 *)a5;
    if (a1->f0x0_64 != (uint64_t)a2) {
        sub_140fed070(*(uint64_u *)&g_142517c40, a1, 1);
        v2 = a2->f0x14_32;
        a2->f0x14_32 = (((v2 + 1) ^ v2) & 0x3fffffff) ^ v2;
    }
    v3 = (struct s_140fedad0_32 *)a1->f0x8_64;
    a1->f0x0_64 = (uint64_t)a2;
    if (v3 != v1) {
        if (v3 != NULL) {
            sub_140fecf70(v3, 0);
        }
        if (v1 != NULL) {
            v1->f0x58_32 = v1->f0x58_32 + 1;
        }
        a1->f0x8_64 = (uint64_t)v1;
    }
    a1->f0x18_32 = a4;
    a1->f0x10_64 = a3;
    return;
}
