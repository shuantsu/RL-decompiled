/* sub_1416dd450 @ 0x1416dd450
 * 279 bytes, 16 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dd4c4 (indirect)
 *   0x1416dd4ce (indirect)
 *   0x1416dd4d8 (indirect)
 *   0x1416dd4e2 (indirect)
 *   0x1416dd4ec (indirect)
 *   0x1416dd4f6 (indirect)
 *   0x1416dd500 (indirect)
 *   0x1416dd50a (indirect)
 *   0x1416dd513 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416dd450(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dc500_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1416dd450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416dd450_32 * */
    uint8_t _pad_0x8[2052];
    uint32_t f0x80c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dd450_0) == 2064, "");

struct s_1416dd450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416dd450_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dd450_32) == 88, "");

// 0x1416dd450 sub_1416dd450 (279 bytes)
// likely: that there is no result (heuristic)
void sub_1416dd450(struct s_1416dd450_0 *a1)
{
    struct s_1416dd450_0 *v1;
    uint64_t v2;
    struct s_1416dd450_32 *v3, *v4, *v5, *v6;

    if (a1 == NULL) {
        return;
    }
    v1 = a1;
    v2 = 256;
    do {
        v3 = (struct s_1416dd450_32 *)v1->f0x0_64;
        if (v3 == NULL) goto continue_b12;
        v4 = v3;
        v5 = v3;
        do {
            v6 = (struct s_1416dd450_32 *)v3->f0x0_64;
            if (v3->f0x30_64 != 0) {
                v5 = v3;
            } else {
                if (v5 != v3) {
                    v5->f0x0_64 = (uint64_t)v6;
                } else {
                    v5 = v6;
                }
                ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x38_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x28_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x18_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x20_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x8_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x10_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x50_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x48_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
                a1->f0x80c_32 = a1->f0x80c_32 - 1;
                v4 = v4 == v3 ? v6 : v4;
            }
            v3 = v6;
        } while (v3 != NULL);
        v1->f0x0_64 = (uint64_t)v4;
    continue_b12:
        v1 = (void *)v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
