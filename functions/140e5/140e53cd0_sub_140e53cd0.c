/* sub_140e53cd0 @ 0x140e53cd0
 * 505 bytes, 37 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e53d8c sub_1402d7bd0
 *   0x140e53db6 sub_140324c10
 *   0x140e53e3b memmove (import)
 *   0x140e53e4f sub_1402d7bd0
 *   0x140e53e71 sub_140324c10
 *   0x140e53ea6 sub_140324820
 * structure: 21 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e53cd0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e53cd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e53cd0_1) == 16, "");

// 0x140e53cd0 sub_140e53cd0 (505 bytes)
// likely: that there is no result (heuristic)
void sub_140e53cd0(uint64_t a1, struct s_140e53cd0_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    int32_t v1, v4, v7, v10, v15, v16, v17, v19, v20, v21, v23, v24, v26, v30, v31, v33;
    uint32_t v2, v6;
    void *v3, *v11, *v14, *v28, *v29;
    uint64_t v5, v8, v9, v12, v13, v18, v22, v25, v27, v32;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    shadow_1 = 1;
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = v1;
        rbp = 0;
        v5 = 0;
        v2 = 0;
        v3 = NULL;
        v6 = 0;
        v7 = 0;
        do {
            if (v4 < 1) goto continue_b17;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            do {
                if (rbp == v8) goto continue_b6;
                v11 = (void *)a2->f0x0_64;
                v12 = v5 + (uint64_t)v11;
                v13 = *(uint64_u *)v12;
                if (v13 != *(uint64_u *)(v11 + v9)) goto continue_b6;
                if ((int32_t)v2 >= 1) {
                    v14 = v3;
                    v15 = 0;
                    do {
                        if (*(uint64_u *)v14 == v13) goto continue_b17;
                        v16 = v15 + 1;
                        v14 = v14 + 8;
                        v15 = v16;
                    } while (v15 < (int32_t)v2);
                }
                v17 = v2 + 1;
                *(uint32_u *)local_30 = v17;
                if (v17 > (int32_t)v6) {
                    v18 = sub_1402d7bd0((uint32_t)v17, v6, 8);
                    v6 = v18;
                    *(uint32_u *)&local_30[4] = v18;
                    v3 = (void *)local_38;
                    if (v3 != NULL || (int32_t)v18 >= 1) {
                        v3 = (void *)sub_140324c10(v3, (uint32_t)(v18 << 3), 8) /* likely */;
                        local_38 = (uint64_t)v3;
                    }
                }
                *(uint64_u *)(v3 + ((int64_t)(int32_t)v2 << 3)) = *(uint64_u *)v12;
                v2 = v17;
                goto continue_b17;
            continue_b6:
                v19 = v10 + 1;
                v8 = v8 + 1;
                v9 = v9 + 44;
                v10 = v19;
            } while (v10 < v4);
        continue_b17:
            v20 = v7 + 1;
            rbp = rbp + 1;
            v21 = a2->f0x8_32;
            v4 = v21;
            v5 = v5 + 44;
            v7 = v20;
        } while (v7 < v4);
    }
    if ((int32_t)v2 >= 1) {
        v22 = v2;
        do {
            rbp = (rbp & 0xffffffffffffff00) | 0;
            v23 = a2->f0x8_32;
            v24 = v23 - 1;
            if (v24 < 0) goto continue_b32;
            v25 = (int64_t)v24 * 44;
            v26 = v24;
            v27 = (int64_t)v23 * 44;
            do {
                v28 = (void *)a2->f0x0_64;
                v29 = v28 + v25;
                if (*(uint64_u *)v3 != *(uint64_u *)v29) goto continue_b31;
                if ((uint8_t)rbp == 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                } else {
                    v30 = ~v26 + a2->f0x8_32;
                    if (v30 != 0) {
                        memmove(v29, v28 + v27, (int64_t)v30 * 44, v28) /* likely */;
                    }
                    a2->f0x8_32 = a2->f0x8_32 - 1;
                    v31 = (uint32_t)sub_1402d7bd0(a2->f0x8_32, a2->f0xc_32, 44);
                    if ((uint32_t)v31 == a2->f0xc_32) goto continue_b31;
                    a2->f0xc_32 = v31;
                    v32 = a2->f0x0_64;
                    if (v32 != 0 || v31 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v32, (uint32_t)(v31 * 44), 8) /* likely */;
                    }
                }
            continue_b31:
                v33 = v26 - 1;
                v25 = v25 - 44;
                v26 = v33;
                v27 = v27 - 44;
            } while (v26 > -1);
        continue_b32:
            v3 = v3 + 8;
            v22 = v22 - 1;
        } while (v22 != 0);
        v3 = (void *)local_38;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
