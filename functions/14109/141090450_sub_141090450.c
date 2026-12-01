/* sub_141090450 @ 0x141090450
 * 147 bytes, 14 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410904a4 sub_14108d5b0
 *   0x1410904b2 sub_14108d5b0
 *   0x1410904c0 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141090450(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141090450_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141090450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141090450_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090450_0) == 80, "");

struct s_141090450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141090450_32 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090450_32) == 52, "");

// 0x141090450 sub_141090450 (147 bytes)
// likely: that there is no result (heuristic)
void sub_141090450(struct s_141090450_0 *a1)
{
    struct s_141090450_32 *v1, *v2, *v3;
    uint32_t v4;
    uint64_t v5, v6;

    v1 = (struct s_141090450_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_141090450_32 *)v1->f0x0_64;
        if (v1 != v2) {
            *(ptr_u *)0 = v3;
        } else {
            a1->f0x48_64 = (uint64_t)v3;
        }
        v4 = v1->f0x30_32;
        v1->f0x30_32 = v4 - 1;
        if (v4 != 1) goto continue_b11;
        v5 = v1->f0x8_64;
        v1->f0x8_64 = 0;
        if (v5 != 0) {
            sub_14108d5b0(v5) /* likely */;
        }
        v6 = v1->f0x8_64;
        if (v6 != 0) {
            sub_14108d5b0(v6) /* likely */;
            v1->f0x8_64 = 0;
        }
        AK__MemoryMgr__Free(0) /* likely */;
    continue_b11:
        v2 = (struct s_141090450_32 *)a1->f0x48_64;
        v1 = v3;
    } while (v2 != NULL);
    return;
}
