/* sub_140c1f6a0 @ 0x140c1f6a0
 * 244 bytes, 23 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1f702 sub_1402d4070
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c1f6a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1f6a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1f6a0_2) == 66, "");

struct s_140c1f6a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1f6a0_1) == 92, "");

// 0x140c1f6a0 sub_140c1f6a0 (244 bytes)
// likely: the result (heuristic)
int32_t sub_140c1f6a0(uint64_t a1, struct s_140c1f6a0_1 *a2, struct s_140c1f6a0_2 *a3)
{
    uint64_t v1, v3, v5, v7;
    uint32_t v2, v6, v8;
    uint8_t v4;
    int32_t v9;

    if ((int32_t)a2->f0x58_32 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = a2->f0x50_64 + v1;
        v4 = *(uint8_t *)(v3 + 64);
        if (v4 != a3->f0x40_8 || *(uint8_t *)(v3 + 65) != a3->f0x41_8) goto continue_b18;
        if (v4 == 2 || v4 == 3) {
            if (*(uint64_u *)v3 == 0 || a3->f0x0_64 == 0) {
                v5 = *(uint64_u *)(v3 + 8);
                if (v5 == 0) {
                    v6 = *(uint64_u *)v3 == a3->f0x0_64;
                } else {
                    v7 = a3->f0x8_64;
                    if (v7 == 0) {
                        v6 = *(uint64_u *)v3 == a3->f0x0_64;
                    } else if (v5 != v7 || *(uint64_u *)(v3 + 16) != a3->f0x10_64) {
                        v6 = 0;
                    } else {
                        v6 = 1;
                    }
                }
            } else {
                v6 = *(uint64_u *)v3 == a3->f0x0_64;
            }
        } else if (v4 != 11) {
            v6 = *(uint64_u *)v3 == a3->f0x0_64;
        } else {
            v6 = (uint32_t)sub_1402d4070(v3 + 48, (void *)a3 + 48);
        }
        if (v6 != 0) {
            v8 = v2;
            break;
        }
    continue_b18:
        v9 = v2 + 1;
        if (v9 >= (int32_t)a2->f0x58_32) {
            v8 = 0xffffffff;
            break;
        }
        v1 = v1 + 104;
        v2 = v9;
    }
    return v8;
}
