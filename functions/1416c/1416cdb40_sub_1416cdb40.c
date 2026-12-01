/* sub_1416cdb40 @ 0x1416cdb40
 * 396 bytes, 32 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cdbc1 (indirect)
 *   0x1416cdbe9 (indirect)
 *   0x1416cdc11 (indirect)
 * structure: 18 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416cdb40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416cdb40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cdb40_0) == 472, "");

// 0x1416cdb40 sub_1416cdb40 (396 bytes)
// likely: the result (heuristic)
int32_t sub_1416cdb40(struct s_1416cdb40_0 *a1, void *a2, void *a3, void *a4)
{
    int64_t v1;
    uint32_t v2;
    uint8_t v3;
    void *v4, *v5, *v6;

    if (a2 == a3) {
        return 0xffffffff;
    }
    v1 = (uint64_t)a3 - (uint64_t)a2;
    v2 = 0;
    do {
        v3 = *(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144);
        if (v3 > 8) {
            a2 = a2 + 1;
            v1 = v1 - 1;
        } else {
            switch ((uint64_t)v3) {
            case 0: case 1: case 8:
                *(ptr_u *)a4 = a2;
                return 0;
            case 2:
                v4 = a2 + 1;
                if (v4 == a3) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)v4 != 33) {
                    a2 = v4;
                    v1 = v1 - 1;
                    break;
                }
                a2 = a2 + 2;
                v1 = v1 - 2;
                if (a2 == a3) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)a2 != 91) break;
                v2 = v2 + 1;
                a2 = a2 + 1;
                v1 = v1 - 1;
                break;
            case 3:
                a2 = a2 + 1;
                v1 = v1 - 1;
                break;
            case 4:
                v5 = a2 + 1;
                if (v5 == a3) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)v5 != 93) {
                    a2 = v5;
                    v1 = v1 - 1;
                    break;
                }
                v6 = a2 + 2;
                if (v6 == a3) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)v6 != 62) {
                    a2 = v6;
                    v1 = v1 - 2;
                    break;
                }
                a2 = a2 + 3;
                if (v2 == 0) {
                    *(ptr_u *)a4 = a2;
                    return 42;
                }
                v1 = v1 - 3;
                v2 = v2 - 1;
                break;
            case 5:
                if (v1 < 2) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x1c0_64)() /* likely */ != 0) {
                    *(ptr_u *)a4 = a2;
                    return 0;
                }
                a2 = a2 + 2;
                v1 = v1 - 2;
                break;
            case 6:
                if (v1 < 3) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x1c8_64)() /* likely */ != 0) {
                    *(ptr_u *)a4 = a2;
                    return 0;
                }
                a2 = a2 + 3;
                v1 = v1 - 3;
                break;
            case 7:
                if (v1 < 4) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x1d0_64)() /* likely */ != 0) {
                    *(ptr_u *)a4 = a2;
                    return 0;
                }
                a2 = a2 + 4;
                v1 = v1 - 4;
                break;
            default:
                __unreachable();
            }
        }
    } while (a2 != a3);
    return 0xffffffff;
}
