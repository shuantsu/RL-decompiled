/* sub_1417626f0 @ 0x1417626f0
 * 215 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176270d sub_141747170
 *   0x141762721 (indirect)
 *   0x141762743 sub_141747170
 *   0x141762757 (indirect)
 *   0x14176278a fread (import)
 *   0x14176279b memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417626f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417611e0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1417626f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417626f0_32 * */
    uint64_t f0x8_64; /* struct s_1417626f0_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417626f0_0) == 40, "");

struct s_1417626f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417626f0_32) == 24, "");

// 0x1417626f0 sub_1417626f0 (215 bytes)
// likely: that there is no result (heuristic)
void sub_1417626f0(struct s_1417626f0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v6;
    void *v3, *v5;
    struct s_1417626f0_32 *v4, *v7;

    v1 = a5;
    v2 = a2;
    v3 = (void *)sub_141747170();
    v4 = (struct s_1417626f0_32 *)VCALL(v3, 0)(v3, 24, 36) /* likely */;
    if (v4 != NULL) {
        v4->f0x0_64 = 0;
        v4->f0x10_64 = 0;
        v4->f0xc_32 = a2;
        v5 = (void *)sub_141747170();
        v6 = VCALL(v5, 0)(v5, v4->f0xc_32, 65) /* likely */;
        v4->f0x0_64 = v6;
        if (v6 != 0) {
            v4->f0x8_32 = 0;
            a1->f0x0_64 = (uint64_t)v4;
        }
    }
    v7 = (struct s_1417626f0_32 *)a1->f0x0_64;
    a1->f0x8_64 = (uint64_t)v7;
    if (a3 != 0) {
        memcpy(v7->f0x0_64, a3, v2) /* likely */;
    } else {
        if (a4 == 0) {
            a1->f0x20_64 = *(uint64_u *)a1->f0x0_64;
            return;
        }
        fread(v7->f0x0_64, v2, (uint32_t)(a3 + 1), a4) /* likely */;
    }
    *(uint32_u *)(a1->f0x0_64 + 8) = v1;
    a1->f0x20_64 = *(uint64_u *)a1->f0x0_64;
    return;
}
