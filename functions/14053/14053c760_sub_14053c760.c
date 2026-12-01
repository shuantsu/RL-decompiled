/* sub_14053c760 @ 0x14053c760
 * 451 bytes, 27 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053c79b (indirect)
 *   0x14053c7f3 sub_140324c10
 *   0x14053c819 (indirect)
 *   0x14053c876 sub_1402d7bd0
 *   0x14053c897 sub_140324c10
 *   0x14053c8e7 sub_140324820
 *   0x14053c905 sub_140324820
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14053c760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053c760_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c760_1) == 16, "");

// 0x14053c760 sub_14053c760 (451 bytes)
// likely: that there is no result (heuristic)
void sub_14053c760(void *a1, struct s_14053c760_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v7, *v15;
    uint64_t v2, v9, v12, v14, v20, v21, v24;
    int32_t v3, v6, v8, v10, v11, v13, v16, v17, v18, v19, v22, v23;
    uint32_t v4, v5;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    VCALL(a1, 104)(a1, &local_48) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    if (*(int32_u *)local_40 < 1) {
        v1 = NULL;
    } else {
        v2 = 0;
        v3 = 0;
        v1 = NULL;
        v4 = a4;
        v5 = a3;
        v6 = 0;
        do {
            if (*(uint64_u *)(v2 + local_48) == 0) goto continue_b21;
            *(uint32_u *)local_50 = 0;
            if (v3 <= -1 && v3 != 0) {
                *(uint32_u *)&local_50[4] = 0;
                if (v1 != NULL) {
                    local_58 = sub_140324c10(v1, 0, 8) /* likely */;
                }
            }
            v7 = *(ptr_u *)(v2 + local_48);
            VCALL(v7, 99)(v7, &local_58, v5, v4, 1) /* likely */;
            v8 = *(uint32_u *)local_50;
            v1 = (void *)local_58;
            if (v8 >= 1) {
                v9 = 0;
                v10 = 0;
                v11 = v8;
                do {
                    v12 = v9 + (uint64_t)v1;
                    v13 = a2->f0x8_32;
                    if (v13 >= 1) {
                        v14 = *(uint64_u *)v12;
                        v15 = (void *)a2->f0x0_64;
                        v16 = 0;
                        do {
                            if (*(uint64_u *)v15 == v14) goto continue_b18;
                            v17 = v16 + 1;
                            v15 = v15 + 8;
                            v16 = v17;
                        } while (v16 < v13);
                    }
                    v18 = v13 + 1;
                    a2->f0x8_32 = v18;
                    v19 = a2->f0xc_32;
                    if (v18 > v19) {
                        v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
                        a2->f0xc_32 = v20;
                        v21 = a2->f0x0_64;
                        if (v21 != 0 || (int32_t)v20 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v13 << 3)) = *(uint64_u *)v12;
                    v11 = *(uint32_u *)local_50;
                    v1 = (void *)local_58;
                continue_b18:
                    v22 = v10 + 1;
                    v9 = v9 + 8;
                    v10 = v22;
                } while (v10 < v11);
                v4 = shadow_3;
                v5 = shadow_2;
            }
            v3 = *(uint32_u *)&local_50[4];
        continue_b21:
            v23 = v6 + 1;
            v2 = v2 + 8;
            v6 = v23;
        } while (v6 < *(int32_u *)local_40);
    }
    *(uint64_u *)local_50 = 0;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v24 = local_48;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return;
}
