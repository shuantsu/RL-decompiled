/* sub_1412dbec0 @ 0x1412dbec0
 * 479 bytes, 22 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dbed5 __chkstk
 *   0x1412dbf15 (indirect)
 *   0x1412dbf9b (indirect)
 *   0x1412dbfde (indirect)
 *   0x1412dbfff (indirect)
 *   0x1412dc034 (indirect)
 *   0x1412dc05c (indirect)
 *   0x1412dc082 __security_check_cookie
 * structure: 12 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412dbec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dbd30_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412dbec0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[14];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dbec0_0) == 56, "");

// 0x1412dbec0 sub_1412dbec0 (479 bytes)
// likely: the result (heuristic)
int32_t sub_1412dbec0(struct s_1412dbec0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint8_t v1, v17, v22;
    uint64_t v2, v3, v6, v8, v9, v10, v11, v12, v13, v15, v16, v18, v19, v21, v23, v25;
    uint32_t v4, v5, v14, v24, v27;
    void *v7, *v26;
    bool v20;
    uint8_t local_78[32];
    uint8_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    __chkstk();
    v1 = a1->f0x0_8;
    v2 = a1->f0x28_64;
    v3 = a1->f0x30_64;
    local_58 = v1;
    if ((v1 & 0x40) == 0) {
        ((fn_t)v2)(a1, (void *)a1 + 16, v3) /* likely */;
    }
    v4 = (uint32_t)v1 & 7;
    v5 = 15 - v4;
    a1->f0x0_8 = v4;
    local_54 = v5;
    if (v5 > 14) {
        v6 = 0;
    } else {
        v7 = (void *)a1 + v5;
        v6 = 0;
        v8 = v4;
        do {
            v9 = *(uint8_t *)v7;
            *(uint8_t *)v7 = 0;
            v6 = (v6 | v9) << 8;
            v7 = v7 + 1;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    v10 = v6 | a1->f0xf_8;
    a1->f0xf_8 = 1;
    if (v10 == a4) {
        if (a4 < 16) {
            v11 = 0;
        } else {
            v12 = a4 >> 4;
            v13 = v12;
            for (;;) {
                ((fn_t)v2)(a1, &local_50, v3) /* likely */;
                v14 = 8;
                for (;;) {
                    v15 = v14 - 1;
                    v16 = v15 + (uint64_t)a1 + 8;
                    v17 = *(uint8_t *)v16;
                    *(uint8_t *)v16 = v17 + 1;
                    if (v17 != 255 || v14 == 1) {
                        break;
                    } else {
                        v14 = v15;
                    }
                }
                v18 = *(uint64_u *)a2 ^ local_50;
                *(uint64_u *)a3 = v18;
                a1->f0x10_64 = a1->f0x10_64 ^ v18;
                v19 = *(uint64_u *)(a2 + 8) ^ local_48;
                *(uint64_u *)(a3 + 8) = v19;
                a1->f0x18_64 = a1->f0x18_64 ^ v19;
                ((fn_t)v2)((void *)a1 + 16, (void *)a1 + 16, v3) /* likely */;
                a2 = a2 + 16;
                a3 = a3 + 16;
                v11 = v13 - 1;
                if (v13 != 1) {
                    v13 = v11;
                } else {
                    a4 = a4 + v12 * 0xfffffffffffffff0;
                    break;
                }
            }
        }
        v20 = a4 == 0;
        if (!v20) {
            ((fn_t)v2)(a1, &local_50, v3) /* likely */;
            if (!v20) {
                v21 = v11;
                do {
                    v21 = (uint32_t)v21 + 1;
                    v22 = *(uint8_t *)(a2 + v11) ^ *(uint8_t *)(local_78 + v11 + 40);
                    *(uint8_t *)(a3 + v11) = v22;
                    v23 = v11 + (uint64_t)a1 + 16;
                    *(uint8_t *)v23 = *(uint8_t *)v23 ^ v22;
                    v11 = v21;
                } while (v11 < a4);
            }
            ((fn_t)v2)((void *)a1 + 16, (void *)a1 + 16, v3) /* likely */;
        }
        v24 = local_54;
        if (v24 <= 15) {
            v25 = 16 - v24;
            v26 = (void *)a1 + v24;
            while (v25 != 0) {
                *(uint8_t *)v26 = 0;
                v25 = v25 - 1;
                v26 = v26 + 1;
            }
        }
        ((fn_t)v2)(a1, &local_50, v3) /* likely */;
        a1->f0x10_64 = a1->f0x10_64 ^ local_50;
        a1->f0x18_64 = a1->f0x18_64 ^ local_48;
        a1->f0x0_8 = local_58;
        v27 = 0;
    } else {
        v27 = 0xffffffff;
    }
    return v27;
}
