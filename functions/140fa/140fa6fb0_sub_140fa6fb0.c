/* sub_140fa6fb0 @ 0x140fa6fb0
 * 216 bytes, 18 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa703c void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fa6fb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa6fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fa6fb0_32 * */
    uint64_t f0x18_64; /* struct s_140fa6fb0_32 * */
    uint64_t f0x20_64; /* struct s_140fa6fb0_32 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6fb0_0) == 58, "");

struct s_140fa6fb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa6fb0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6fb0_32) == 16, "");

// 0x140fa6fb0 sub_140fa6fb0 (216 bytes)
// likely: the result (heuristic)
int32_t sub_140fa6fb0(struct s_140fa6fb0_0 *a1, void *a2)
{
    struct s_140fa6fb0_32 *v1, *v2, *v3, *v4;
    uint64_t v5;

    v1 = (struct s_140fa6fb0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = NULL;
    do {
        if (v1->f0x8_64 != (uint64_t)a2) {
            v2 = v1;
            v1 = (struct s_140fa6fb0_32 *)v1->f0x0_64;
        } else if (a1->f0x38_8 != 0) {
            v1->f0x8_64 = 0;
            v3 = (struct s_140fa6fb0_32 *)v1->f0x0_64;
            a1->f0x39_8 = 1;
            v2 = v1;
            v1 = v3;
        } else {
            v4 = (struct s_140fa6fb0_32 *)v1->f0x0_64;
            if ((uint64_t)v1 != a1->f0x10_64) {
                v2->f0x0_64 = (uint64_t)v4;
            } else {
                a1->f0x10_64 = (uint64_t)v4;
            }
            if ((uint64_t)v1 == a1->f0x18_64) {
                a1->f0x18_64 = (uint64_t)v2;
            }
            v5 = a1->f0x28_64;
            if ((uint64_t)v1 < v5 || (uint64_t)v1 >= v5 + (uint64_t)a1->f0x30_32 * 24) {
                AK__MemoryMgr__Free(0) /* likely */;
                a1->f0x34_32 = a1->f0x34_32 - 1;
                v1 = v4;
            } else {
                v1->f0x0_64 = a1->f0x20_64;
                a1->f0x34_32 = a1->f0x34_32 - 1;
                a1->f0x20_64 = (uint64_t)v1;
                v1 = v4;
            }
        }
    } while (v1 != NULL);
    return 1;
}
