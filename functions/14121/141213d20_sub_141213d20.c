/* sub_141213d20 @ 0x141213d20
 * 239 bytes, 8 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141213d29 __chkstk
 *   0x141213d37 sub_141214820
 *   0x141213d6b memset (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141213d20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141213d20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213d20_0) == 16, "");

// 0x141213d20 sub_141213d20 (239 bytes)
// likely: the result (heuristic)
int32_t sub_141213d20(struct s_141213d20_0 *a1, void *a2)
{
    uint64_t v1, v4, v6, v7, v8;
    int32_t v2, v3;
    void *v5;

    __chkstk();
    v1 = sub_141214820(a1);
    v2 = a1->f0xc_32 << 3;
    v3 = (int32_t)((uint32_t)v1 + 7) / 8;
    if (v2 != 0) {
        v4 = (int32_t)(a1->f0x8_32 << 3);
        if (v3 != 0) {
            v5 = a2 + v3;
            v6 = 0;
            v7 = 0;
            do {
                v5 = v5 - 1;
                v8 = v7 + 1;
                *(uint8_t *)v5 = (uint8_t)lshr64(*(uint64_u *)(a1->f0x0_64 + (v6 & 0xfffffffffffffff8)), (uint8_t)(((uint8_t)v6 & 7) << 3)) & -(uint8_t)((v7 - v4) >> 63);
                v6 = v6 + ((v6 - ((int64_t)v2 - 1)) >> 63);
                v7 = v8;
            } while (v7 < (uint64_t)v3);
        }
    } else if (v3 != 0) {
        memset(a2, 0, (int64_t)v3) /* likely */;
        return v3;
    }
    return v3;
}
