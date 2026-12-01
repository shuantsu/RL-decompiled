/* sub_1416d4130 @ 0x1416d4130
 * 360 bytes, 28 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d41cb (indirect)
 *   0x1416d41f4 (indirect)
 *   0x1416d4219 (indirect)
 * structure: 15 ifs, 1 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416d4130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d4130_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416d4130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d4130_0) == 472, "");

// 0x1416d4130 sub_1416d4130 (360 bytes)
// likely: the result (heuristic)
int32_t sub_1416d4130(struct s_1416d4130_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v4, *v5;
    int64_t v2;
    uint8_t v3;

    if (a2 == a3) {
        return 0xffffffff;
    }
    if (*(uint8_t *)a2 != 45) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    v1 = a2 + 1;
    if (v1 == a3) {
        return 0xffffffff;
    }
    v2 = (uint64_t)a3 - (uint64_t)v1;
    do {
        v3 = *(uint8_t *)((void *)a1 + *(uint8_t *)v1 + 144);
        if (v3 <= 27) {
            switch ((uint64_t)v3) {
            case 0: case 1: case 8:
                *(ptr_u *)a4 = v1;
                return 0;
            case 2: case 3: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26:
                goto L_1416d4258;
            case 5:
                if (v2 < 2) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x1c0_64)(a1, v1) /* likely */ == 0) {
                    v1 = v1 + 2;
                    v2 = v2 - 2;
                    continue;
                }
                break;
            case 6:
                if (v2 < 3) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x1c8_64)(a1, v1) /* likely */ == 0) {
                    v1 = v1 + 3;
                    v2 = v2 - 3;
                    continue;
                }
                break;
            case 7:
                if (v2 < 4) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x1d0_64)(a1, v1) /* likely */ == 0) {
                    v1 = v1 + 4;
                    v2 = v2 - 4;
                    continue;
                }
                break;
            case 27:
                v4 = v1 + 1;
                if (v4 == a3) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)v4 != 45) {
                    v1 = v4;
                    v2 = v2 - 1;
                    continue;
                }
                v5 = v1 + 2;
                if (v5 == a3) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)v5 == 62) {
                    *(ptr_u *)a4 = v1 + 3;
                    return 13;
                }
                v1 = v5;
                break;
            default:
                __unreachable();
            }
            *(ptr_u *)a4 = v1;
            return 0;
        }
    L_1416d4258:
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != a3);
    return 0xffffffff;
}
