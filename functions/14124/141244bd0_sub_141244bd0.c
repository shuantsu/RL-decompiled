/* sub_141244bd0 @ 0x141244bd0
 * 443 bytes, 31 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141244bed __chkstk
 *   0x141244c39 sub_14122e090
 *   0x141244c79 sub_1412147b0
 *   0x141244c8e sub_141214ca0
 *   0x141244cc0 sub_141215000
 *   0x141244d23 sub_141247900
 *   0x141244d32 sub_141247480
 *   0x141244d47 sub_141214fd0
 *   0x141244d67 sub_141214310
 * structure: 18 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141244bd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141244bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141244bd0_32) == 20, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x141244bd0 sub_141244bd0 (443 bytes)
// likely: the result (heuristic)
int32_t sub_141244bd0(void *a1, void *a2)
{
    uint8_t v1;
    void *v2;
    bool v3;
    int64_t v4;
    uint64_t v5, v13;
    struct s_141244bd0_32 *v6, *v9;
    int32_t v7, v8, v11, v14, v15;
    uint32_t v10, v12;

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 != 45 ? (uint64_t)a2 : (uint64_t)a2 + 1);
    v3 = v1 == 45;
    v4 = 0;
    v5 = 0;
    do {
        if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)(v2 + v4), 4) == 0) break;
        v5 = (uint32_t)v5 + 1;
        v4 = v4 + 1;
    } while (v4 < 536870912);
    if ((uint32_t)v5 == 0 || (int32_t)v5 > 536870911) {
        v6 = NULL;
    } else {
        if (a1 == NULL) {
            return v3 + v5;
        }
        v6 = *(ptr_u *)a1;
        if (v6 != NULL) {
            sub_141214ca0(v6);
        } else {
            v6 = (struct s_141244bd0_32 *)sub_1412147b0();
            if (v6 == NULL) {
                return 0;
            }
        }
        v7 = v5 << 2;
        if (v7 <= 2147483584) {
            v8 = (v7 + 63) / 64;
            if (v8 > (int32_t)v6->f0xc_32) {
                v9 = (struct s_141244bd0_32 *)sub_141215000(v6, (uint32_t)v8);
            } else {
                v9 = v6;
            }
            if (v9 != NULL) {
                v10 = (int32_t)v5 / 19 * 19;
                v11 = (uint32_t)v5 - 1;
                if (v11 >= 0) {
                    v12 = v10 != (uint32_t)v5 ? v10 - (uint32_t)v5 + 19 : 0;
                    v13 = 0;
                    v14 = v11;
                    do {
                        v13 = (int32_t)*(int8_t *)v2 - 48 + v13 * 10;
                        if (v12 != 18) {
                            v12 = v12 + 1;
                            goto continue_b23;
                        }
                        if ((uint32_t)sub_141247900(v6, 0x8ac7230489e80000) == 0) goto L_b27;
                        if ((uint32_t)sub_141247480(v6, v13) == 0) goto L_b27;
                        v12 = 0;
                        v13 = 0;
                    continue_b23:
                        v15 = v14 - 1;
                        v2 = v2 + 1;
                        v14 = v15;
                    } while (v14 > -1);
                }
                sub_141214fd0(v6);
                *(ptr_u *)a1 = v6;
                if (v6->f0x8_32 == 0) {
                    return v3 + v5;
                }
                v6->f0x10_32 = v3;
                return v3 + v5;
            }
        }
    }
L_b27:
    if (*(uint64_u *)a1 == 0) {
        sub_141214310(v6);
    }
    return 0;
}
