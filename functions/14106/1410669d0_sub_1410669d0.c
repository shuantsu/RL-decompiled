/* sub_1410669d0 @ 0x1410669d0
 * 122 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141066a09 sub_14104e910
 *   0x141066a19 sub_14104e960
 *   0x141066a24 sub_141066d90
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410669d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20220; /* likely: a class, its layout is in types.h */

struct s_1410669d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[132];
    uint64_t f0x88_64; /* struct s_1410669d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410669d0_1) == 144, "");

struct s_1410669d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14104e910_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410669d0_32) == 32, "");

struct s_14104e910_0; /* likely: accessed elsewhere (types.h) */

// 0x1410669d0 sub_1410669d0 (122 bytes)
// likely: the result (heuristic)
void *sub_1410669d0(void *a1, struct s_1410669d0_1 *a2, struct class_141f20220 *a3)
{
    struct s_1410669d0_32 *v1;
    struct s_14104e910_0 *v2, *v3;

    *(uint64_u *)a1 = 0;
    if (a2->f0x0_32 == 0) {
        return a1;
    }
    v1 = (struct s_1410669d0_32 *)a2->f0x88_64;
    if (v1 == NULL) {
        return a1;
    }
    v2 = (struct s_14104e910_0 *)v1->f0x18_64;
    if (v2 != NULL) {
        sub_14104e910(v2);
        v3 = *(ptr_u *)a1;
        *(ptr_u *)a1 = v2;
        if (v3 != NULL) {
            sub_14104e960(v3);
        }
        sub_141066d90(a3, *(uint64_u *)a1);
    }
    return a1;
}
