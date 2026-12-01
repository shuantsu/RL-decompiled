/* sub_14133ed30 @ 0x14133ed30
 * 389 bytes, 13 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133ed3e __chkstk
 *   0x14133ed80 (indirect)
 *   0x14133edbf (indirect)
 *   0x14133ee0a (indirect)
 *   0x14133ee21 memcpy (import)
 *   0x14133ee41 memcpy (import)
 *   0x14133ee57 sub_1412de070
 *   0x14133ee7d (indirect)
 *   0x14133eea3 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14133ed30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133ed30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14133ed30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint64_t f0x94_64;
    uint64_t f0x9c_64;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133ed30_0) == 176, "");

// 0x14133ed30 sub_14133ed30 (389 bytes)
// likely: the result (heuristic)
uint64_t sub_14133ed30(struct s_14133ed30_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v4;
    uint32_t v2, v3;
    uint128_t v5;
    void *v6, *v7;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    __chkstk();
    if (a4 < 16) {
        return 0;
    }
    if (a4 == 16) {
        v1 = (uint32_t)-(int32_t)((uint32_t)VCALL(&a1->f0xa8_64, 1)(a1, a3, a2, 16) /* likely */ != 0) & 0x10;
        return v1;
    }
    v2 = (uint32_t)a4 & 0xf;
    v3 = v2 == 0 ? 16 : v2;
    v4 = a4 + (0xfffffffffffffff0 - (uint64_t)v3);
    if (v4 != 0) {
        if ((uint32_t)VCALL(&a1->f0xa8_64, 1)(a1, a3, a2, v4) /* likely */ == 0) {
            return 0;
        }
        a2 = a2 + v4;
        a3 = a3 + v4;
    }
    local_88 = *(uint128_u *)&a1->f0x94_64;
    v5 = *(uint128_u *)a2;
    a1->f0x94_64 = 0;
    a1->f0x9c_64 = 0;
    v6 = (void *)a1->f0xa8_64;
    local_78 = v5;
    if ((uint32_t)VTCALL(v6, 1)(a1, local_58, a2, 16) /* likely */ == 0) {
        return 0;
    }
    memcpy(local_68, a2 + 16, v3) /* likely */;
    if (v3 != 16) {
        memcpy(local_68 + v3, local_58 + v3, 16 - (uint64_t)v3) /* likely */;
    }
    sub_1412de070(local_68, local_58, v3, a3 + 16);
    v7 = (void *)a1->f0xa8_64;
    *(uint128_u *)&a1->f0x94_64 = local_88;
    if ((uint32_t)VTCALL(v7, 1)(a1, a3, local_68, 16) /* likely */ != 0) {
        *(uint128_u *)&a1->f0x94_64 = local_78;
        return (uint64_t)v3 + 16 + v4;
    }
    return 0;
}
