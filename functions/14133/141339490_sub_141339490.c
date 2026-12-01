/* sub_141339490 @ 0x141339490
 * 164 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141339495 __chkstk
 *   0x1413394d5 __security_check_cookie
 *   0x141339516 __security_check_cookie
 *   0x14133952a __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141339490(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141339490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339490_1) == 32, "");

// 0x141339490 sub_141339490 (164 bytes)
// likely: the result (heuristic)
int32_t sub_141339490(uint64_t a1, struct s_141339490_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    __chkstk();
    local_28 = 1;
    local_24 = 2;
    local_20 = 132;
    if ((uint32_t)a1 == 0) {
        return a1 + 1;
    }
    v1 = a2->f0x1c_32;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)&local_28 + (v2 << 2));
        if (((uint32_t)a1 & v3) != 0) break;
        v2 = v2 + 1;
        if (v2 >= 3) {
            return 0;
        }
    }
    return (v1 & v3) != 0;
}
