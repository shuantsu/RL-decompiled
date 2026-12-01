/* sub_140fb0110 @ 0x140fb0110
 * 127 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb0168 sub_140faf030
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fb0110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb0110_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0110_2) == 12, "");

struct s_140fb0110_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb0110_16 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0110_16) == 28, "");

// 0x140fb0110 sub_140fb0110 (127 bytes)
// likely: the result (heuristic)
uint64_t sub_140fb0110(void *a1, uint64_t a2, struct s_140fb0110_2 *a3)
{
    void *v1;
    uint32_t v2;
    struct s_140fb0110_16 *v3;

    v1 = a1 + (uint64_t)(uint8_t)(a2 >> 32) * 24;
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)v1 + ((uint64_t)((uint32_t)a2 % v2) << 3));
        if (v3 != NULL) {
            while (v3->f0x8_32 != (uint32_t)a2) {
                v3 = (struct s_140fb0110_16 *)v3->f0x0_64;
                if (v3 == NULL) break;
            }
        }
        if (v3 != NULL) goto L_b8;
    }
    v3 = (struct s_140fb0110_16 *)sub_140faf030(a1, a2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
L_b8:
    v3->f0x10_64 = a3->f0x0_64;
    v3->f0x18_32 = a3->f0x8_32;
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}
