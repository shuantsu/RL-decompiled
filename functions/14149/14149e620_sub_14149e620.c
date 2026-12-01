/* sub_14149e620 @ 0x14149e620
 * 363 bytes, 23 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149e6be isdigit (import)
 *   0x14149e716 isdigit (import)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14149e620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14149e620 sub_14149e620 (363 bytes)
// likely: the result (heuristic)
int8_t sub_14149e620(void *a1, void *a2, uint64_t a3)
{
    uint16_t v1, v8;
    uint64_t v2, v5, v6, v9, v11;
    double v3, v4, v10;
    uint32_t v7;
    void *v12, *v13;

    if (a3 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)a2;
    v2 = (uint64_t)a2 + (a3 << 1);
    if (v1 != 45) {
        if (v1 != 43) {
            v3 = 1.0;
        } else {
            v3 = 1.0;
            a2 = a2 + 2;
        }
    } else {
        v3 = -1.0;
        a2 = a2 + 2;
    }
    if ((uint64_t)a2 >= v2) {
        v4 = 0.0;
        v5 = v1;
        *(float_u *)a1 = (float)(v3 * v4);
        return 1;
    }
    v4 = 0.0;
    do {
        v6 = *(uint16_u *)a2;
        v7 = v6 - 44;
        if (((uint16_t)v7 & 0xfffd) == 0) {
            if ((uint64_t)a2 >= v2) {
                v5 = v7;
                *(float_u *)a1 = (float)(v3 * v4);
                return 1;
            }
            v8 = *(uint16_u *)a2 - 44;
            if ((v8 & 0xfffd) != 0) {
                v5 = v8;
                *(float_u *)a1 = (float)(v3 * v4);
                return 1;
            }
            v9 = (uint64_t)a2 + 2;
            if (v9 >= v2) {
                v10 = 0.0;
                v5 = v8;
            } else {
                v10 = 0.0;
                do {
                    v11 = isdigit(*(uint16_u *)v9) /* likely */;
                    if ((uint32_t)v11 == 0) {
                        return 0;
                    }
                    v12 = (void *)(v9 + 2);
                    v5 = (uint32_t)*(uint16_u *)v9 - 48;
                    v10 = (as_f64((uint64_t)v_sitof32to64x2(v5)) + v10) * 0.1;
                    v9 = (uint64_t)v12;
                } while (v9 < v2);
            }
            v4 = v4 + v10;
            *(float_u *)a1 = (float)(v3 * v4);
            return 1;
        }
        v11 = isdigit(v6) /* likely */;
        if ((uint32_t)v11 != 0) goto continue_14149e6cb;
        return 0;
    continue_14149e6cb:
        v13 = a2 + 2;
        v5 = (uint32_t)*(uint16_u *)a2 - 48;
        v4 = as_f64((uint64_t)v_sitof32to64x2(v5)) + v4 * 10.0;
        a2 = v13;
    } while ((uint64_t)a2 < v2);
    *(float_u *)a1 = (float)(v3 * v4);
    return 1;
}
