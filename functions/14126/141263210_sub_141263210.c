/* sub_141263210 @ 0x141263210
 * source (likely, from 2 reporter calls): crypto\property\property_parse.c:519-541
 * 454 bytes, 17 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141263226 __chkstk
 *   0x14126326d sub_1411e16d0
 *   0x1412633bf sub_1411e1760
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90e00 "crypto\\property\\property_parse.c"
 * interface:
 *   signature: i64@rax sub_141263210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141283040_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141263210_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141263210_16) == 8, "");

struct s_141263210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141263210_32) == 24, "");

// 0x141263210 sub_141263210 (454 bytes)
// likely: the result (heuristic)
void *sub_141263210(void *a1, void *a2)
{
    void *v1, *v8, *v9;
    uint32_t v2, v15, v19;
    struct s_141263210_16 *v3;
    int32_t v4, v10, v11, v12, v14;
    uint64_t v5, v6, v7, v13, v18;
    struct s_141263210_32 *v16;
    bool v17;

    __chkstk();
    v1 = a1 + 8;
    v2 = *(uint32_u *)a1 + *(uint32_u *)a2;
    v3 = (struct s_141263210_16 *)sub_1411e16d0((int64_t)(int32_t)(v2 != 0 ? v2 - 1 : 0) * 24 + 32);
    if (v3 == NULL) {
        return (void *)v3;
    }
    v3->f0x4_32 = v3->f0x4_32 & 0xfffffffe;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = v1;
    v9 = (void *)v3 + 8;
    for (;;) {
        v10 = *(uint32_u *)a2;
        if (v4 < *(int32_u *)a1) {
            if ((int32_t)v5 < v10) {
                v11 = *(uint32_u *)v8;
                v12 = *(uint32_u *)(a2 + v6 * 24 + 8);
                v13 = v6 + 1;
                v14 = v5 + 1;
                if (v11 > v12) {
                    v15 = v14;
                    v16 = a2 + (((int64_t)(int32_t)v5 * 3 + 1) << 3);
                } else {
                    v17 = v11 != v12;
                    v13 = v17 ? v6 : v13;
                    v15 = v17 ? (uint32_t)v5 : (uint32_t)v14;
                    v16 = v1 + (int64_t)v4 * 24;
                    v4 = v4 + 1;
                    v8 = v8 + 24;
                }
                v5 = v15;
                v6 = v13;
            } else {
                v16 = v1 + (int64_t)v4 * 24;
                v4 = v4 + 1;
                v8 = v8 + 24;
            }
        } else {
            if ((int32_t)v5 >= v10) {
                v3->f0x0_32 = v7;
                if ((uint32_t)v7 != v2) {
                    v3 = (struct s_141263210_16 *)sub_1411e1760(v3, (int64_t)(int32_t)(v7 - 1) * 24 + 32, "crypto\\property\\property_parse.c", 541) /* likely */;
                }
                return (void *)v3;
            }
            v18 = (int32_t)v5;
            v16 = a2 + (((v18 << 1) + 1 + v18) << 3);
            v5 = (uint32_t)v5 + 1;
            v6 = v6 + 1;
        }
        *(uint128_u *)v9 = *(uint128_u *)v16;
        *(uint64_u *)(v9 + 16) = v16->f0x10_64;
        v19 = v3->f0x4_32;
        v3->f0x4_32 = (((v16->f0xc_32 | v19) ^ v19) & 1) ^ v19;
        v7 = (uint32_t)v7 + 1;
        v9 = v9 + 24;
    }
}
