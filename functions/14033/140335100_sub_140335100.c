/* sub_140335100 @ 0x140335100
 * 199 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140335123 sub_1402d9420
 *   0x140335180 _wcsicmp (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140335100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140335100_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140335100_0) == 76, "");

struct s_140335100_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140335100_1) == 12, "");

// 0x140335100 sub_140335100 (199 bytes)
// likely: the result (heuristic)
uint64_t sub_140335100(struct s_140335100_0 *a1, struct s_140335100_1 *a2)
{
    uint64_t v1, v5, v6, v7, v8, v9, v11;
    uint32_t v2, v12;
    int32_t v3;
    void *v4, *v10;

    if (a1->f0x48_32 == 0) {
        return 0;
    }
    v1 = sub_1402d9420(a2);
    v2 = *(uint32_u *)(((a1->f0x40_64 == 0 ? (uint64_t)a1 + 56 : 0) | a1->f0x40_64) + (((int32_t)v1 & ((int64_t)(int32_t)a1->f0x48_32 - 1)) << 2));
    if (v2 == -1) {
        return 0;
    }
    v3 = v2;
    do {
        v4 = (void *)a1->f0x0_64;
        v5 = (int64_t)v3 << 5;
        if (a2->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a2->f0x0_64;
        }
        v7 = v5 + (uint64_t)v4;
        if (*(uint32_u *)(v7 + 8) == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = *(uint64_u *)v7;
        }
        v9 = _wcsicmp(v8, v6) /* likely */;
        v10 = (void *)a1->f0x0_64;
        if ((uint32_t)v9 != 0) goto continue_14033518d;
        v11 = v5 + (uint64_t)v10;
        if (v11 == 0) break;
        return *(uint64_u *)(v11 + 16);
    continue_14033518d:
        v12 = *(uint32_u *)(v10 + v5 + 24);
        v3 = v12;
    } while (v3 != -1);
    return 0;
}
