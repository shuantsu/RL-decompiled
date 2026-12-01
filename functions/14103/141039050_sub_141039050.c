/* sub_141039050 @ 0x141039050
 * 171 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141039088 (indirect)
 *   0x1410390ae (indirect)
 *   0x1410390c7 void AK::MemoryMgr::Free(int, void*)
 *   0x1410390ed sub_1417096b8
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141039050(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141039050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141039050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039050_0) == 32, "");

struct s_141039050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039050_32) == 137, "");

// 0x141039050 sub_141039050 (171 bytes)
// likely: the result (heuristic)
struct s_141039050_0 *sub_141039050(struct s_141039050_0 *a1, uint8_t a2)
{
    struct s_141039050_32 *v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = (struct s_141039050_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x68_64;
        if (v2 != 0) {
            v3 = (void *)v1->f0x60_64;
            v1->f0x70_32 = 0;
            VCALL(v3, 2)(v3, v2) /* likely */;
            v1->f0x68_64 = 0;
            v1->f0x74_32 = 0;
        }
        v4 = v1->f0x80_64;
        if (v4 != 0) {
            if (v1->f0x88_8 != 0) {
                v5 = (void *)v1->f0x78_64;
                VCALL(v5, 2)(v5, v4) /* likely */;
                v1->f0x88_8 = 0;
            }
        }
        v1->f0x80_64 = 0;
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0x18_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
