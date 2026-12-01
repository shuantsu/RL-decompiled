/* sub_1413c2d00 @ 0x1413c2d00
 * 205 bytes, 4 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c2d33 sub_1413987a0
 *   0x1413c2d4d (indirect)
 *   0x1413c2d65 sub_1413979f0
 *   0x1413c2d72 _wstat64 (import)
 *   0x1413c2d86 (indirect)
 *   0x1413c2db6 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1413c2d00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c2d00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c2d00_0) == 24, "");

// 0x1413c2d00 sub_1413c2d00 (205 bytes)
// likely: the result (heuristic)
int8_t sub_1413c2d00(struct s_1413c2d00_0 *a1, void *a2)
{
    uint64_t v1, v4, v6;
    void *v2, *v3, *v5;
    uint8_t v7;
    uint8_t local_48[24];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = sub_1413987a0((*(uint64_u *)a2 & 0xfffffffffffffffc) + 12, 0xffffffffffffffff);
    v2 = *(ptr_u *)&g_14251f348;
    v3 = (void *)VCALL(v2, 10)(v2, (v1 << 1) + 2, 0) /* likely */;
    sub_1413979f0(v3, (*(uint64_u *)a2 & 0xfffffffffffffffc) + 12, 0xffffffffffffffff);
    v4 = _wstat64(v3, local_48) /* likely */;
    v5 = *(ptr_u *)&g_14251f348;
    VCALL(v5, 12)(v5, v3) /* likely */;
    if ((uint32_t)v4 == 0) {
        a1->f0x8_64 = local_28;
        a1->f0x0_64 = local_20;
        v6 = local_30;
        a1->f0x10_64 = v6;
        v7 = 1;
    } else {
        v7 = 0;
    }
    return v7;
}
