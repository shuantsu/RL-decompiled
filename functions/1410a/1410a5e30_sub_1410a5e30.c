/* sub_1410a5e30 @ 0x1410a5e30
 * 195 bytes, 16 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a5e72 (indirect)
 *   0x1410a5e98 (indirect)
 *   0x1410a5ea2 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a5eb1 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1410a5e30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a5e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410a5e30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a5e30_1) == 16, "");

struct s_1410a5e30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1410a5e30_32 * */
    uint8_t _pad_0x20[101];
    uint8_t f0x85_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a5e30_32) == 134, "");

// 0x1410a5e30 sub_1410a5e30 (195 bytes)
// likely: the result (heuristic)
int8_t sub_1410a5e30(uint64_t a1, struct s_1410a5e30_1 *a2)
{
    struct s_1410a5e30_32 *v1, *v2, *v5;
    void *v3;
    uint64_t v4;

    v1 = (struct s_1410a5e30_32 *)a2->f0x8_64;
    v2 = NULL;
    while (v1 != NULL) {
        v3 = (void *)v1->f0x0_64;
        if (v1->f0x85_8 == 0) {
            VTCALL(v3, 3)(v1) /* likely */;
            v2 = v1;
            v1 = (struct s_1410a5e30_32 *)v1->f0x18_64;
        } else {
            v4 = VTCALL(v3, 2)(v1) /* likely */;
            v5 = (struct s_1410a5e30_32 *)v1->f0x18_64;
            if ((uint8_t)v4 == 0) {
                v2 = v1;
                v1 = v5;
            } else {
                if ((uint64_t)v1 != a2->f0x8_64) {
                    v2->f0x18_64 = (uint64_t)v5;
                } else {
                    a2->f0x8_64 = (uint64_t)v5;
                }
                VCALL(v1, 0)(v1, 0) /* likely */;
                AK__MemoryMgr__Free(7) /* likely */;
                v1 = v5;
            }
        }
    }
    if (a2->f0x8_64 != 0) {
        return 0;
    }
    a2->f0x8_64 = 0;
    return 1;
}
