/* sub_140ce09f0 @ 0x140ce09f0
 * 207 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce0a59 sub_1402d7bd0
 *   0x140ce0a79 sub_140324c10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ce09f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce09f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce09f0_0) == 112, "");

// 0x140ce09f0 sub_140ce09f0 (207 bytes)
// likely: the result (heuristic)
int32_t sub_140ce09f0(struct s_140ce09f0_0 *a1, uint64_t a2, uint32_t a3)
{
    int32_t v1, v2, v3, v4, v5;
    uint64_t v6, v7, v9;
    uint32_t v8;
    void *v10;

    v1 = a1->f0x68_32;
    v2 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= (int32_t)a1->f0x68_32) {
            v3 = a1->f0x6c_32;
            v4 = v1 + 1;
            a1->f0x68_32 = v4;
            if (v4 > v3) {
                v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 16);
                a1->f0x6c_32 = v5;
                v6 = a1->f0x60_64;
                if (v6 != 0 || v5 >= 1) {
                    a1->f0x60_64 = sub_140324c10(v6, (uint32_t)(v5 << 4), 8) /* likely */;
                }
            }
            v7 = a1->f0x60_64 + ((int64_t)v1 << 4);
            *(uint64_u *)v7 = a2;
            *(uint32_u *)(v7 + 8) = 1;
            *(uint32_u *)(v7 + 12) = a3;
            v8 = a1->f0x68_32 == (uint32_t)v4;
            break;
        }
        v9 = ((int64_t)v2 << 4) + a1->f0x60_64;
        if (*(uint64_u *)v9 == a2) {
            v10 = (void *)(v9 + 8);
            *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
            v8 = 1;
            break;
        }
        v2 = v2 + 1;
    }
    return v8;
}
