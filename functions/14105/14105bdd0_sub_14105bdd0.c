/* sub_14105bdd0 @ 0x14105bdd0
 * 248 bytes, 18 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105bdec sub_14105ab00
 *   0x14105be7a sub_14105a9e0
 *   0x14105be84 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   sub_14105ab70
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105bdd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105a9e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14105bdd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14105bdd0_32 * */
    uint64_t f0x68_64; /* struct s_14105bdd0_32 * */
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105bdd0_0) == 113, "");

struct s_14105a9e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14105bdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_14105bdd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105bdd0_32) == 24, "");

// 0x14105bdd0 sub_14105bdd0 (248 bytes)
void sub_14105bdd0(struct s_14105bdd0_0 *a1, struct s_14105a9e0_1 *a2, uint32_t a3)
{
    struct s_14105bdd0_32 *v1, *v2, *v4, *v5;
    uint32_t v3;

    if ((a1->f0x70_8 & 4) != 0) {
        return;
    }
    sub_14105ab00(a1);
    if (a3 == 0 || (a1->f0x70_8 & 2) != 0) {
        sub_14105ab70(a1); return;
    }
    v1 = (struct s_14105bdd0_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        sub_14105ab70(a1); return;
    }
    v2 = NULL;
    do {
        v3 = v1->f0xc_32;
        if (v3 >= a3) {
            v4 = (struct s_14105bdd0_32 *)v1->f0x10_64;
            v1->f0xc_32 = v3 - a3;
            v2 = v1;
            v1 = v4;
        } else {
            v5 = (struct s_14105bdd0_32 *)v1->f0x10_64;
            if ((uint64_t)v1 != a1->f0x68_64) {
                v2->f0x10_64 = (uint64_t)v5;
            } else {
                a1->f0x68_64 = (uint64_t)v5;
            }
            if ((uint64_t)v1 == a1->f0x60_64) {
                a1->f0x60_64 = (uint64_t)v2;
            }
            sub_14105a9e0(a1, a2, v1, v1->f0xc_32, 0, 0, 0);
            AK__MemoryMgr__Free(0) /* likely */;
            v1 = v5;
        }
    } while (v1 != NULL);
    sub_14105ab70(a1); return;
}
