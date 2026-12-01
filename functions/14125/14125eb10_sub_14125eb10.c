/* sub_14125eb10 @ 0x14125eb10
 * 225 bytes, 17 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125eb15 __chkstk
 *   0x14125ebdb memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14125eb10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125eb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125eb10_0) == 40, "");

// 0x14125eb10 sub_14125eb10 (225 bytes)
// likely: the result (heuristic)
int32_t sub_14125eb10(struct s_14125eb10_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v3;
    bool v4;

    __chkstk();
    v1 = a1->f0x20_64;
    if (a2 == 0) {
        v2 = *(uint32_u *)a1->f0x8_64;
        if (v2 == 1034 || v2 == 1087) {
            *(uint64_u *)a3 = 32;
            return 1;
        }
        *(uint64_u *)a3 = (uint64_t)(v2 != 1035) + 56;
        return a2 + 1;
    }
    if (v1 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = v3 == 1034;
    if (v4 || v3 == 1087) {
        v5 = 32;
    } else {
        v5 = (uint64_t)(v3 != 1035) + 56;
    }
    if (*(uint64_u *)a3 < v5) {
        return 0;
    }
    if (v4 || v3 == 1087) {
        v6 = 32;
    } else {
        v6 = (uint64_t)(v3 != 1035) + 56;
    }
    *(uint64_u *)a3 = v6;
    memcpy(a2, v1 + 20, v6, a3) /* likely */;
    return 1;
}
