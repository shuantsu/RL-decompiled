/* sub_1412382c0 @ 0x1412382c0
 * 293 bytes, 29 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412382c7 __chkstk
 *   0x1412383b1 memcpy (import)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412382c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412382c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412382c0_0) == 20, "");

// 0x1412382c0 sub_1412382c0 (293 bytes)
// likely: the result (heuristic)
int32_t sub_1412382c0(struct s_1412382c0_0 *a1, void *a2)
{
    int32_t v1;
    int64_t v2, v6;
    uint8_t v3;
    uint32_t v4;
    void *v5, *v8, *v9, *v11;
    int8_t v7;
    uint64_t v10;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x0_32;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v4 = a1->f0x10_32;
        if (((uint8_t)v4 & 8) == 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = v1;
            v2 = v1;
            do {
                if (*(uint8_t *)(v5 + v6 - 1) != 0) break;
                v2 = (uint32_t)v2 - 1;
                v6 = v6 - 1;
            } while (v6 > 0);
            v7 = *(uint8_t *)(v5 + (int32_t)v2 - 1);
            if ((v7 & 1) != 0) {
                v3 = 0;
            } else if ((v7 & 2) == 0) {
                if ((v7 & 4) == 0) {
                    if ((v7 & 8) == 0) {
                        if ((v7 & 0x10) == 0) {
                            if ((v7 & 0x20) == 0) {
                                if ((v7 & 0x40) == 0) {
                                    v3 = (uint32_t)-(int32_t)(v7 < 0) & 7;
                                } else {
                                    v3 = 6;
                                }
                            } else {
                                v3 = 5;
                            }
                        } else {
                            v3 = 4;
                        }
                    } else {
                        v3 = 3;
                    }
                } else {
                    v3 = 2;
                }
            } else {
                v3 = 1;
            }
        } else {
            v2 = v1;
            v3 = v4 & 7;
        }
    }
    if (a2 != NULL) {
        v8 = *(ptr_u *)a2;
        *(uint8_t *)v8 = v3;
        v9 = v8 + 1;
        if ((int32_t)v2 >= 1) {
            v10 = (int32_t)v2;
            memcpy(v9, a1->f0x8_64, v10, a1) /* likely */;
            v9 = v9 + v10;
            v11 = v9 - 1;
            *(uint8_t *)v11 = *(uint8_t *)v11 & shl8(255, v3 & 0x1f);
        }
        *(ptr_u *)a2 = v9;
    }
    return v2 + 1;
}
