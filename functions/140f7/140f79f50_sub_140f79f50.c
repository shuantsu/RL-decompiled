/* sub_140f79f50 @ 0x140f79f50
 * 566 bytes, 31 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f79f82 sub_140e9fc70
 *   0x140f79fb7 sub_140ea7690
 *   0x140f79fdf sub_140e9e2b0
 *   0x140f79feb sub_140f7abc0
 *   0x140f7a003 sub_140ea3060
 *   0x140f7a00c sub_140f7b7f0
 *   0x140f7a049 sub_140e9fc70
 *   0x140f7a087 sub_140ea7690
 *   0x140f7a0af sub_140e9e2b0
 *   0x140f7a0bb sub_140f7abc0
 *   0x140f7a0e7 sub_140ea7690
 *   0x140f7a10f sub_140e9e2b0
 *   0x140f7a13f sub_140ea7690
 *   0x140f7a168 sub_140e9e2b0
 *   0x140f7a173 sub_140ea3060
 *   0x140f7a17c sub_140f7b7f0
 * structure: 16 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f79f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9f960_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140ea7690_0; /* likely: accessed elsewhere (types.h) */

struct s_140f79f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_140f79f50_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f79f50_1) == 48, "");

struct s_140f79f50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[144];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f79f50_0) == 201, "");

// 0x140f79f50 sub_140f79f50 (566 bytes)
// likely: the result (heuristic)
int8_t sub_140f79f50(struct s_140f79f50_0 *a1, struct s_140f79f50_1 *a2)
{
    struct s_140ea7690_0 *rbx; // = rbx at entry
    bool v1, v2;
    uint64_t v3, v7, v8, v10, v11;
    uint8_t v4;
    int64_t v5, v9;
    struct s_140f79f50_1 *v6;
    uint64_t local_98;
    uint8_t local_90[24];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint8_t local_50[24];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    sub_140e9fc70(&local_98, a1);
    if (a2 != NULL) {
        rbx = (void *)a1 + 8;
        do {
            a1->f0x0_64 = local_98;
            v1 = (void *)rbx == local_90;
            if (!v1) {
                sub_140ea7690(rbx, local_90);
                a1->f0x20_64 = local_78;
            }
            v2 = (void *)&a1->f0x28_64 == &local_70;
            if (!v2) {
                v3 = local_70;
                sub_140e9e2b0((void *)a1 + 40, v3, (int64_t)(local_68 - v3) >> 4);
            }
            if ((uint8_t)sub_140f7abc0(a1, a2->f0x10_64) /* likely */ == 0) goto continue_140f79ff4;
            if (a1->f0xc8_8 == 0) {
                v4 = 1;
                goto L_b9;
            }
            sub_140e9fc70(&local_58, a1);
            v5 = a1->f0x0_64 - local_98;
            v6 = (struct s_140f79f50_1 *)a2->f0x28_64;
            while (v6 != NULL) {
                a1->f0x0_64 = local_98;
                if (!v1) {
                    sub_140ea7690(rbx, local_90);
                    a1->f0x20_64 = local_78;
                }
                if (!v2) {
                    v7 = local_70;
                    sub_140e9e2b0((void *)a1 + 40, v7, (int64_t)(local_68 - v7) >> 4);
                }
                if ((uint8_t)sub_140f7abc0(a1, v6->f0x10_64) /* likely */ == 0) goto continue_b25;
                v8 = a1->f0x0_64;
                v9 = v8 - local_98;
                if (v5 >= v9) goto continue_b25;
                local_58 = v8;
                if ((void *)local_50 != rbx) {
                    sub_140ea7690(local_50, rbx);
                    local_38 = a1->f0x20_64;
                }
                if ((void *)&local_30 != &a1->f0x28_64) {
                    v10 = a1->f0x28_64;
                    sub_140e9e2b0(&local_30, v10, (int64_t)(a1->f0x30_64 - v10) >> 4);
                }
                v5 = v9;
            continue_b25:
                v6 = (struct s_140f79f50_1 *)v6->f0x28_64;
            }
            a1->f0x0_64 = local_58;
            if ((void *)rbx != local_50) {
                sub_140ea7690(rbx, local_50);
                a1->f0x20_64 = local_38;
            }
            if ((void *)&a1->f0x28_64 != &local_30) {
                v11 = local_30;
                sub_140e9e2b0((void *)a1 + 40, v11, (int64_t)(local_28 - v11) >> 4);
            }
            sub_140ea3060(&local_30);
            sub_140f7b7f0(local_50);
            v4 = 1;
            goto L_b9;
        continue_140f79ff4:
            a2 = (struct s_140f79f50_1 *)a2->f0x28_64;
        } while (a2 != NULL);
    }
    v4 = 0;
L_b9:
    sub_140ea3060(&local_70);
    sub_140f7b7f0(local_90);
    return v4;
}
