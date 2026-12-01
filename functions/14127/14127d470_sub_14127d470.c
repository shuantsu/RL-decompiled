/* sub_14127d470 @ 0x14127d470
 * 98 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127d47b __chkstk
 *   0x14127d4a5 memset (import)
 *   0x14127d4bd memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14127d470(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141274800_32 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14127d470_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d470_1) == 12, "");

// 0x14127d470 sub_14127d470 (98 bytes)
// likely: the result (heuristic)
int32_t sub_14127d470(void *a1, struct s_14127d470_1 *a2, int32_t a3)
{
    uint64_t v1;

    __chkstk();
    if ((int32_t)a2->f0x8_32 > a3) {
        return 0;
    }
    memset(a1, 0, (int64_t)a3 << 3) /* likely */;
    v1 = a2->f0x0_64;
    if (v1 != 0) {
        memcpy(a1, v1, (int64_t)(int32_t)a2->f0x8_32 << 3) /* likely */;
    }
    return 1;
}
