/* sub_140fb08a0 @ 0x140fb08a0
 * 192 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb0932 sub_141021d10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fb08a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb08a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb08a0_0) == 74, "");

struct s_14101c710_2; /* likely: accessed elsewhere (types.h) */

struct s_140fb08a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb08a0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb08a0_32) == 12, "");

// 0x140fb08a0 sub_140fb08a0 (192 bytes)
// likely: the result (heuristic)
int32_t sub_140fb08a0(struct s_140fb08a0_0 *a1, uint64_t a2, struct s_14101c710_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    int16_t v2;
    void *v3;
    uint32_t v4;
    struct s_140fb08a0_32 *v5;
    uint64_t v6;

    v1 = a5;
    v2 = a1->f0x48_16;
    if (v2 >= 1) {
        return 2;
    }
    v3 = (void *)a1 + (uint64_t)(uint8_t)(a2 >> 32) * 24;
    v4 = *(uint32_u *)(v3 + 8);
    if (v4 == 0) {
        return 15;
    }
    v5 = *(ptr_u *)(*(uint64_u *)v3 + ((uint64_t)((uint32_t)a2 % v4) << 3));
    if (v5 != NULL) {
        while (v5->f0x8_32 != (uint32_t)a2) {
            v5 = (struct s_140fb08a0_32 *)v5->f0x0_64;
            if (v5 == NULL) break;
        }
    }
    if (v5 != NULL) {
        a1->f0x48_16 = v2 + 1;
        v6 = sub_141021d10(v5, a3, a4, v1);
        a1->f0x48_16 = a1->f0x48_16 - 1;
        return v6;
    }
    return 15;
}
