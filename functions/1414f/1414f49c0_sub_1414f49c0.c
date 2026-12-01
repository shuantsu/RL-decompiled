/* sub_1414f49c0 @ 0x1414f49c0
 * 127 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f49e4 sub_1413c5610
 *   0x1414f4a06 sub_1414cc3f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414f49c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f49c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f49c0_32) == 32, "");

struct s_1414f49c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f49c0_33) == 16, "");

// 0x1414f49c0 sub_1414f49c0 (127 bytes)
// likely: the result (heuristic)
void *sub_1414f49c0(void *a1, void *a2)
{
    struct s_1414f49c0_32 *v1;
    struct s_1414f49c0_33 *v2;
    int64_t v3;
    uint64_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a2;
    v1 = *(ptr_u *)a2;
    if (v1->f0x10_64 == 0) {
        sub_1413c5610(v1);
    }
    v2 = *(ptr_u *)a1;
    if (v2 != NULL) {
        v3 = sub_1414cc3f0(a1, &shadow_0, *(uint32_u *)(*(uint64_u *)a2 + 28) & v2->f0x8_64);
        if (v3 >= 0) {
            v4 = *(uint64_u *)a1 + ((v3 * 5 + 3) << 3);
            return (void *)(v4 == 0 ? 0 : v4 + 8);
        }
    }
    v4 = 0;
    return (void *)(v4 == 0 ? 0 : v4 + 8);
}
