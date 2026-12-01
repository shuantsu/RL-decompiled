/* sub_141025eb0 @ 0x141025eb0
 * 207 bytes, 19 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141025f3f sub_1410250d0
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141025eb0(i64 a0@rcx, i16 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141025eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141025eb0_32 * */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025eb0_0) == 112, "");

struct s_141025eb0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025eb0_32) == 3, "");

// 0x141025eb0 sub_141025eb0 (207 bytes)
// likely: that there is no result (heuristic)
void sub_141025eb0(struct s_141025eb0_0 *a1, uint16_t a2, uint8_t a3)
{
    struct s_141025eb0_32 *v1;
    void *v2;
    uint32_t v3, v4, v5, v6;
    uint64_t v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141025eb0_32 *)a1->f0x60_64;
    v2 = (void *)v1 + ((uint64_t)a1->f0x68_32 << 3);
    if (v1 != v2) {
        while (v1->f0x0_16 != a2) {
            v1 = (void *)v1 + 8;
            if (v1 == v2) goto L_b5;
        }
        v1->f0x2_8 = a3;
    }
L_b5:
    v3 = a1->f0x68_32;
    if ((uint64_t)v1 != a1->f0x60_64 + ((uint64_t)v3 << 3)) {
        return;
    }
    if (a3 == 0) {
        return;
    }
    if (a3 == 1 || a3 == 2 || a3 != 3) {
        v4 = 0;
    } else {
        v4 = 0x3f800000;
    }
    v5 = a1->f0x6c_32;
    *(uint32_u *)&shadow_0[4] = v4;
    *(uint16_u *)shadow_0 = a2;
    *(uint8_t *)&shadow_0[2] = a3;
    if (v3 >= v5) {
        if ((uint8_t)sub_1410250d0((void *)a1 + 96, v5 == 0 ? 1 : (v5 >> 1) + v5) == 0) {
            return;
        }
    }
    if (v3 < a1->f0x6c_32) {
        v6 = a1->f0x68_32;
        v7 = a1->f0x60_64 + ((uint64_t)v6 << 3);
        a1->f0x68_32 = v6 + 1;
        if (v7 != 0) {
            *(uint64_u *)v7 = *(uint64_u *)shadow_0;
        }
    }
    return;
}
