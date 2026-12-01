/* sub_140cf2ee0 @ 0x140cf2ee0
 * 192 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf2f4b memmove (import)
 *   0x140cf2f5f sub_1402d7bd0
 *   0x140cf2f84 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140cf2ee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf2ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2ee0_0) == 112, "");

// 0x140cf2ee0 sub_140cf2ee0 (192 bytes)
// likely: the result (heuristic)
int32_t sub_140cf2ee0(struct s_140cf2ee0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v9;
    void *v4, *v5, *v6;
    int32_t v7, v8;

    v1 = 0;
    for (;;) {
        if ((int32_t)v1 < 0) break;
        if ((int32_t)v1 >= (int32_t)a1->f0x68_32) break;
        v2 = (int64_t)(int32_t)v1 << 4;
        v3 = a1->f0x60_64 + v2;
        if (*(uint64_u *)v3 != a2) goto continue_140cf2f14;
        v4 = (void *)(v3 + 8);
        *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
        v5 = (void *)a1->f0x60_64;
        v6 = v5 + v2;
        if (*(uint32_u *)(v6 + 8) != 0) {
            return 1;
        }
        v7 = ~(uint32_t)v1 + a1->f0x68_32;
        if (v7 != 0) {
            memmove(v6, v5 + ((int64_t)(int32_t)(v1 + 1) << 4), (int64_t)v7 << 4, v1) /* likely */;
        }
        a1->f0x68_32 = a1->f0x68_32 - 1;
        v8 = (uint32_t)sub_1402d7bd0(a1->f0x68_32, a1->f0x6c_32, 16);
        if ((uint32_t)v8 != a1->f0x6c_32) {
            a1->f0x6c_32 = v8;
            v9 = a1->f0x60_64;
            if (v9 != 0 || v8 >= 1) {
                a1->f0x60_64 = sub_140324c10(v9, (uint32_t)(v8 << 4), 8) /* likely */;
            }
        }
        return 1;
    continue_140cf2f14:
        v1 = (uint32_t)v1 + 1;
    }
    return 0;
}
