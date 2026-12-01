/* sub_14128a7f0 @ 0x14128a7f0
 * 196 bytes, 15 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128a80b __chkstk
 *   0x14128a81c sub_140278d80
 *   0x14128a838 sub_1403e9b40
 *   0x14128a842 sub_1411f31e0
 *   0x14128a856 sub_14004eb70
 *   0x14128a85d sub_14004ee50
 *   0x14128a86e sub_1411f30c0
 *   0x14128a888 memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14128a7f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14128a7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128a7f0_32) == 256, "");

// 0x14128a7f0 sub_14128a7f0 (196 bytes)
// likely: the result (heuristic)
int32_t sub_14128a7f0(struct s_140278d80_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14128a7f0_32 *v1;
    bool v2;
    uint64_t v3, v4;
    void *v5;
    int32_t v6;

    __chkstk();
    v1 = (struct s_14128a7f0_32 *)sub_140278d80(a1);
    v2 = a3 != 0;
    if (v2) {
        if (a2 == 0) goto L_b9;
    } else if (a2 == 0) {
        return 1;
    }
    v3 = sub_1403e9b40(a1);
    v4 = (uint32_t)sub_1411f31e0(a1) << 3;
    if ((uint32_t)v3 == 0) {
        sub_14004ee50(a2, v4, v1, /*out rdi*/ &v1);
    } else {
        sub_14004eb70(a2, v4, v1, /*out rdi*/ &v1);
    }
    if (!v2) {
        v5 = NULL;
        v1->f0xf8_64 = (uint64_t)v5;
        return 1;
    }
L_b9:
    v6 = (uint32_t)sub_1411f30c0(a1);
    if (v6 > -1) {
        v5 = (void *)a1 + 40;
        memcpy(v5, a3, (int64_t)v6) /* likely */;
        v1->f0xf8_64 = (uint64_t)v5;
        return 1;
    }
    return 0;
}
