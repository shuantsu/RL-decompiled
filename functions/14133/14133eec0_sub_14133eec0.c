/* sub_14133eec0 @ 0x14133eec0
 * 239 bytes, 8 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133eed0 __chkstk
 *   0x14133ef15 (indirect)
 *   0x14133ef38 (indirect)
 *   0x14133ef5a memcpy (import)
 *   0x14133ef69 memcpy (import)
 *   0x14133ef84 (indirect)
 *   0x14133ef9b __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14133eec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133ed30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14133eec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133eec0_0) == 176, "");

// 0x14133eec0 sub_14133eec0 (239 bytes)
// likely: the result (heuristic)
uint64_t sub_14133eec0(struct s_14133eec0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint64_t local_58;
    uint64_t local_50;

    __chkstk();
    if (a4 < 16) {
        a4 = 0;
        return a4;
    }
    v1 = (void *)a1->f0xa8_64;
    if (a4 == 16) {
        a4 = (uint32_t)-(int32_t)((uint32_t)VTCALL(v1, 1)(a1, a3, a2, 16) /* likely */ != 0) & 0x10;
        return a4;
    }
    v2 = (uint32_t)a4 & 0xf;
    v3 = v2 == 0 ? 16 : v2;
    v4 = a4 - v3;
    if ((uint32_t)VTCALL(v1, 1)(a1, a3, a2, v4) /* likely */ != 0) {
        local_58 = 0;
        local_50 = 0;
        v5 = a3 + v4;
        memcpy(&local_58, v4 + a2, v3) /* likely */;
        v6 = v5 - 16;
        memcpy(v5, v6, v3) /* likely */;
        if ((uint32_t)VCALL(&a1->f0xa8_64, 1)(a1, v6, &local_58, 16) /* likely */ != 0) {
            return a4;
        }
    }
    a4 = 0;
    return a4;
}
