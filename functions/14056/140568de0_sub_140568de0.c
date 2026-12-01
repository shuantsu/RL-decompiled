/* sub_140568de0 @ 0x140568de0
 * 272 bytes, 15 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140568e07 (indirect)
 *   0x140568e5c sub_1402d7bd0
 *   0x140568e80 sub_140324c10
 *   0x140568eb6 sub_140568ef0
 *   0x140568ecd sub_140324820
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140568de0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140568de0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140568de0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[608];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140568de0_0) == 628, "");

struct s_140568ef0_1; /* likely: accessed elsewhere (types.h) */

// 0x140568de0 sub_140568de0 (272 bytes)
// likely: that there is no result (heuristic)
void sub_140568de0(struct s_140568de0_0 *a1)
{
    int64_t v1;
    void *v2, *v10;
    uint64_t v3, v6, v8;
    uint32_t v4;
    int32_t v5, v7, v9;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a1, 6)(a1, 1) /* likely */;
    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    if ((int32_t)a1->f0x270_32 < 1) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = 0;
        v1 = 0;
        v4 = 0;
        v2 = NULL;
        v5 = 0;
        do {
            v6 = a1->f0x268_64 + v3 + 8;
            if (*(uint64_u *)v6 == 0) goto continue_b8;
            v7 = (uint32_t)v1 + 1;
            local_30 = v7;
            if (v7 > (int32_t)v4) {
                v8 = sub_1402d7bd0((uint32_t)v7, v4, 8);
                v4 = v8;
                local_2c = v8;
                if (v2 != NULL || (int32_t)v8 >= 1) {
                    v2 = (void *)sub_140324c10(v2, (uint32_t)(v8 << 3), 8) /* likely */;
                    local_38 = (uint64_t)v2;
                }
            }
            *(uint64_u *)(v2 + ((int64_t)(int32_t)v1 << 3)) = *(uint64_u *)v6;
            v1 = (uint32_t)v7;
        continue_b8:
            v9 = v5 + 1;
            v3 = v3 + 16;
            v5 = v9;
        } while (v5 < (int32_t)a1->f0x270_32);
    }
    if ((int32_t)v1 >= 1) {
        v10 = v2;
        do {
            sub_140568ef0(a1, *(uint64_u *)v10);
            v10 = v10 + 8;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
