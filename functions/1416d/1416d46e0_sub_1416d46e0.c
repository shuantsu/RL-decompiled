/* sub_1416d46e0 @ 0x1416d46e0
 * 333 bytes, 26 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d4753 (indirect)
 *   0x1416d477b (indirect)
 *   0x1416d479b (indirect)
 * structure: 12 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416d46e0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d46e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d46e0_1) == 472, "");

// 0x1416d46e0 sub_1416d46e0 (333 bytes)
// likely: the result (heuristic)
int32_t sub_1416d46e0(uint32_t a1, struct s_1416d46e0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    int64_t v2;
    uint8_t v3, v4;

    v1 = (void *)a5;
    if (a3 == a4) {
        return 0xffffffff;
    }
    v2 = (uint64_t)a4 - (uint64_t)a3;
    for (;;) {
        v3 = *(uint8_t *)((void *)a2 + *(uint8_t *)a3 + 144);
        if (v3 > 13) {
            a3 = a3 + 1;
            v2 = v2 - 1;
        } else {
            switch ((uint64_t)v3) {
            case 0: case 1: case 8:
                *(ptr_u *)v1 = a3;
                return 0;
            case 2:
                a3 = a3 + 1;
                v2 = v2 - 1;
                break;
            case 3:
                a3 = a3 + 1;
                v2 = v2 - 1;
                break;
            case 4:
                a3 = a3 + 1;
                v2 = v2 - 1;
                break;
            case 5:
                if (v2 < 2) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a2->f0x1c0_64)(a2, a3, v3) /* likely */ != 0) {
                    *(ptr_u *)v1 = a3;
                    return 0;
                }
                a3 = a3 + 2;
                v2 = v2 - 2;
                break;
            case 6:
                if (v2 < 3) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a2->f0x1c8_64)(a2, a3, v3) /* likely */ != 0) {
                    *(ptr_u *)v1 = a3;
                    return 0;
                }
                a3 = a3 + 3;
                v2 = v2 - 3;
                break;
            case 7:
                if (v2 < 4) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a2->f0x1d0_64)(a2, a3, v3) /* likely */ != 0) {
                    *(ptr_u *)v1 = a3;
                    return 0;
                }
                a3 = a3 + 4;
                v2 = v2 - 4;
                break;
            case 9:
                a3 = a3 + 1;
                v2 = v2 - 1;
                break;
            case 10:
                a3 = a3 + 1;
                v2 = v2 - 1;
                break;
            case 11:
                a3 = a3 + 1;
                v2 = v2 - 1;
                break;
            case 12: case 13:
                a3 = a3 + 1;
                if (v3 != a1) {
                    v2 = v2 - 1;
                    break;
                }
                if (a3 == a4) {
                    return 0xffffffe5;
                }
                *(ptr_u *)v1 = a3;
                v4 = *(uint8_t *)((void *)a2 + *(uint8_t *)a3 + 144);
                if (v4 > 30 || !(((uint32_t)0x40300e00 >> ((uint32_t)v4 & 0x1f)) & 1)) {
                    return 0;
                }
                return 27;
            default:
                __unreachable();
            }
        }
        if (a3 == a4) {
            return 0xffffffff;
        }
    }
}
