/* sub_1416d4d90 @ 0x1416d4d90
 * 485 bytes, 39 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d4e13 (indirect)
 *   0x1416d4e3f (indirect)
 *   0x1416d4e63 (indirect)
 *   0x1416d4ec5 (indirect)
 *   0x1416d4eec (indirect)
 *   0x1416d4f13 (indirect)
 * structure: 17 ifs, 2 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416d4d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416cc4b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1416d4d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d4d90_0) == 448, "");

// 0x1416d4d90 sub_1416d4d90 (485 bytes)
// likely: the result (heuristic)
int32_t sub_1416d4d90(struct s_1416d4d90_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5;

    if (a2 != a3) {
        v1 = (uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144) - 5;
        if (v1 > 25) {
            *(ptr_u *)a4 = a2;
            v2 = 0;
        L_b36:
            return v2;
        }
        switch ((int64_t)(int32_t)v1) {
        case 0:
            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 2) {
                return 0xfffffffe;
            }
            if ((uint32_t)((fn_t)a1->f0x1a8_64)() /* likely */ == 0) {
            L_b7:
                *(ptr_u *)a4 = a2;
                return 0;
            }
            v3 = 2;
            break;
        case 1:
            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 3) {
                return 0xfffffffe;
            }
            if ((uint32_t)((fn_t)a1->f0x1b0_64)() /* likely */ == 0) {
                *(ptr_u *)a4 = a2;
                return 0;
            }
            v3 = 3;
            break;
        case 2:
            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 4) {
                return 0xfffffffe;
            }
            if ((uint32_t)((fn_t)a1->f0x1b8_64)() /* likely */ == 0) {
                *(ptr_u *)a4 = a2;
                return 0;
            }
            v3 = 4;
            break;
        case 3: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 18: case 20: case 21: case 22: case 23: case 24:
            *(ptr_u *)a4 = a2;
            return 0;
        case 4:
            *(ptr_u *)a4 = a2;
            return 22;
        case 5:
            *(ptr_u *)a4 = a2;
            return 22;
        case 16:
            *(ptr_u *)a4 = a2;
            return 22;
        case 17: case 19:
            v3 = 1;
            break;
        case 25:
            *(ptr_u *)a4 = a2;
            return 22;
        default:
            __unreachable();
        }
        a2 = a2 + v3;
        if (a2 == a3) {
            return 0xffffffff;
        }
        do {
            v4 = (uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144) - 5;
            if (v4 > 24) {
                *(ptr_u *)a4 = a2;
                return 0;
            }
            switch ((int64_t)(int32_t)v4) {
            case 0:
                if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 2) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x190_64)(a1, a2) /* likely */ == 0) {
                    *(ptr_u *)a4 = a2;
                    return 0;
                }
                v5 = 2;
                break;
            case 1:
                if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 3) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x198_64)(a1, a2) /* likely */ == 0) {
                    *(ptr_u *)a4 = a2;
                    return 0;
                }
                v5 = 3;
                break;
            case 2:
                if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 4) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x1a0_64)(a1, a2) /* likely */ == 0) goto L_b7;
                v5 = 4;
                break;
            case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 14: case 15: case 16: case 18: case 23: case 24:
                *(ptr_u *)a4 = a2;
                return 0;
            case 13:
                *(ptr_u *)a4 = a2 + 1;
                return 28;
            case 17: case 19: case 20: case 21: case 22:
                v5 = 1;
                break;
            default:
                __unreachable();
            }
            a2 = a2 + v5;
        } while (a2 != a3);
        v2 = 0xffffffff;
        goto L_b36;
    }
    return 0xffffffff;
}
