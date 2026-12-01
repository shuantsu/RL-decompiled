/* sub_1412272c0 @ 0x1412272c0
 * 138 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412272d5 __chkstk
 *   0x1412272e9 ossl_ec_key_new_method_int
 *   0x1412272ff sub_141272350
 *   0x14122731f (indirect)
 *   0x14122732e sub_1412270e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412272c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412272c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412272c0_32) == 32, "");

// 0x1412272c0 sub_1412272c0 (138 bytes)
// likely: the result (heuristic)
uint64_t sub_1412272c0(uint64_t a1, void *a2, uint32_t a3)
{
    int64_t v1;
    struct s_1412272c0_32 *v2;
    uint64_t v3, v4;

    __chkstk();
    v1 = a3;
    v2 = (struct s_1412272c0_32 *)ossl_ec_key_new_method_int(a1, a2, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_141272350(a1, a2, v1);
    v2->f0x18_64 = v3;
    if (v3 != 0) {
        v4 = *(uint64_u *)(v2->f0x0_64 + 40);
        if (v4 != 0) {
            if ((uint32_t)((fn_t)v4)(v2, v3) /* likely */ == 0) {
                sub_1412270e0(v2);
                return 0;
            }
        }
        return (uint64_t)v2;
    }
    sub_1412270e0(v2);
    return 0;
}
