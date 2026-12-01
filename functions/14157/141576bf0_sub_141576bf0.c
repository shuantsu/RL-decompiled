/* sub_141576bf0 @ 0x141576bf0
 * 139 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141576c44 sub_1413750f0
 *   0x141576c57 sub_14154a480
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141576bf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a230; /* likely: a class, its layout is in types.h */

struct s_141576bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576bf0_32) == 16, "");

// 0x141576bf0 sub_141576bf0 (139 bytes)
// likely: that there is no result (heuristic)
void sub_141576bf0(struct class_14202a230 *a1, void *a2)
{
    void *v1, *v2, *v3, *v6;
    uint64_t v4, v7;
    struct s_141576bf0_32 *v5;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    local_18 = (uint64_t)&shadow_1;
    v2 = (void *)a1 + 64;
    v3 = a2;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v1;
        local_10 = (uint64_t)v3;
        v6 = (void *)v5->f0x8_64;
        shadow_1 = (uint64_t)v6;
        v7 = 0xffffffffffffffff;
        do {
            v7 = v7 + 1;
        } while (*(uint8_t *)(v6 + v7) != 0);
        sub_14154a480(v2, v2, &local_18, sub_1413750f0(v6, v7, 5381));
        v4 = (uint32_t)v4 + 1;
        v3 = a2 + (v4 << 3);
        v1 = *(ptr_u *)v3;
    } while (v1 != NULL);
    return;
}
