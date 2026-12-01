/* sub_140c2af90 @ 0x140c2af90
 * 104 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2afa9 sub_140c1a710
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c2af90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c2af90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140c2af90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[100];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[4];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2af90_0) == 224, "");

struct s_140c1a710_2; /* likely: accessed elsewhere (types.h) */

// 0x140c2af90 sub_140c2af90 (104 bytes)
// likely: that there is no result (heuristic)
void sub_140c2af90(struct s_140c2af90_0 *a1, struct s_140c1a710_2 *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140c1a710((void *)a1 + 104, &shadow_0, a2);
    v1 = shadow_0;
    if (v1 != -1) {
        v2 = (int64_t)v1 * 96 + a1->f0x68_64;
        v3 = v2 == 0 ? 0 : v2 + 16;
        if (v3 != 0) {
            v4 = (void *)(v3 + 24);
            if (*(uint8_t *)v4 == 1) {
                a1->f0xd4_32 = a1->f0xd4_32 - 1;
                a1->f0xdc_32 = a1->f0xdc_32 + 1;
                *(uint8_t *)v4 = 3;
                *(uint64_u *)(v3 + 32) = 0;
            }
        }
    }
    return;
}
