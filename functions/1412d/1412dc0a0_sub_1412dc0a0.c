/* sub_1412dc0a0 @ 0x1412dc0a0
 * 454 bytes, 19 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dc0b2 __chkstk
 *   0x1412dc107 (indirect)
 *   0x1412dc193 (indirect)
 *   0x1412dc1af sub_1412dc9a0
 *   0x1412dc1c9 (indirect)
 *   0x1412dc204 (indirect)
 *   0x1412dc229 (indirect)
 *   0x1412dc250 __security_check_cookie
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412dc0a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dbd30_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412dc0a0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[14];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dc0a0_0) == 56, "");

// 0x1412dc0a0 sub_1412dc0a0 (454 bytes)
// likely: the result (heuristic)
int32_t sub_1412dc0a0(struct s_1412dc0a0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1, v18;
    uint64_t v2, v3, v4, v7, v9, v10, v11, v12, v13, v15, v16, v17, v19, v20;
    uint32_t v5, v6, v22;
    void *v8, *v21;
    bool v14;
    uint8_t local_a8[48];
    uint8_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    __chkstk();
    v1 = a1->f0x0_8;
    v2 = a5;
    v3 = a1->f0x28_64;
    v4 = a1->f0x30_64;
    local_68 = v2;
    local_78 = v1;
    local_70 = v3;
    if ((v1 & 0x40) == 0) {
        ((fn_t)v3)(a1, (void *)a1 + 16, v4) /* likely */;
        v2 = local_68;
    }
    v5 = (uint32_t)v1 & 7;
    v6 = 15 - v5;
    a1->f0x0_8 = v5;
    if (v6 > 14) {
        v7 = 0;
    } else {
        v8 = (void *)a1 + v6;
        v7 = 0;
        v9 = v5;
        do {
            v10 = *(uint8_t *)v8;
            *(uint8_t *)v8 = 0;
            v7 = (v7 | v10) << 8;
            v8 = v8 + 1;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    v11 = v7 | a1->f0xf_8;
    a1->f0xf_8 = 1;
    if (v11 == a4) {
        v12 = a4 >> 4;
        if (v12 != 0) {
            ((fn_t)v2)(a2, a3, v12, v4, a1, (void *)a1 + 16) /* likely */;
            v13 = a4 & 0xfffffffffffffff0;
            if (a4 == v13) goto L_b15;
            sub_1412dc9a0(a1, v13 >> 4);
            a4 = a4 - v13;
            a2 = a2 + v13;
            a3 = a3 + v13;
        }
        v14 = a4 == 0;
        if (!v14) {
            v15 = local_70;
            ((fn_t)v15)(a1, &local_60, v4) /* likely */;
            if (!v14) {
                v16 = 0;
                v17 = 0;
                do {
                    v17 = (uint32_t)v17 + 1;
                    v18 = *(uint8_t *)(a2 + v16) ^ *(uint8_t *)(local_a8 + v16 + 72);
                    *(uint8_t *)(a3 + v16) = v18;
                    v19 = v16 + (uint64_t)a1 + 16;
                    *(uint8_t *)v19 = *(uint8_t *)v19 ^ v18;
                    v16 = v17;
                } while (v16 < a4);
            }
            ((fn_t)v15)((void *)a1 + 16, (void *)a1 + 16, v4) /* likely */;
        }
    L_b15:
        v20 = 16 - v6;
        v21 = (void *)a1 + v6;
        while (v20 != 0) {
            *(uint8_t *)v21 = 0;
            v20 = v20 - 1;
            v21 = v21 + 1;
        }
        ((fn_t)local_70)(a1, &local_60, v4) /* likely */;
        a1->f0x10_64 = a1->f0x10_64 ^ local_60;
        a1->f0x18_64 = a1->f0x18_64 ^ local_58;
        a1->f0x0_8 = local_78;
        v22 = 0;
    } else {
        v22 = 0xffffffff;
    }
    return v22;
}
