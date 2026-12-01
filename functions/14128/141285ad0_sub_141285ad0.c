/* sub_141285ad0 @ 0x141285ad0
 * 320 bytes, 9 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141285ae1 __chkstk
 *   0x141285af5 sub_140278d80
 *   0x141285b1e (indirect)
 *   0x141285b66 sub_1403e9b40
 *   0x141285b8d sub_1412cd5f0
 *   0x141285bc0 sub_1403e9b40
 *   0x141285bf2 sub_1412cd5f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141285ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141285ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141285ad0_32) == 392, "");

// 0x141285ad0 sub_141285ad0 (320 bytes)
// likely: the result (heuristic)
int32_t sub_141285ad0(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141285ad0_32 *v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint32_t v6, v7;

    __chkstk();
    v1 = (struct s_141285ad0_32 *)sub_140278d80(a1);
    v2 = (void *)a1 + 40;
    v3 = v1->f0x180_64;
    if (v3 == 0) {
        if (a4 >= 0x40000000) {
            v4 = a4 >> 30;
            v5 = v4;
            do {
                v6 = (uint32_t)sub_1403e9b40(a1);
                sub_1412cd5f0(a3, a2, 0x40000000, v1, (void *)v1 + 128, (void *)v1 + 256, v2, v6);
                a3 = (void *)((uint64_t)a3 + 0x40000000);
                a2 = (void *)((uint64_t)a2 + 0x40000000);
                v5 = v5 - 1;
            } while (v5 != 0);
            a4 = a4 + v4 * 0xffffffffc0000000;
        }
        if (a4 != 0) {
            v7 = (uint32_t)sub_1403e9b40(a1);
            sub_1412cd5f0(a3, a2, (uint32_t)a4, v1, (void *)v1 + 128, (void *)v1 + 256, v2, v7);
        }
    } else {
        ((fn_t)v3)(a3, a2, a4, v1, v2) /* likely */;
    }
    return 1;
}
