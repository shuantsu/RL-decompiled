/* sub_1416ce3b0 @ 0x1416ce3b0
 * 537 bytes, 47 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ce493 (indirect)
 *   0x1416ce4b9 (indirect)
 *   0x1416ce4e2 (indirect)
 *   0x1416ce53f (indirect)
 *   0x1416ce562 (indirect)
 *   0x1416ce585 (indirect)
 * structure: 22 ifs, 2 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416ce3b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416ce3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ce3b0_0) == 472, "");

// 0x1416ce3b0 sub_1416ce3b0 (537 bytes)
// likely: the result (heuristic)
int32_t sub_1416ce3b0(struct s_1416ce3b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v6;
    void *v2, *v3, *v5;
    uint32_t v4;
    uint64_t v7;

    if (a2 != a3) {
        v1 = *(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144);
        if (v1 > 10) {
            v2 = a2 + 1;
        } else {
            switch ((uint64_t)v1) {
            case 0: case 1: case 8:
                *(ptr_u *)a4 = a2;
                return 0;
            case 2:
                v2 = a2 + 1;
                break;
            case 3:
                v2 = a2 + 1;
                break;
            case 4:
                v2 = a2 + 1;
                if (v2 == a3) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)v2 == 93) {
                    v3 = a2 + 2;
                    if (v3 == a3) {
                        return 0xffffffff;
                    }
                    if (*(uint8_t *)v3 == 62) {
                        *(ptr_u *)a4 = a2 + 3;
                        return 40;
                    }
                }
                break;
            case 5:
                if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 2) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x1c0_64)() /* likely */ != 0) {
                    v4 = 0;
                    *(ptr_u *)a4 = a2;
                    return v4;
                }
                v2 = a2 + 2;
                break;
            case 6:
                if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 3) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x1c8_64)() /* likely */ != 0) {
                    v4 = 0;
                    *(ptr_u *)a4 = a2;
                    return v4;
                }
                v2 = a2 + 3;
                break;
            case 7:
                if ((int64_t)((uint64_t)a3 - (uint64_t)a2) <= 3) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x1d0_64)() /* likely */ != 0) {
                    v4 = 0;
                    *(ptr_u *)a4 = a2;
                    return v4;
                }
                v2 = a2 + 4;
                break;
            case 9:
                v5 = a2 + 1;
                if (v5 != a3) {
                    *(uint64_u *)a4 = (*(uint8_t *)((void *)a1 + *(uint8_t *)v5 + 144) != 10 ? (uint64_t)a2 : (uint64_t)v5) + 1;
                    return 7;
                }
                return 0xffffffff;
            case 10:
                *(ptr_u *)a4 = a2 + 1;
                return 7;
            default:
                __unreachable();
            }
        }
        if (v2 == a3) {
        break_b42:
            a2 = v2;
            v4 = 6;
            *(ptr_u *)a4 = a2;
            return v4;
        }
        do {
            v6 = *(uint8_t *)((void *)a1 + *(uint8_t *)v2 + 144);
            if (v6 <= 10) {
                switch ((uint64_t)v6) {
                case 0: case 1: case 4: case 8: case 9: case 10:
                    a2 = v2;
                    v4 = 6;
                    *(ptr_u *)a4 = a2;
                    return v4;
                case 2: case 3:
                    break;
                case 5:
                    if ((int64_t)((uint64_t)a3 - (uint64_t)v2) < 2) {
                        a2 = v2;
                        v4 = 6;
                        *(ptr_u *)a4 = a2;
                        return v4;
                    }
                    if ((uint32_t)((fn_t)a1->f0x1c0_64)(a1, v2) /* likely */ != 0) {
                        a2 = v2;
                        v4 = 6;
                        *(ptr_u *)a4 = a2;
                        return v4;
                    }
                    v7 = 2;
                    goto continue_b41;
                case 6:
                    if ((int64_t)((uint64_t)a3 - (uint64_t)v2) < 3) {
                        a2 = v2;
                        v4 = 6;
                        *(ptr_u *)a4 = a2;
                        return v4;
                    }
                    if ((uint32_t)((fn_t)a1->f0x1c8_64)(a1, v2) /* likely */ != 0) {
                        a2 = v2;
                        v4 = 6;
                        *(ptr_u *)a4 = a2;
                        return v4;
                    }
                    v7 = 3;
                    goto continue_b41;
                case 7:
                    if ((int64_t)((uint64_t)a3 - (uint64_t)v2) < 4) goto break_b42;
                    if ((uint32_t)((fn_t)a1->f0x1d0_64)(a1, v2) /* likely */ != 0) goto break_b42;
                    v7 = 4;
                    goto continue_b41;
                default:
                    __unreachable();
                }
            }
            v7 = 1;
        continue_b41:
            v2 = v2 + v7;
        } while (v2 != a3);
        a2 = v2;
        v4 = 6;
        *(ptr_u *)a4 = a2;
        return v4;
    }
    return 0xfffffffc;
}
