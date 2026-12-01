/* sub_14194e830 @ 0x14194e830
 * 171 bytes, 15 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194e8ba sub_141968b80
 *   0x14194e8cb sub_14194dfd0
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14194e830(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194e830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141968b80_0 * */
    uint64_t f0x20_64; /* struct s_14194dfd0_0 * */
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64; /* pointer */
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e830_0) == 92, "");

struct s_141968b80_0; /* likely: accessed elsewhere (types.h) */

struct s_14194dfd0_0; /* likely: accessed elsewhere (types.h) */

// 0x14194e830 sub_14194e830 (171 bytes)
// likely: that there is no result (heuristic)
void sub_14194e830(struct s_14194e830_0 *a1, uint16_t a2)
{
    void *v1, *v4, *v7;
    uint16_t v2, v6;
    uint64_t v3;
    uint32_t v5;
    struct s_141968b80_0 *v8;
    struct s_14194dfd0_0 *v9;

    v1 = (void *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = a1->f0x58_16;
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                v4 = v1 + (v3 << 1);
                if (*(uint16_u *)v4 == a2) break;
                v5 = (uint32_t)v3 + 1;
                if (v5 >= v2) goto L_b10;
                v3 = v5;
            }
            v6 = *(uint16_u *)v4;
            v7 = v1 + ((int64_t)(int32_t)((uint32_t)v2 - 1) << 1);
            *(uint16_u *)(v1 + ((uint64_t)(uint32_t)v3 << 1)) = *(uint16_u *)v7;
            *(uint16_u *)v7 = v6;
            a1->f0x58_16 = a1->f0x58_16 - 1;
        }
    } else if (a1->f0x58_16 != a2) {
        if (a1->f0x5a_16 == a2) {
            a1->f0x5a_16 = 0xffff;
        }
    } else {
        a1->f0x58_16 = 0xffff;
    }
L_b10:
    v8 = (struct s_141968b80_0 *)a1->f0x18_64;
    if (v8 != NULL) {
        sub_141968b80(v8, a2);
    }
    v9 = (struct s_14194dfd0_0 *)a1->f0x20_64;
    if (v9 != NULL) {
        sub_14194dfd0(v9, a2);
    }
    return;
}
