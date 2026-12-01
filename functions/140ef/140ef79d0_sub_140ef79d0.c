/* sub_140ef79d0 @ 0x140ef79d0
 * 290 bytes, 19 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef7a64 sub_1402d7bd0
 *   0x140ef7a85 sub_140324c10
 *   0x140ef7abd _wtoi (import)
 *   0x140ef7acd sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ef79d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef79d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef79d0_1) == 12, "");

// 0x140ef79d0 sub_140ef79d0 (290 bytes)
// likely: the result (heuristic)
int32_t sub_140ef79d0(uint64_t a1, struct s_140ef79d0_1 *a2)
{
    int32_t v1, v8, v9;
    uint64_t v2, v10;
    int64_t v3;
    uint32_t v4, v6, v12;
    void *v5, *v11;
    uint16_t v7;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    local_38 = 0;
    local_2c = 0;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = NULL;
    for (;;) {
        v6 = a2->f0x8_32;
        if (v1 >= (int32_t)(v6 == 0 ? 0 : v6 - 1)) break;
        v7 = *(uint16_u *)(a2->f0x0_64 + v2);
        if ((uint16_t)(v7 - 48) > 9) goto continue_b12;
        if (v7 == 0) goto continue_b12;
        if ((int32_t)v3 > 0) {
            v8 = v3 - 1;
        } else {
            v8 = 0;
        }
        v9 = (uint32_t)v3 + ((uint32_t)((int32_t)v3 < 1) + 1);
        local_30 = v9;
        if (v9 > (int32_t)v4) {
            v10 = sub_1402d7bd0((uint32_t)v9, v4, 2);
            local_2c = v10;
            if (v5 != NULL || (int32_t)v10 >= 1) {
                v5 = (void *)sub_140324c10(v5, (uint32_t)(v10 << 1), 8) /* likely */;
                local_38 = (uint64_t)v5;
            }
            v4 = v10;
        }
        v11 = v5 + ((int64_t)v8 << 1);
        *(uint16_u *)v11 = v7;
        *(uint16_u *)(v11 + 2) = 0;
        v3 = (uint32_t)v9;
    continue_b12:
        v1 = v1 + 1;
        v2 = v2 + 2;
    }
    if ((uint32_t)v3 == 0 || (int32_t)(v3 - 1) < 1) {
        v12 = 0;
    } else {
        v12 = (uint32_t)_wtoi(v5) /* likely */;
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return v12;
}
