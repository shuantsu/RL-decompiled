/* sub_1405f7530 @ 0x1405f7530
 * 478 bytes, 27 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f758b sub_1405dcc30
 *   0x1405f75b2 memcpy (import)
 *   0x1405f761a (indirect)
 *   0x1405f7641 sub_1405d5570
 *   0x1405f7648 sub_1405d54c0
 *   0x1405f766b (indirect)
 *   0x1405f7678 (indirect)
 *   0x1405f76bf (indirect)
 *   0x1405f76db sub_140324820
 *   0x1405f76ec __security_check_cookie
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1405f7530(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f7530_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[108];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[11];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7530_0) == 264, "");

struct s_1405f7530_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7530_32) == 153, "");

// 0x1405f7530 sub_1405f7530 (478 bytes)
// likely: that there is no result (heuristic)
void sub_1405f7530(struct s_1405f7530_0 *a1, uint32_t a2)
{
    int32_t v1, v4, v7;
    uint64_t v2, v3, v5, v10, v11;
    struct s_1405f7530_32 *v6;
    uint32_t v8, v9;
    uint8_t local_138[256];
    uint64_t local_38;
    uint8_t local_30[8];

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((void *)local_138 != &a1->f0x80_64) {
        v1 = a1->f0x88_32;
        if (v1 < 1) {
            *(uint32_u *)local_30 = 0;
        } else {
            sub_1405dcc30(local_138, (uint32_t)v1);
            v2 = local_38;
            memcpy((v2 != 0 ? 0 : (uint64_t)local_138) | v2, a1->f0x80_64, (int64_t)(int32_t)a1->f0x88_32 << 3) /* likely */;
            *(uint32_u *)local_30 = a1->f0x88_32;
        }
    }
    if (*(int32_u *)local_30 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = local_38;
            v6 = *(ptr_u *)(((v5 != 0 ? 0 : (uint64_t)local_138) | v5) + v3);
            if (v6 == NULL) goto continue_b14;
            if ((a1->f0xf8_8 & 1) == 0) {
                if (a2 == 0) {
                    sub_1405d54c0(v6);
                } else {
                    sub_1405d5570(v6);
                }
            } else {
                if ((v6->f0x98_8 & 1) != 0) {
                    VCALL(v6, 82)(v6, 0) /* likely */;
                    if ((v6->f0x98_8 & 1) != 0) goto continue_b14;
                }
                v6->f0x88_64 = 0;
                v6->f0x90_64 = 0;
            }
        continue_b14:
            v7 = v4 + 1;
            v3 = v3 + 8;
            v4 = v7;
        } while (v4 < *(int32_u *)local_30);
    }
    if ((a1->f0xf8_8 & 1) != 0) {
        if ((uint32_t)VCALL(a1, 14)(a1) /* likely */ == 0) {
            VCALL(a1, 187)(a1) /* likely */;
            v8 = a1->f0x104_32;
            if (((uint8_t)v8 & 1) != 0) {
                v9 = v8 & 0xfffffffe;
                a1->f0x104_32 = v9;
                if ((a1->f0x78_32 != 0 || ((uint8_t)v9 & 2) != 0) && (a1->f0xf8_8 & 0x10) == 0) {
                    v10 = a1->f0x10_64;
                    if (!((v10 >> 61) & 1) && (v10 & 0x600) == 0) {
                        VCALL(a1, 191)(a1, 0) /* likely */;
                    }
                }
            }
        }
    }
    *(uint64_u *)local_30 = 0;
    v11 = local_38;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
