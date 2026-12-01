/* sub_1412907a0 @ 0x1412907a0
 * 241 bytes, 8 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412907ba __chkstk
 *   0x1412907ce sub_1411f32a0
 *   0x1412907d8 sub_140278d80
 *   0x141290802 sub_1411f3090
 *   0x141290831 sub_1412d9a90
 *   0x14129085b sub_1412d9910
 *   0x141290867 sub_1411f3360
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412907a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1412907a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412907a0_32) == 296, "");

// 0x1412907a0 sub_1412907a0 (241 bytes)
// likely: the result (heuristic)
int32_t sub_1412907a0(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v5;
    struct s_1412907a0_32 *v2;
    void *v4;
    uint32_t v6;
    uint32_t local_28;

    __chkstk();
    v1 = sub_1411f32a0(a1);
    v2 = (struct s_1412907a0_32 *)sub_140278d80(a1);
    if ((int32_t)v1 > -1) {
        local_28 = v1;
        v3 = v2->f0x120_64;
        v4 = (void *)a1 + 40;
        v5 = sub_1411f3090(a1);
        if (v3 == 0) {
            sub_1412d9910(a3, a2, a4, v2, v4, v5, &local_28, v2->f0x118_64) /* likely */;
        } else {
            sub_1412d9a90(a3, a2, a4, v2, v4, v5, &local_28, v3) /* likely */;
        }
        sub_1411f3360(a1, local_28);
        v6 = 1;
    } else {
        v6 = 0;
    }
    return v6;
}
