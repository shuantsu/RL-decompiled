/* sub_14124daf0 @ 0x14124daf0
 * 440 bytes, 27 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124db0d __chkstk
 *   0x14124db21 sub_1405b0510
 *   0x14124db5d sub_1411e3040
 *   0x14124db6e sub_1411e34a0
 *   0x14124dbbd sub_1411e3040
 *   0x14124dbd0 sub_1411e34a0
 *   0x14124dbe0 sub_1411e3040
 *   0x14124dbfb sub_1412082d0
 *   0x14124dc3b sub_1411e3040
 *   0x14124dc4e sub_1411e34a0
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f88798 "%*s"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i32@rax sub_14124daf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_14124daf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124daf0_32) == 16, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x14124daf0 sub_14124daf0 (440 bytes)
// likely: the result (heuristic)
int32_t sub_14124daf0(struct s_1405b0510_0 *a1, void *a2, uint64_t a3, void *a4)
{
    void *rbp; // = rbp at entry
    struct s_14124daf0_32 *v1;
    void *v2, *v6;
    uint64_t v3, v8, v11, v12, v13;
    uint8_t v4, v9;
    uint32_t v5;
    struct s_1411e3820_0 *v7;
    bool v10;
    uint64_t local_38;
    uint8_t local_30[8];

    __chkstk();
    v1 = (struct s_14124daf0_32 *)sub_1405b0510(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if ((v2 == NULL || *(uint8_t *)v2 == 0) && v1->f0x8_32 == 0) {
        if (a3 != 0) {
            v1->f0xc_32 = *(uint8_t *)(a2 + a3 - 1) == 10;
        }
        v3 = sub_1411e34a0(sub_1411e3040(a1), a2, a3, a4);
        return v3;
    }
    *(uint64_u *)a4 = 0;
    while (a3 != 0) {
        if (v1->f0xc_32 != 0) {
            rbp = (void *)v1->f0x0_64;
            if (rbp != NULL) {
                v4 = *(uint8_t *)rbp;
                v5 = 0;
                for (v6 = (uint64_t)rbp; v4 != 0; v6 = (uint64_t)v6 + 1, v4 = *(uint8_t *)v6, v5 = v5 + 1) {
                    if (v5 > 0x7fffffff) break;
                }
                if ((uint32_t)sub_1411e34a0(sub_1411e3040(a1), rbp, v5 & 0x7fffffff, local_30) == 0) {
                    return 0;
                }
            }
            v7 = (struct s_1411e3820_0 *)sub_1411e3040(a1);
            sub_1412082d0(v7, "%*s", v1->f0x8_32, &g_141d8c2b8) /* likely */;
            v1->f0xc_32 = 0;
        }
        if (a3 == 0) {
            rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | 0);
            v8 = 0;
        } else {
            v8 = 0;
            for (;;) {
                v9 = *(uint8_t *)(a2 + v8);
                if (v9 == 10) {
                    rbp = (void *)(uint64_t)v9;
                    break;
                }
                v8 = v8 + 1;
                if (v8 >= a3) {
                    rbp = (void *)(uint64_t)v9;
                    break;
                }
            }
        }
        v10 = (uint8_t)(uint64_t)rbp != 10;
        v11 = v10 ? v8 : v8 + 1;
        v12 = 0;
        v13 = v11;
        while (v11 != v12) {
            v11 = v13;
            local_38 = 0;
            if ((uint32_t)sub_1411e34a0(sub_1411e3040(a1), a2, v11, &local_38) == 0) {
                return 0;
            }
            v12 = local_38;
            *(uint64_u *)a4 = *(uint64_u *)a4 + v12;
            a3 = a3 - v12;
            a2 = a2 + v12;
            v13 = v11 - v12;
        }
        if (!v10) {
            v1->f0xc_32 = 1;
        }
    }
    return 1;
}
