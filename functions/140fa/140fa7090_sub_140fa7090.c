/* sub_140fa7090 @ 0x140fa7090
 * 163 bytes, 16 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa7104 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fa7090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa7090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140fa7090_32 * */
    uint64_t f0x48_64; /* struct s_140fa7090_32 * */
    uint64_t f0x50_64; /* struct s_140fa7090_32 * */
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7090_0) == 104, "");

struct class_141f21eb0; /* likely: a class, its layout is in types.h */

struct s_140fa7090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa7090_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7090_32) == 16, "");

// 0x140fa7090 sub_140fa7090 (163 bytes)
// likely: the result (heuristic)
int32_t sub_140fa7090(struct s_140fa7090_0 *a1, struct class_141f21eb0 *a2)
{
    struct s_140fa7090_32 *v1, *v2, *v3;
    uint64_t v4;

    v1 = (struct s_140fa7090_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = NULL;
    do {
        v3 = (struct s_140fa7090_32 *)v1->f0x0_64;
        if (v1->f0x8_64 != (uint64_t)a2) {
            v2 = v1;
        } else {
            if ((uint64_t)v1 != a1->f0x40_64) {
                v2->f0x0_64 = (uint64_t)v3;
            } else {
                a1->f0x40_64 = (uint64_t)v3;
            }
            if ((uint64_t)v1 == a1->f0x48_64) {
                a1->f0x48_64 = (uint64_t)v2;
            }
            v4 = a1->f0x58_64;
            if ((uint64_t)v1 < v4 || (uint64_t)v1 >= ((uint64_t)a1->f0x60_32 << 5) + v4) {
                AK__MemoryMgr__Free(0) /* likely */;
                a1->f0x64_32 = a1->f0x64_32 - 1;
            } else {
                v1->f0x0_64 = a1->f0x50_64;
                a1->f0x64_32 = a1->f0x64_32 - 1;
                a1->f0x50_64 = (uint64_t)v1;
            }
        }
        v1 = v3;
    } while (v1 != NULL);
    return 1;
}
