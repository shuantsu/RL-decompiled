/* sub_14120ced0 @ 0x14120ced0
 * 274 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120ced7 __chkstk
 *   0x14120cee2 sub_1411ecba0
 *   0x14120cf04 sub_1411ecba0
 *   0x14120cf25 sub_1411ecba0
 *   0x14120cf4e sub_1411edaf0
 *   0x14120cf65 sub_1411ed900
 *   0x14120cf71 sub_1412633e0
 *   0x14120cf84 sub_1411ed6d0
 *   0x14120cf98 sub_1411ecb70
 *   0x14120cfae sub_1411ecb70
 *   0x14120cfb6 sub_1411ecb70
 *   0x14120cfc6 memset (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14120ced0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14120ced0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14120ced0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[400];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120ced0_0) == 416, "");

// 0x14120ced0 sub_14120ced0 (274 bytes)
// likely: the result (heuristic)
uint64_t sub_14120ced0(struct s_14120ced0_0 *a1)
{
    uint64_t v1, v2, v5, v7;
    void *v3, *v4, *v6;

    __chkstk();
    v1 = sub_1411ecba0();
    a1->f0x0_64 = v1;
    if (v1 == 0) {
        return v1;
    }
    v2 = sub_1411ecba0();
    a1->f0x198_64 = v2;
    if (v2 != 0) {
        v3 = (void *)a1 + 256;
        v4 = (void *)a1 + 176;
        v5 = 0;
        for (;;) {
            *(uint64_u *)v3 = sub_1411ecba0();
            *(uint32_u *)v4 = 0xffffffff;
            if (*(uint64_u *)v3 == 0) break;
            v5 = v5 + 1;
            if (v5 >= 19) {
                if ((uint32_t)sub_1411edaf0(a1) == 0) break;
                if ((uint32_t)sub_1411ed900(a1, 16, 0, (void *)a1 + 8) != 0) {
                    if ((uint32_t)sub_1412633e0(a1) != 0) {
                        return 1;
                    }
                }
                sub_1411ed6d0(a1);
                break;
            }
            v3 = v3 + 8;
            v4 = v4 + 4;
        }
    }
    v6 = (void *)a1 + 256;
    v7 = 19;
    do {
        sub_1411ecb70(*(uint64_u *)v6);
        v6 = v6 + 8;
        v7 = v7 - 1;
    } while (v7 != 0);
    sub_1411ecb70(a1->f0x198_64);
    sub_1411ecb70(a1->f0x0_64);
    memset(a1, 0, 456) /* likely */;
    return 0;
}
