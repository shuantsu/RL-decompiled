/* sub_141215ee0 @ 0x141215ee0
 * 196 bytes, 16 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141215ee9 __chkstk
 *   0x141215f32 sub_141216590
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141215ee0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141215ee0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141215ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215ee0_0) == 40, "");

// 0x141215ee0 sub_141215ee0 (196 bytes)
// likely: the result (heuristic)
int32_t sub_141215ee0(struct s_141215ee0_0 *a1, int32_t a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_32;
    a1->f0x20_64 = 0;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                return 0;
            }
            v2 = (void *)a1->f0x10_64;
            a1->f0x20_64 = 8;
            if (v2 == NULL) {
                return 1;
            }
            if (a1->f0x18_64 != 8) {
                return 0;
            }
            *(uint64_u *)v2 = v_sitof32to64x2((uint64_t)(uint32_t)a2);
            return 1;
        }
        if (a2 <= -1) {
            return 0;
        }
    }
    v3 = (void *)a1->f0x10_64;
    a1->f0x20_64 = 4;
    if (v3 == NULL) {
        return 1;
    }
    v4 = a1->f0x18_64;
    if (v4 == 4) {
        *(uint32_u *)v3 = a2;
        return 1;
    }
    if (v4 == 8) {
        a1->f0x20_64 = 8;
        *(uint64_u *)v3 = a2;
        return 1;
    }
    return sub_141216590(a1, &shadow_1, 4);
}
