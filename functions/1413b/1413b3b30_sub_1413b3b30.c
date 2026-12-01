/* sub_1413b3b30 @ 0x1413b3b30
 * 136 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b3b7b sub_1413b3f00
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b3b30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b3b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413b3b30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b3b30_0) == 16, "");

struct s_1413b3b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b3b30_32) == 104, "");

// 0x1413b3b30 sub_1413b3b30 (136 bytes)
// likely: that there is no result (heuristic)
void sub_1413b3b30(struct s_1413b3b30_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_1413b3b30_32 *v2;
    int32_t v3;
    uint32_t v4;
    uint8_t v5;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (struct s_1413b3b30_32 *)a1->f0x8_64;
        v3 = v2->f0x50_32 - v2->f0x4c_32;
        v2->f0x29_8 = 0;
        if (v3 <= 0) {
            sub_1413b3f00(v2, 1);
        }
        v4 = v2->f0x4c_32;
        v5 = *(uint8_t *)(v4 + v2->f0x60_64);
        v2->f0x4c_32 = v4 + 1;
        *(uint8_t *)(a2 + v1) = v5;
        v1 = v1 + 1;
    } while (v1 < a3);
    return;
}
