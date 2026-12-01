/* sub_141290610 @ 0x141290610
 * 391 bytes, 10 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141290622 __chkstk
 *   0x141290636 sub_140278d80
 *   0x14129064a sub_1411f3430
 *   0x141290656 sub_1411f32a0
 *   0x141290662 sub_1403e9b40
 *   0x1412906b3 sub_1411f32a0
 *   0x1412906bf sub_1403e9b40
 *   0x1412906f6 sub_1412d9f20
 *   0x141290702 sub_1411f3360
 *   0x14129072b sub_1411f32a0
 *   0x141290737 sub_1403e9b40
 *   0x14129076c sub_1412d9f20
 *   0x141290778 sub_1411f3360
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141290610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141290610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141290610_32) == 288, "");

// 0x141290610 sub_141290610 (391 bytes)
// likely: the result (heuristic)
int32_t sub_141290610(struct s_140278d80_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_141290610_32 *v1;
    void *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;
    uint32_t local_38;

    __chkstk();
    v1 = (struct s_141290610_32 *)sub_140278d80(a1);
    v2 = (void *)a1 + 40;
    if ((uint32_t)sub_1411f3430(a1, 8192) == 0) {
        if (a4 >= 0x1000000000000000) {
            v3 = a4 >> 60;
            v4 = v3;
            do {
                local_38 = (uint32_t)sub_1411f32a0(a1);
                v5 = (uint32_t)sub_1403e9b40(a1);
                sub_1412d9f20(a3, a2, 0x8000000000000000, v1, v2, &local_38, v5, v1->f0x118_64);
                sub_1411f3360(a1, local_38);
                a2 = a2 + 0x1000000000000000;
                a3 = a3 + 0x1000000000000000;
                v4 = v4 - 1;
            } while (v4 != 0);
            a4 = a4 + v3 * 0xf000000000000000;
        }
        if (a4 == 0) {
            return 1;
        }
        local_38 = (uint32_t)sub_1411f32a0(a1);
        v6 = sub_1403e9b40(a1);
        a4 = a4 << 3;
    } else {
        local_38 = (uint32_t)sub_1411f32a0(a1);
        v6 = sub_1403e9b40(a1);
    }
    sub_1412d9f20(a3, a2, a4, v1, v2, &local_38, (uint32_t)v6, v1->f0x118_64);
    sub_1411f3360(a1, local_38);
    return 1;
}
