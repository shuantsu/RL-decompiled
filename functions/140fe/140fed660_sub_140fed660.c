/* sub_140fed660 @ 0x140fed660
 * 106 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fed682 sub_140fed070
 *   0x140fed6ad sub_140fecf70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i32@rax sub_140fed660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe9210_3 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140fed660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed660_1) == 24, "");

struct s_140fed660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fed660_1 * */
    uint64_t f0x8_64; /* struct s_140fecf70_0 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed660_0) == 28, "");

struct s_140fecf70_0; /* likely: accessed elsewhere (types.h) */

// 0x140fed660 sub_140fed660 (106 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_140fed660(struct s_140fed660_0 *a1, struct s_140fed660_1 *a2, uint64_t a3)
{
    uint32_t v1;
    struct s_140fecf70_0 *v2;

    if (a1->f0x0_64 != (uint64_t)a2) {
        sub_140fed070(*(uint64_u *)&g_142517c40, a1, 1) /* likely */;
        if (a2 != NULL) {
            v1 = a2->f0x14_32;
            a2->f0x14_32 = (((v1 + 1) ^ v1) & 0x3fffffff) ^ v1;
        }
    }
    v2 = (struct s_140fecf70_0 *)a1->f0x8_64;
    a1->f0x0_64 = (uint64_t)a2;
    if (v2 != NULL) {
        sub_140fecf70(v2, 0);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return 0;
}
