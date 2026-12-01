/* sub_1411ecfc0 @ 0x1411ecfc0
 * source (likely, from 2 reporter calls): crypto\ex_data.c:385-408
 * 503 bytes, 26 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ecfcd __chkstk
 *   0x1411ecff7 sub_14120d4a0
 *   0x1411ed015 sub_1411ed5a0
 *   0x1411ed041 sub_1411ec540
 *   0x1411ed06d sub_1411e16d0
 *   0x1411ed096 sub_1411ec790
 *   0x1411ed0b1 sub_1411eccb0
 *   0x1411ed0d2 qsort (import)
 *   0x1411ed101 sub_1411ec540
 *   0x1411ed110 sub_1411ec790
 *   0x1411ed134 (indirect)
 *   0x1411ed173 sub_1411e1720
 *   0x1411ed184 sub_1411ec2e0
 *   0x1411ed1a3 __security_check_cookie
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f65bb8 "crypto\\ex_data.c"
 * interface:
 *   signature: void sub_1411ecfc0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ecfc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411ec2e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ecfc0_2) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ecfc0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ecfc0_32) == 40, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ecfc0 sub_1411ecfc0 (503 bytes)
// likely: that there is no result (heuristic)
void sub_1411ecfc0(uint32_t a1, void *a2, struct s_1411ecfc0_2 *a3)
{
    void *v1;
    uint64_t v2, v5, v7, v8, v9, v10, v11, v12, v16;
    int32_t v3, v15;
    bool v4;
    uint32_t v6;
    struct s_1411ecfc0_32 *v13;
    struct s_1411ec2e0_0 *v14;
    uint64_t local_f8;
    uint8_t local_e8[160];

    __chkstk();
    local_f8 = (uint64_t)a2;
    v1 = (void *)sub_14120d4a0(a3->f0x0_64);
    if (v1 != NULL) {
        v2 = sub_1411ed5a0(v1, a1) /* likely */;
        if (v2 != 0) {
            v3 = (uint32_t)sub_1411ec540(*(uint64_u *)v2);
            v4 = v3 < 1;
            if (v4) {
                v5 = 0;
            } else {
                if (v3 > 9) {
                    v5 = sub_1411e16d0((int64_t)v3 << 4);
                    if (v5 == 0) goto L_b9;
                } else {
                    v5 = (uint64_t)local_e8;
                }
                if (!v4) {
                    v6 = 0;
                    v7 = v5;
                    v8 = v3;
                    do {
                        v9 = sub_1411ec790(*(uint64_u *)v2, v6);
                        *(uint32_u *)(v7 + 8) = v6;
                        *(uint64_u *)v7 = v9;
                        v6 = v6 + 1;
                        v7 = v7 + 16;
                        v8 = v8 - 1;
                    } while (v8 != 0);
                }
            }
        L_b9:
            sub_1411eccb0(*(uint64_u *)v1);
            if (v5 != 0) {
                qsort(v5, (int64_t)v3, 16, sub_1411ed560) /* likely */;
                if (!v4) {
                    v10 = local_f8;
                    v11 = v5 + 8;
                    v12 = v3;
                    do {
                        v13 = *(ptr_u *)(v11 - 8);
                        if (v13 == NULL) goto continue_b19;
                        if (v13->f0x20_64 == 0) goto continue_b19;
                        v14 = (struct s_1411ec2e0_0 *)a3->f0x8_64;
                        v15 = *(uint32_u *)v11;
                        if (v14 == NULL) {
                            v16 = 0;
                        } else if (v15 >= (int32_t)sub_1411ec540(v14)) {
                            v16 = 0;
                        } else {
                            sub_1411ec790(a3->f0x8_64, (uint32_t)v15, /*out rax*/ &v16);
                        }
                        ((fn_t)v13->f0x20_64)(v10, v16, a3, *(uint32_u *)v11, v13->f0x0_32, v13->f0x8_64) /* likely */;
                    continue_b19:
                        v11 = v11 + 16;
                        v12 = v12 - 1;
                    } while (v12 != 0);
                }
            }
            if (v5 != (uint64_t)local_e8) {
                sub_1411e1720();
            }
        }
    }
    sub_1411ec2e0(a3->f0x8_64);
    a3->f0x8_64 = 0;
    a3->f0x0_64 = 0;
    return;
}
